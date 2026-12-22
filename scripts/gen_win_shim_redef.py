#!/usr/bin/env python3
"""Discover Win32/D3D9/CRT symbols in Windows shim archive and emit prefixed archive + redef maps."""
import argparse
import shutil
import subprocess as sp
import sys
import tempfile
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import coff_tools

APP_ONLY_RENAMES = {
    'malloc': 'mmd_malloc',
    'calloc': 'mmd_calloc',
    'realloc': 'mmd_realloc',
    'free': 'mmd_free',
    'fopen': 'mmd_fopen',
    'wcsstr': 'mmd_wcsstr16',
    'fgetws': 'mmd_fgetws',
    'fwprintf': 'mmd_fwprintf',
    'D3DXLoadMeshFromXW': 'mmd_D3DXLoadMeshFromXW',
}


def should_prefix_shim_sym(sym: str) -> bool:
    if sym.startswith((
        'mmd_', 'MMD_', 'FUN_', 'DAT_', 'UNK_', 'ExpGet', 'thunk_',
        'operator_', '_vcomp_', 'Ordinal_', 'g_', 'log10f_', '__', '_Z',
        '.', 'main', 'WinMain',
    )):
        return False
    if sym in ('atexit', 'wcslen_safe', '_findfirst_stub', '_type_info_dtor_internal_method'):
        return False
    return True


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--ar', nargs='+', required=True)
    ap.add_argument('--in-archive', required=True)
    ap.add_argument('--out-archive', required=True)
    ap.add_argument('--out-shim-redef', required=True)
    ap.add_argument('--out-app-redef', required=True)
    args = ap.parse_args()

    in_archive = Path(args.in_archive).resolve()
    out_archive = Path(args.out_archive).resolve()
    shim_redef = Path(args.out_shim_redef).resolve()
    app_redef = Path(args.out_app_redef).resolve()

    with tempfile.TemporaryDirectory() as tmpdir:
        tmp = Path(tmpdir)
        is_thin = in_archive.read_bytes()[:8] == b'!<thin>\n'
        source_objs = []
        if is_thin:
            members = sp.check_output([*args.ar, 't', str(in_archive)], text=True).splitlines()
            for m in members:
                m = m.strip()
                if not m:
                    continue
                p = in_archive.parent / m
                if not p.exists():
                    p = Path(m)
                source_objs.append(p)
        else:
            sp.run([*args.ar, 'x', str(in_archive)], cwd=tmp, check=True)
            source_objs = sorted(tmp.glob('*.o*'))

        # Work on copies so thin-archive members in the build tree stay untouched.
        objs = []
        for idx, src in enumerate(source_objs):
            dst = tmp / f'obj_{idx:03d}_{src.name}'
            shutil.copyfile(src, dst)
            objs.append(dst)

        defined = set()
        for p in objs:
            defined |= coff_tools.defined_extern_symbols(p)

        shim_renames = {
            s: f'mmd_{s}' for s in sorted(defined)
            if should_prefix_shim_sym(s) and f'mmd_{s}' not in defined
        }
        shim_text = ''.join(f'{k} {v}\n' for k, v in sorted(shim_renames.items()))
        if not shim_redef.exists() or shim_redef.read_text() != shim_text:
            shim_redef.write_text(shim_text)

        app_renames = dict(shim_renames)
        app_renames.update(APP_ONLY_RENAMES)
        app_text = ''.join(f'{k} {v}\n' for k, v in sorted(app_renames.items()))
        if not app_redef.exists() or app_redef.read_text() != app_text:
            app_redef.write_text(app_text)

        for p in objs:
            coff_tools.redefine_symbols(p, shim_renames)

        if out_archive.exists():
            out_archive.unlink()
        sp.run([*args.ar, 'rcs', str(out_archive), *map(str, objs)], check=True)

    print(f'Auto-isolated {len(shim_renames)} Windows shim symbols (mmd_* prefix)', flush=True)


if __name__ == '__main__':
    main()
