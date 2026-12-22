#!/usr/bin/env python3
"""Build libvkd3d-shader.a and libvkd3d-common.a from the vkd3d submodule."""
import argparse
import os
import shutil
import subprocess as sp
from pathlib import Path


def require_tool(env_var, program):
    value = os.environ.get(env_var)
    if value:
        return value
    found = shutil.which(program)
    if found:
        return found
    raise SystemExit(
        f'{program} not found in PATH (or set {env_var}). '
        'Building vkd3d requires flex, bison, and widl (wine tools).'
    )


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--source', required=True)
    ap.add_argument('--spirv-headers', required=True)
    ap.add_argument('--build-dir', required=True)
    ap.add_argument('--out-shader', required=True)
    ap.add_argument('--out-common', required=True)
    args = ap.parse_args()

    source = Path(args.source).resolve()
    spirv_headers = Path(args.spirv_headers).resolve()
    build_dir = Path(args.build_dir).resolve()
    out_shader = Path(args.out_shader).resolve()
    out_common = Path(args.out_common).resolve()
    out_shader.parent.mkdir(parents=True, exist_ok=True)
    out_common.parent.mkdir(parents=True, exist_ok=True)
    build_dir.mkdir(parents=True, exist_ok=True)

    env = os.environ.copy()
    env['WIDL'] = require_tool('WIDL', 'widl')
    env['FLEX'] = require_tool('FLEX', 'flex')
    env['BISON'] = require_tool('BISON', 'bison')
    env['CPPFLAGS'] = (
        f'-I{spirv_headers / "include"} ' + env.get('CPPFLAGS', '')
    ).strip()

    configure = source / 'configure'
    if not configure.exists():
        autogen = source / 'autogen.sh'
        if not autogen.exists():
            raise SystemExit(f'Missing {autogen}')
        sp.run(['sh', str(autogen)], cwd=source, env=env, check=True)

    makefile = build_dir / 'Makefile'
    if not makefile.exists():
        sp.run([
            str(configure),
            '--disable-tests',
            '--disable-demos',
            '--enable-static',
            '--disable-shared',
            '--with-widl=' + env['WIDL'],
        ], cwd=build_dir, env=env, check=True)

    jobs = str(os.cpu_count() or 8)
    sp.run(['make', '-j', jobs], cwd=build_dir, env=env, check=True)

    shader_a = build_dir / '.libs' / 'libvkd3d-shader.a'
    common_a = build_dir / '.libs' / 'libvkd3d-common.a'
    for path in (shader_a, common_a):
        if not path.exists():
            raise SystemExit(f'vkd3d build did not produce {path}')
    shutil.copyfile(shader_a, out_shader)
    shutil.copyfile(common_a, out_common)


if __name__ == '__main__':
    main()
