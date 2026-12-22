#!/usr/bin/env python3
"""Create Data/ and UserFile/ links in the build directory."""
import argparse
import os
import subprocess as sp
from pathlib import Path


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
    ap.add_argument('--src-root', required=True)
    ap.add_argument('--build-dir', required=True)
    ap.add_argument('--stamp', required=True)
    args = ap.parse_args()

    src_root = Path(args.src_root).resolve()
    build_dir = Path(args.build_dir).resolve()
    for asset_dir in ('Data', 'UserFile'):
        target = src_root / asset_dir
        if target.exists():
            create_dir_link(target, build_dir / asset_dir)
    Path(args.stamp).write_text('ok\n')


if __name__ == '__main__':
    main()
