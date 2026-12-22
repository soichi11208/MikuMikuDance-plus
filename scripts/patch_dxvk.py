#!/usr/bin/env python3
"""Apply the project DXVK native-blit patch to the dxvk submodule if needed."""
import argparse
import subprocess as sp
from pathlib import Path


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--repo', required=True)
    ap.add_argument('--patch', required=True)
    args = ap.parse_args()

    repo = Path(args.repo).resolve()
    patch = Path(args.patch).resolve()

    if sp.run(['git', '-C', str(repo), 'apply', '--reverse', '--check', str(patch)],
              capture_output=True).returncode == 0:
        return

    check = sp.run(['git', '-C', str(repo), 'apply', '--check', str(patch)],
                   capture_output=True, text=True)
    if check.returncode != 0:
        raise SystemExit(f'Failed to apply {patch} to {repo}:\n{check.stderr}')
    sp.run(['git', '-C', str(repo), 'apply', str(patch)], check=True)


if __name__ == '__main__':
    main()
