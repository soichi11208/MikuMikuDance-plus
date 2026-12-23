#!/usr/bin/env python3
"""Stage recursive MSYS2 UCRT64 DLL dependencies and asset links next to MikuMikuDance.exe."""
import argparse
import os
import shutil
import subprocess as sp
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import coff_tools

WIN_SYS_DLLS = {
    'kernel32.dll', 'user32.dll', 'gdi32.dll', 'comdlg32.dll', 'comctl32.dll',
    'ole32.dll', 'oleaut32.dll', 'uuid.dll', 'winmm.dll', 'shell32.dll',
    'advapi32.dll', 'ws2_32.dll', 'wsock32.dll', 'winspool.drv', 'imm32.dll',
    'vulkan-1.dll', 'msvcrt.dll', 'ucrtbase.dll',
    'bcrypt.dll', 'crypt32.dll', 'shlwapi.dll', 'rpcrt4.dll', 'version.dll',
    'setupapi.dll', 'cfgmgr32.dll', 'usp10.dll', 'msimg32.dll', 'uxtheme.dll',
    'dwmapi.dll', 'dwrite.dll', 'dxgi.dll', 'opengl32.dll', 'glu32.dll',
    'dnsapi.dll', 'iphlpapi.dll', 'secur32.dll', 'ncrypt.dll', 'wldap32.dll',
    'normaliz.dll', 'mfplat.dll', 'mfuuid.dll', 'strmiids.dll', 'avrt.dll',
    'ksuser.dll', 'dsound.dll', 'winhttp.dll', 'wininet.dll', 'netapi32.dll',
    'userenv.dll', 'psapi.dll', 'dbghelp.dll', 'ntdll.dll', 'powrprof.dll',
    'propsys.dll', 'shcore.dll', 'combase.dll', 'bcryptprimitives.dll',
    'gdiplus.dll', 'imagehlp.dll', 'mpr.dll', 'mswsock.dll', 'oleacc.dll',
    'wtsapi32.dll',
}


def create_dir_link(target: Path, link_path: Path):
    if link_path.exists() or link_path.is_symlink():
        return
    try:
        os.symlink(os.path.relpath(target, link_path.parent), link_path, target_is_directory=True)
        return
    except OSError:
        pass
    if os.name == 'nt':
        sp.run(['cmd', '/c', 'mklink', '/J', str(link_path), str(target)], capture_output=True)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--exe', required=True)
    ap.add_argument('--sysroot', required=True)
    ap.add_argument('--src-root', required=True)
    ap.add_argument('--out-dir', required=True)
    ap.add_argument('--stamp', required=True)
    args = ap.parse_args()

    out_dir = Path(args.out_dir).resolve()
    sysroot = Path(args.sysroot).resolve()
    src_root = Path(args.src_root).resolve()
    bin_dir = sysroot / 'bin'
    avail = {p.name.lower(): p for p in bin_dir.glob('*.dll')}

    needed = set()
    visited = set()
    queue = [Path(args.exe)]
    # MSYS2 UCRT64 SDL2.dll is sdl2-compat and dynamically loads SDL3.dll at runtime.
    for runtime_seed in ('SDL3.dll',):
        if runtime_seed.lower() in avail:
            needed.add(avail[runtime_seed.lower()].name)
            queue.append(avail[runtime_seed.lower()])

    while queue:
        cur = queue.pop(0)
        try:
            imports = coff_tools.parse_pe_imports(cur)
        except Exception as exc:
            print(f'warning: failed to parse imports of {cur}: {exc}', file=sys.stderr)
            continue
        for imp in imports:
            low = imp.lower()
            if low in visited or low.startswith('api-ms-win-') or low in WIN_SYS_DLLS:
                continue
            visited.add(low)
            if low in avail:
                needed.add(avail[low].name)
                queue.append(avail[low])

    removed = 0
    for existing in list(out_dir.glob('*.dll')):
        if existing.name not in needed:
            existing.unlink()
            removed += 1
    copied = 0
    for name in sorted(needed):
        dst = out_dir / name
        src = avail[name.lower()]
        if (not dst.exists() or dst.stat().st_size != src.stat().st_size
                or dst.stat().st_mtime_ns != src.stat().st_mtime_ns):
            shutil.copy2(src, dst)
            copied += 1

    for asset_dir in ('Data', 'UserFile'):
        target = src_root / asset_dir
        if target.exists():
            create_dir_link(target, out_dir / asset_dir)

    Path(args.stamp).write_text('\n'.join(sorted(needed)) + '\n')
    print(f'Staged {len(needed)} required sysroot DLLs (+{copied} new, -{removed} pruned)', flush=True)


if __name__ == '__main__':
    main()
