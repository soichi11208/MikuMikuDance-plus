#!/usr/bin/env python3
"""Generate win_va_data.c with embedded PE blobs, VA->fn table, and jump thunks."""
import argparse
import json
from pathlib import Path


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--modules-json', required=True)
    ap.add_argument('--thunks-json', required=True)
    ap.add_argument('--pe-dir', required=True)
    ap.add_argument('--out', required=True)
    args = ap.parse_args()

    manifest = json.loads(Path(args.modules_json).read_text())
    thunks_path = Path(args.thunks_json)
    jump_thunks = json.loads(thunks_path.read_text()) if thunks_path.exists() else []
    pe_dir = Path(args.pe_dir)

    blobs = [
        ('mmd_blob_hdr',   pe_dir / 'hdr.bin'),
        ('mmd_blob_rdata', pe_dir / 'rdata.bin'),
        ('mmd_blob_data',  pe_dir / 'data.bin'),
        ('mmd_blob_rsrc',  pe_dir / 'rsrc.bin'),
    ]

    va_to_sym = {}
    for entry in manifest:
        va_to_sym[int(entry['va'], 16)] = entry['symbol']

    thunk_aliases = []
    for row in jump_thunks:
        va = int(row['address'])
        name = row['name']
        if 'symbol' in row:
            target_sym = row['symbol']
        else:
            tva = int(row['target'])
            target_sym = va_to_sym.get(tva)
            if not target_sym:
                continue
        va_to_sym[va] = target_sym
        if 'symbol' not in row and name != target_sym:
            thunk_aliases.append((name, target_sym))

    lines = [
        '#include <stddef.h>',
        '#include <stdint.h>',
        '',
        'typedef struct { uint64_t orig_va; void *target; } MmdWinFnEntry;',
        '',
    ]
    for sym in sorted(set(va_to_sym.values())):
        lines.append(f'extern void {sym}(void);')
    lines.append('')

    for alias, target in thunk_aliases:
        lines.append(
            f'__attribute__((naked)) void {alias}(void) {{ '
            f'__asm__ volatile("jmp " "{target}"); }}'
        )
    lines.append('')

    lines.append('const MmdWinFnEntry mmd_win_fn_table[] = {')
    for va in sorted(va_to_sym.keys()):
        lines.append(f'    {{ 0x{va:x}ULL, (void *)&{va_to_sym[va]} }},')
    lines.append('};')
    lines.append(f'const size_t mmd_win_fn_count = {len(va_to_sym)};')
    lines.append('')

    for cname, path in blobs:
        raw = path.read_bytes()
        lines.append(f'const unsigned char {cname}[{len(raw)}] = {{')
        for i in range(0, len(raw), 16):
            chunk = raw[i:i + 16]
            lines.append('  ' + ','.join(f'0x{b:02x}' for b in chunk) + ',')
        lines.append('};')
        lines.append(f'const size_t {cname}_size = {len(raw)};')
        lines.append('')

    out_c = Path(args.out)
    out_c.parent.mkdir(parents=True, exist_ok=True)
    new_text = '\n'.join(lines)
    if not out_c.exists() or out_c.read_text() != new_text:
        out_c.write_text(new_text)


if __name__ == '__main__':
    main()
