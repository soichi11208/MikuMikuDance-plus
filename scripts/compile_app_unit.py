#!/usr/bin/env python3
"""Compile one refactored MMD app module (src/app/**/*.c) with zig cc and objcopy."""
import argparse
import subprocess as sp
import sys
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import coff_tools

LINUX_RENAMES = {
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


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--target', choices=('linux', 'windows'), required=True)
    ap.add_argument('--zig', default='zig')
    ap.add_argument('--objcopy', nargs='+', default=None)
    ap.add_argument('--cflags-file', required=True)
    ap.add_argument('--core-inc', required=True)
    ap.add_argument('--va', required=True)
    ap.add_argument('--src', required=True)
    ap.add_argument('--out', required=True)
    ap.add_argument('--depfile', required=True)
    ap.add_argument('--redef-file', default=None)
    args = ap.parse_args()

    raw_cflags = Path(args.cflags_file).read_text().split()
    if args.target == 'linux':
        cflags = ['-I', args.core_inc, *raw_cflags]
    else:
        win_cflags = []
        skip_next = False
        for tok in raw_cflags:
            if skip_next:
                skip_next = False
                continue
            if tok == '-target':
                skip_next = True
                continue
            if tok == '-fshort-wchar':
                continue
            win_cflags.append(tok)
        cflags = ['-target', 'x86_64-windows-gnu', '-Wno-inconsistent-dllimport',
                  '-I', args.core_inc, *win_cflags]

    cmd = [args.zig, 'cc', *cflags, '-MD', '-MF', args.depfile, '-MT', args.out,
           '-c', args.src, '-o', args.out]
    sp.run(cmd, check=True)

    if args.target == 'linux':
        if not args.objcopy:
            raise SystemExit('--objcopy is required for linux target')
        redefine = [a for k, v in LINUX_RENAMES.items() for a in ('--redefine-sym', f'{k}={v}')]
        sp.run([*args.objcopy, *redefine, '--rename-section', f'.text=.text.{args.va}', args.out], check=True)
    else:
        if not args.redef_file:
            raise SystemExit('--redef-file is required for windows target')
        coff_tools.redefine_symbols_file(args.out, args.redef_file)


if __name__ == '__main__':
    main()
