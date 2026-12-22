#!/usr/bin/env python3
"""Pack all object files in a directory into a static archive."""
import argparse
import subprocess as sp
from pathlib import Path


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--ar', nargs='+', required=True)
    ap.add_argument('--obj-dir', required=True)
    ap.add_argument('--out', required=True)
    args = ap.parse_args()

    objs = sorted(str(p) for p in Path(args.obj_dir).glob('*.o'))
    if not objs:
        raise SystemExit(f'No .o files found in {args.obj_dir}')
    out = Path(args.out)
    if out.exists():
        out.unlink()
    sp.run([*args.ar, 'rcs', str(out), *objs], check=True)


if __name__ == '__main__':
    main()
