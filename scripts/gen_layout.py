#!/usr/bin/env python3
"""Generate fixed-VA linker script & relocated PE data sections for mmd_project.

Places compiled application objects at their original shifted VAs (0x10000000+)
or into the relocation arena (0x11000000+) with automatic 5-byte trampolines,
and patches embedded .rdata/.data pointers consistently.
"""
import glob
import json
import os
import re
import struct
import subprocess
import sys
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
BUILD = ROOT / 'build'
OBJ = BUILD / 'obj'
BLOB = BUILD / 'blob'
OUT_LDS = BUILD / 'mmd.lds'

BLOBS = [
    ('hdr',   0x140000000, 'hdr.bin',   False),
    ('rdata', 0x140128000, 'rdata.bin', True),
    ('data',  0x140141000, 'data.bin',  True),
    ('rsrc',  0x14014b000, 'rsrc.bin',  False),
]
DATA_TAIL_OFF = 0x2e00
DATA_END      = 0x140144648
CODE_LO       = 0x140001000
CODE_HI       = 0x140128000
CODE_SHIFT    = 0x130000000
IMG_VA        = 0x10000000
ARENA_LO      = 0x11000000
ARENA_LEN     = 0x400000
PG            = 0x1000


def text_section_info(obj_path: str):
    """Return (va_int, size_int) for the .text.<va_hex> section of obj_path."""
    out = subprocess.run(['readelf', '-SW', obj_path], capture_output=True, text=True, check=True).stdout
    for ln in out.splitlines():
        m = re.search(r'\]\s+\.text\.([0-9a-fA-F]{6,})\s+PROGBITS\s+[0-9a-f]+\s+[0-9a-f]+\s+([0-9a-f]+)', ln)
        if m:
            return int(m.group(1), 16), int(m.group(2), 16)
    return None, 0


def align(v: int, a: int = PG) -> int:
    return (v + a - 1) & ~(a - 1)


def main():
    entries = []
    for f in sorted(glob.glob(str(OBJ / '*.o'))):
        base = os.path.basename(f)
        if base.startswith('blob_') or base in ('tramp.o', 'original_thunks.o'):
            continue
        va, sz = text_section_info(f)
        if va is not None:
            entries.append((va, base, sz))

    thunks_path = ROOT / 'data/original_thunks.json'
    jump_thunks = json.loads(thunks_path.read_text()) if thunks_path.exists() else []
    entries.extend((r['address'], None, 5) for r in jump_thunks)
    entries.sort()

    moved = {}
    vmap = {}
    placed = []
    trampolines = []
    arena = ARENA_LO

    for i, (va, fn, sz) in enumerate(entries):
        assert CODE_LO <= va < CODE_HI, (hex(va), fn)
        nxt = entries[i + 1][0] if i + 1 < len(entries) else CODE_HI
        if fn is None:
            if nxt - va < 5:
                raise ValueError(f'Thunk slot too small: {hex(va)}')
            vmap[va] = va - CODE_SHIFT
            continue
        if sz <= nxt - va:
            vmap[va] = va - CODE_SHIFT
            placed.append((va - CODE_SHIFT, f'KEEP(*(.text.{va:x}))', sz))
        else:
            moved[va] = arena
            vmap[va] = arena
            placed.append((arena, f'KEEP(*(.text.{va:x}))', sz))
            if nxt - va >= 5:
                trampolines.append((va, arena))
            arena += align(sz, 16)

    assert arena <= ARENA_LO + ARENA_LEN, 'relocation arena overflow'

    if jump_thunks:
        asm = '.section .note.GNU-stack,"",@progbits\n'
        for row in jump_thunks:
            va = row['address']
            if 'symbol' in row:
                destination = row['symbol']
            else:
                vmap[va] = vmap[row['target']]
                destination = f'0x{vmap[va]:x}'
            label = f'mmd_original_thunk_{va:x}'
            asm += f'\n.section .original_thunk.{va:x},"ax",@progbits\n.globl {label}\n{label}:\n jmp {destination}\n'
            if 'symbol' not in row:
                asm += f'.globl {row["name"]}\n.set {row["name"]}, {label}\n'
            placed.append((va - CODE_SHIFT, f'KEEP(*(.original_thunk.{va:x}))', 5))
        src_s = BUILD / 'original_thunks.S'
        src_s.write_text(asm)
        subprocess.run(['gcc', '-c', str(src_s), '-o', str(OBJ / 'original_thunks.o')], check=True)

    IMG_LO, IMG_HI = 0x140000000, 0x1401a6000
    def newva(v: int):
        if v in vmap:
            return vmap[v]
        if IMG_LO <= v < IMG_HI:
            return v - CODE_SHIFT
        return None

    for tag, va, fname, patch in BLOBS:
        if patch:
            raw = bytearray((BLOB / fname).read_bytes())
            for off in range(0, len(raw) - 7, 8):
                v = struct.unpack_from('<Q', raw, off)[0]
                nv = newva(v)
                if nv is not None and nv != v:
                    struct.pack_into('<Q', raw, off, nv)
            (BLOB / fname.replace('.bin', '.p.bin')).write_bytes(raw)

    data_tail = DATA_END - (0x140141000 + DATA_TAIL_OFF)
    blob_items = [
        (0x140000000 - CODE_SHIFT, 'KEEP(*(.blob_hdr))',   (BLOB / 'hdr.bin').stat().st_size),
        (0x140128000 - CODE_SHIFT, 'KEEP(*(.blob_rdata))', (BLOB / 'rdata.bin').stat().st_size),
        (0x140141000 - CODE_SHIFT, f'KEEP(*(.blob_data))\n    FILL(0x00)\n    . += 0x{data_tail:x};',
         (BLOB / 'data.bin').stat().st_size + data_tail),
        (0x14014b000 - CODE_SHIFT, 'KEEP(*(.blob_rsrc))',  (BLOB / 'rsrc.bin').stat().st_size),
    ]
    placed.extend(blob_items)

    # Emit 5-byte relative jump trampolines for relocated functions
    tramp_asm = '.section .note.GNU-stack,"",@progbits\n'
    for orig_va, target_va in trampolines:
        tramp_asm += f'\n.section .tramp.{orig_va:x},"ax",@progbits\n jmp 0x{target_va:x}\n'
        placed.append((orig_va - CODE_SHIFT, f'KEEP(*(.tramp.{orig_va:x}))', 5))
    tramp_s = BUILD / 'tramp.S'
    tramp_s.write_text(tramp_asm)
    subprocess.run(['gcc', '-c', str(tramp_s), '-o', str(OBJ / 'tramp.o')], check=True)

    placed.sort(key=lambda item: item[0])
    img_end = align(max(va + sz for va, _, sz in placed))

    lines = [
        'SECTIONS {',
        f'  .img 0x{IMG_VA:x} : SUBALIGN(1) {{',
    ]
    for va, keep, _ in placed:
        lines.append(f'    . = 0x{va - IMG_VA:x};')
        lines.append(f'    {keep}')
    lines.append(f'    . = 0x{img_end - IMG_VA:x};')
    lines.append('  }')
    lines.append('}')
    lines.append('INSERT AFTER .bss;')
    (BUILD / 'native.lds').write_text('\n'.join(lines) + '\n')
    print(f'Layout generated: {len(entries)} functions ({len(moved)} arena-relocated), image 0x{IMG_VA:x}..0x{img_end:x}')


if __name__ == '__main__':
    main()
