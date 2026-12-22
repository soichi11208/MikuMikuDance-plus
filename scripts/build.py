#!/usr/bin/env python3
"""Self-contained incremental build script for mmd_project."""
import hashlib
import json
import os
import re
import shutil
import subprocess as sp
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
BUILD = ROOT / 'build'
OBJ = BUILD / 'obj'
RT = BUILD / 'rt'
BLOB = BUILD / 'blob'


def run(args, **kwargs):
    sp.run([str(x) for x in args], check=True, **kwargs)


def pkg_flags(flag: str, *pkgs: str, env=None):
    return sp.check_output(['pkg-config', flag, *pkgs], text=True, env=env).split()


def main():
    os.chdir(ROOT)
    for d in (OBJ, RT, BLOB):
        d.mkdir(parents=True, exist_ok=True)

    # 1. Stage CRT/math thunks
    for thunk in sorted((ROOT / 'data/crt_thunks').glob('*.o')):
        dst = OBJ / thunk.name
        if not dst.exists() or thunk.stat().st_mtime > dst.stat().st_mtime:
            shutil.copyfile(thunk, dst)

    # 2. Compile all refactored core application modules (src/app/**/*.c)
    manifest = json.loads((ROOT / 'data/modules.json').read_text())
    cflags = (ROOT / 'data/cflags.txt').read_text().split()
    cflags = ['-I', str(ROOT / 'include/core'), *cflags]

    renames = {n: 'mmd_' + n for n in ('malloc', 'calloc', 'realloc', 'free', 'fopen')}
    renames['wcsstr'] = 'mmd_wcsstr16'
    renames['fgetws'] = 'mmd_fgetws'
    renames['fwprintf'] = 'mmd_fwprintf'
    renames['D3DXLoadMeshFromXW'] = 'mmd_D3DXLoadMeshFromXW'
    redefine = [arg for k, v in renames.items() for arg in ('--redefine-sym', f'{k}={v}')]

    hdr_digest = hashlib.sha256(
        repr(cflags).encode() +
        repr(sorted(renames.items())).encode() +
        b''.join(p.read_bytes() for p in sorted((ROOT / 'include/core').glob('*.h')))
    ).digest()

    def build_app_unit(entry):
        src = ROOT / entry['file']
        va = entry['va']
        obj = OBJ / f'{Path(entry["file"]).stem}_{va}.o'
        stamp = OBJ / f'{Path(entry["file"]).stem}_{va}.sha'
        digest = hashlib.sha256(hdr_digest + src.read_bytes()).hexdigest()
        if obj.exists() and stamp.exists() and stamp.read_text() == digest:
            return None
        res = sp.run(['zig', 'cc', *cflags, '-c', str(src), '-o', str(obj)],
                     capture_output=True, text=True)
        if res.returncode != 0:
            return f'{entry["file"]}: {res.stderr[:1600]}'
        run(['objcopy', *redefine, '--rename-section', f'.text=.text.{va}', str(obj)])
        stamp.write_text(digest)
        return None

    jobs = int(os.environ.get('MMD_BUILD_JOBS', os.cpu_count() or 8))
    with ThreadPoolExecutor(max_workers=jobs) as pool:
        errors = [e for e in pool.map(build_app_unit, manifest) if e]
    if errors:
        print('\n'.join(errors[:12]), flush=True)
        raise SystemExit(f'App compilation failed for {len(errors)} module(s)')
    print(f'App modules compiled: {len(manifest)}/1046', flush=True)

    # 3. Stage PE sections & generate VA linker script
    for fn in ('hdr.bin', 'rdata.bin', 'data.bin', 'rsrc.bin'):
        shutil.copyfile(ROOT / 'data/pe_sections' / fn, BLOB / fn)
    run(['python3', str(ROOT / 'scripts/gen_layout.py')])

    for tag in ('hdr', 'rdata', 'data', 'rsrc'):
        blob = BLOB / f'{tag}.p.bin'
        if not blob.exists():
            blob = BLOB / f'{tag}.bin'
        asm = f'.section .blob_{tag},"aw",@progbits\n.incbin "{blob}"\n.section .note.GNU-stack,"",@progbits\n'
        run(['gcc', '-x', 'assembler', '-c', '-o', str(RT / f'blob_{tag}.o'), '-'], input=asm.encode())

    # 4. Compile Vulkan GLSL 450 shaders -> embedded SPIR-V header
    spv_lines = ['#pragma once\n#include <stddef.h>\n#include <stdint.h>\n']
    for src_name, sym in (
        ('shaders/fixed_function.vert', 'kVkFfpVertSpv'),
        ('shaders/fixed_function.frag', 'kVkFfpFragSpv'),
        ('shaders/self_shadow.vert',    'kVkEffectVertSpv'),
        ('shaders/self_shadow.frag',    'kVkEffectFragSpv'),
    ):
        spv_out = RT / (Path(src_name).name + '.spv')
        run(['glslc', '-O', src_name, '-o', str(spv_out)])
        raw = spv_out.read_bytes()
        words = [int.from_bytes(raw[i:i+4], 'little') for i in range(0, len(raw), 4)]
        spv_lines.append(f'static const size_t {sym}Words = {len(words)};\n')
        spv_lines.append(f'static const uint32_t {sym}[{len(words)}] = {{\n')
        for i in range(0, len(words), 8):
            spv_lines.append('  ' + ', '.join(f'0x{w:08x}u' for w in words[i:i+8]) + ',\n')
        spv_lines.append('};\n')
    (RT / 'vk_shaders_spv.h').write_text(''.join(spv_lines))

    # 5. Compile platform & entry C/C++ sources
    gdi_cflags = pkg_flags('--cflags', 'pangocairo', 'cairo-xlib')
    gdi_libs   = pkg_flags('--libs',   'pangocairo', 'cairo-xlib')
    sdl_cflags = sp.check_output(['sdl2-config', '--cflags'], text=True).split()
    sdl_libs   = sp.check_output(['sdl2-config', '--libs'], text=True).split()
    png_cflags = pkg_flags('--cflags', 'libpng')
    png_libs   = pkg_flags('--libs',   'libpng')
    fltk_cxx   = sp.check_output(['fltk-config', '--cxxflags'], text=True).split()
    fltk_libs  = sp.check_output(['fltk-config', '--ldstaticflags'], text=True).split()

    sys_pc_env = {**os.environ, 'PKG_CONFIG_LIBDIR': '/usr/lib/x86_64-linux-gnu/pkgconfig:/usr/share/pkgconfig'}
    ffmpeg_ok = sp.run(['pkg-config', '--exists', 'libavformat', 'libavcodec', 'libswscale', 'libavutil'],
                       env=sys_pc_env).returncode == 0
    ff_cflags = pkg_flags('--cflags', 'libavformat', 'libavcodec', 'libswscale', 'libavutil', env=sys_pc_env) if ffmpeg_ok else []
    ff_libs   = ['-L/usr/lib/x86_64-linux-gnu', '-lavformat', '-lavcodec', '-lswscale', '-lavutil'] if ffmpeg_ok else []

    inc_common = ['-Iinclude/core', '-Iinclude/platform']
    inc_dxvk   = ['-Ithird_party/dxvk/include', '-Ithird_party/dxvk/include/windows', '-Ithird_party/dxvk/include/directx']
    inc_vkd3d  = ['-Ithird_party/vkd3d/include', '-Ithird_party/vkd3d/build_include']
    c_defs     = ['-DMMD_HOST_LIBC', '-DMMD_FLTK_GUI', '-DMMD_VULKAN_BACKEND',
                  *[f'-D{k}={v}' for k, v in renames.items()]]

    c_platform_srcs = [
        'src/main.c',
        'src/platform/gui/win32_ui.c',
        'src/platform/gui/gdi_cairo.c',
        'src/platform/video/video_decoder.c',
        'src/platform/video/dshow_avi_writer.c',
        'src/platform/sys/os_platform.c',
        'src/platform/sys/crt_compat.c',
        'src/platform/sys/utf16_path.c',
        'src/platform/sys/codepage_cp932.c',
        'src/platform/sys/low_heap.c',
        'src/platform/sys/pe_resources.c',
        'src/platform/sys/thread_pool.c',
        'src/platform/sys/crt_shim.c',
        'src/platform/sys/api_audit.c',
    ]
    for src in c_platform_srcs:
        extra = (['-DMMD_FFMPEG_AVI', *ff_cflags] if src.endswith('video_decoder.c') and ffmpeg_ok else [])
        out_o = RT / (Path(src).stem + '.o')
        run(['gcc', '-std=gnu11', '-O2', '-g', '-fno-pie', '-fno-builtin',
             *c_defs, *inc_common, *sdl_cflags, *gdi_cflags, *extra,
             '-c', src, '-o', str(out_o)])

    run(['gcc', '-fno-pie', '-c', 'src/platform/sys/symbol_labels.c', '-o', str(RT / 'symbol_labels.o')])

    cpp_gfx_srcs = [
        'src/platform/graphics/vulkan_backend.cpp',
        'src/platform/graphics/d3d9_switcher.cpp',
        'src/platform/graphics/d3d9_bridge.cpp',
        'src/platform/graphics/texture_loader.cpp',
        'src/platform/graphics/x_mesh_loader.cpp',
        'src/platform/graphics/d3dx_math.cpp',
        'src/platform/audio/audio_mixer.cpp',
    ]
    for src in cpp_gfx_srcs:
        out_o = RT / (Path(src).stem + '.o')
        run(['g++', '-std=c++17', '-O2', '-g', '-fno-pie', '-DMMD_FLTK_GUI', '-DMMD_VULKAN_BACKEND',
             *inc_common, '-I' + str(RT), *inc_dxvk, *sdl_cflags, *png_cflags,
             '-c', src, '-o', str(out_o)])

    run(['g++', '-std=c++17', '-O2', '-g', '-fno-pie', '-DMMD_FLTK_GUI', '-DMMD_VULKAN_BACKEND',
         *inc_common, *fltk_cxx, *gdi_cflags,
         '-c', 'src/platform/gui/fltk_window.cpp', '-o', str(RT / 'fltk_window.o')])

    run(['g++', '-std=c++17', '-O2', '-g', '-fno-pie', '-DMMD_VULKAN_BACKEND',
         *inc_common, *inc_dxvk, *inc_vkd3d, *sdl_cflags,
         '-c', 'src/platform/graphics/effect_compiler.cpp', '-o', str(RT / 'effect_compiler.o')])

    # 6. Link final native Linux ELF (0 stubs!)
    objects = sorted(OBJ.glob('*.o')) + sorted(RT.glob('*.o'))
    out_bin = BUILD / 'MikuMikuDance'
    run(['gcc', '-no-pie', '-Wl,-T,' + str(BUILD / 'native.lds'), '-Wl,-z,noexecstack',
         '-o', str(out_bin), *map(str, objects),
         'third_party/vkd3d/lib/libvkd3d-shader.a',
         'third_party/vkd3d/lib/libvkd3d-common.a',
         *fltk_libs,
         '-lgcc_eh', '-lgcc',
         '-lm', '-ldl', '-ljpeg', '-pthread',
         '-Lthird_party/dxvk/lib', '-ldxvk_d3d9', '-lvulkan', '-lstdc++', '-lassimp',
         *ff_libs, *png_libs, *gdi_libs,
         '-Wl,-rpath,$ORIGIN/../third_party/dxvk/lib',
         *sdl_libs])
    # 7. Ensure Data/ and UserFile/ symlinks sit next to build/MikuMikuDance
    for asset_dir in ('Data', 'UserFile'):
        link_path = BUILD / asset_dir
        target_rel = Path('..') / asset_dir
        if not link_path.exists() and (ROOT / asset_dir).exists():
            os.symlink(target_rel, link_path)
    print(f'Linked successfully: {out_bin}')


if __name__ == '__main__':
    main()
