#!/usr/bin/env python3
"""Small pure-Python COFF/PE helpers used by the Windows build scripts.

Provides COFF symbol-table reading/renaming and PE import-directory parsing so
native Windows builds do not depend on llvm-nm / llvm-objcopy / llvm-readobj.
"""
import struct
from pathlib import Path

IMAGE_SYM_CLASS_EXTERNAL = 2
IMAGE_SYM_CLASS_WEAK_EXTERNAL = 105


def _read_coff(data):
    if len(data) < 20:
        raise ValueError('COFF object too small')
    machine, nsec, timestamp, symptr, nsyms, optsz, chars = struct.unpack_from('<HHIIIHH', data, 0)
    # Bigobj uses a different header layout; not expected for our objects.
    if machine == 0 and optsz == 0xffff:
        raise ValueError('bigobj COFF is not supported')
    strtab_off = symptr + nsyms * 18
    strtab_size = 0
    if strtab_off + 4 <= len(data):
        strtab_size = struct.unpack_from('<I', data, strtab_off)[0]
    return symptr, nsyms, strtab_off, strtab_size


def _read_sym_name(data, entry_off, strtab_off):
    n0, n1 = struct.unpack_from('<II', data, entry_off)
    if n0 == 0:
        if n1 == 0 or strtab_off + n1 >= len(data):
            return ''
        start = strtab_off + n1
        end = data.find(b'\x00', start)
        if end < 0:
            end = len(data)
        return data[start:end].decode('utf-8', 'replace')
    raw = data[entry_off:entry_off + 8]
    end = raw.find(b'\x00')
    if end >= 0:
        raw = raw[:end]
    return raw.decode('utf-8', 'replace')


def defined_extern_symbols(path):
    data = Path(path).read_bytes()
    symptr, nsyms, strtab_off, _ = _read_coff(data)
    result = set()
    i = 0
    while i < nsyms:
        entry_off = symptr + i * 18
        if entry_off + 18 > len(data):
            break
        name = _read_sym_name(data, entry_off, strtab_off)
        value, secnum, typ, storage, naux = struct.unpack_from('<IhHBB', data, entry_off + 8)
        if storage == IMAGE_SYM_CLASS_EXTERNAL and secnum != 0 and name:
            result.add(name)
        i += 1 + naux
    return result


def redefine_symbols(path, mapping):
    data = bytearray(Path(path).read_bytes())
    symptr, nsyms, strtab_off, strtab_size = _read_coff(data)
    if strtab_size >= 4 and strtab_off + strtab_size <= len(data):
        strtab = bytearray(data[strtab_off:strtab_off + strtab_size])
        tail = bytes(data[strtab_off + strtab_size:])
    else:
        strtab = bytearray(4)
        tail = b''
    if len(strtab) < 4:
        strtab = bytearray(4)
    strtab[0:4] = struct.pack('<I', len(strtab))

    def intern(name):
        off = len(strtab)
        strtab.extend(name.encode('utf-8') + b'\x00')
        struct.pack_into('<I', strtab, 0, len(strtab))
        return off

    changed = False
    i = 0
    while i < nsyms:
        entry_off = symptr + i * 18
        if entry_off + 18 > len(data):
            break
        name = _read_sym_name(data, entry_off, strtab_off)
        value, secnum, typ, storage, naux = struct.unpack_from('<IhHBB', data, entry_off + 8)
        if name in mapping and mapping[name] != name:
            new_name = mapping[name]
            encoded = new_name.encode('utf-8')
            if len(encoded) <= 8:
                data[entry_off:entry_off + 8] = encoded + b'\x00' * (8 - len(encoded))
            else:
                off = intern(new_name)
                data[entry_off:entry_off + 8] = struct.pack('<II', 0, off)
            changed = True
        i += 1 + naux

    if not changed:
        return
    new_data = bytes(data[:strtab_off]) + bytes(strtab) + tail
    Path(path).write_bytes(new_data)


def redefine_symbols_file(path, redef_path):
    mapping = {}
    for line in Path(redef_path).read_text().splitlines():
        line = line.strip()
        if not line or line.startswith('#'):
            continue
        parts = line.split()
        if len(parts) >= 2:
            mapping[parts[0]] = parts[1]
    if mapping:
        redefine_symbols(path, mapping)


def _rva_to_offset(rva, sections, data_len):
    for vaddr, span, rawptr, rawsize in sections:
        if vaddr <= rva < vaddr + span:
            off = rawptr + (rva - vaddr)
            if 0 <= off < data_len:
                return off
    return None


def parse_pe_imports(path):
    data = Path(path).read_bytes()
    if len(data) < 0x40 or data[:2] != b'MZ':
        return set()
    e_lfanew = struct.unpack_from('<I', data, 0x3c)[0]
    if data[e_lfanew:e_lfanew + 4] != b'PE\x00\x00':
        return set()
    coff = e_lfanew + 4
    machine, nsec, timestamp, symptr, nsyms, optsize, chars = struct.unpack_from('<HHIIIHH', data, coff)
    opt = coff + 20
    if opt + 2 > len(data):
        return set()
    magic = struct.unpack_from('<H', data, opt)[0]
    if magic == 0x10b:
        dd_off = opt + 96
    elif magic == 0x20b:
        dd_off = opt + 112
    else:
        return set()
    sec_off = opt + optsize
    sections = []
    for i in range(nsec):
        o = sec_off + i * 40
        if o + 40 > len(data):
            break
        vsize, vaddr, rawsize, rawptr = struct.unpack_from('<IIII', data, o + 8)
        sections.append((vaddr, max(vsize, rawsize), rawptr, rawsize))

    imports = set()

    def read_name(rva):
        noff = _rva_to_offset(rva, sections, len(data))
        if noff is None:
            return None
        end = data.find(b'\x00', noff)
        if end < 0:
            return None
        return data[noff:end].decode('ascii', 'replace')

    def scan_descriptors(rva, name_offset, size):
        off = _rva_to_offset(rva, sections, len(data))
        if off is None:
            return
        while off + size <= len(data):
            desc = data[off:off + size]
            if not any(desc):
                break
            name_rva = struct.unpack_from('<I', desc, name_offset)[0]
            name = read_name(name_rva)
            if name:
                imports.add(name)
            off += size

    # Import directory (index 1) and delay-import directory (index 13).
    if dd_off + 16 <= len(data):
        import_rva, import_size = struct.unpack_from('<II', data, dd_off + 8)
        if import_rva:
            scan_descriptors(import_rva, 12, 20)
    if dd_off + 14 * 8 <= len(data):
        delay_rva, delay_size = struct.unpack_from('<II', data, dd_off + 13 * 8)
        if delay_rva:
            scan_descriptors(delay_rva, 4, 32)
    return imports
