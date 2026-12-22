#!/usr/bin/env python3
"""Cross-compile MikuMikuDance for Windows x64 (x86_64-windows-gnu) via zig cc.

Uses Native Windows DirectX 9 (d3d9.dll + d3dcompiler_47.dll — NO DXVK!) +
Native Vulkan 1.2 + FLTK 1.4, linking against third_party/win64/sysroot/ucrt64.
"""
import hashlib
import json
import os
import re
import shutil
import subprocess as sp
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
SYSROOT = ROOT / 'third_party/win64/sysroot/ucrt64'
BUILD = ROOT / 'build/win64'
OBJ = BUILD / 'obj'
RT = BUILD / 'rt'
OUT_EXE = BUILD / 'MikuMikuDance.exe'

TARGET = 'x86_64-windows-gnu'


def run(args, **kwargs):
    sp.run([str(x) for x in args], check=True, **kwargs)


def defined_text_data_syms(obj_paths):
    """Collect globally defined symbols from COFF objects via llvm-nm."""
    syms = set()
    for p in obj_paths:
        out = sp.check_output(['llvm-nm', '--defined-only', '--extern-only', str(p)], text=True)
        for line in out.splitlines():
            parts = line.split()
            if len(parts) >= 3 and parts[1] in ('T', 'D', 'B', 'R', 'C'):
                syms.add(parts[2])
    return syms


def should_prefix_shim_sym(sym: str) -> bool:
    """Return True if a shim-defined symbol should be prefixed to mmd_<sym>
    so it never collides with real Windows DLLs (user32/gdi32/kernel32/d3d9/ucrt)."""
    if sym.startswith((
        'mmd_', 'MMD_', 'FUN_', 'DAT_', 'UNK_', 'ExpGet', 'thunk_',
        'operator_', '_vcomp_', 'Ordinal_', 'g_', 'log10f_', '__', '_Z',
        '.', 'main', 'WinMain',
    )):
        return False
    # Never prefix standard C runtime helpers that CRT itself expects
    if sym in ('atexit', 'wcslen_safe', '_findfirst_stub', '_type_info_dtor_internal_method'):
        return False
    return True


def generate_va_data_c(manifest, out_c: Path):
    """Generate build/win64/win_va_data.c containing embedded PE blobs and
    the sorted orig_va -> compiled function pointer table + original_thunks."""
    pe_dir = ROOT / 'data/pe_sections'
    blobs = [
        ('mmd_blob_hdr',   pe_dir / 'hdr.bin'),
        ('mmd_blob_rdata', pe_dir / 'rdata.bin'),
        ('mmd_blob_data',  pe_dir / 'data.bin'),
        ('mmd_blob_rsrc',  pe_dir / 'rsrc.bin'),
    ]

    thunks_path = ROOT / 'data/original_thunks.json'
    jump_thunks = json.loads(thunks_path.read_text()) if thunks_path.exists() else []

    va_to_sym = {}
    for entry in manifest:
        va_int = int(entry['va'], 16)
        va_to_sym[va_int] = entry['symbol']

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

    # Declare all referenced symbols
    all_syms = sorted(set(va_to_sym.values()))
    for sym in all_syms:
        lines.append(f'extern void {sym}(void);')
    lines.append('')

    # Emit alias wrappers for original_thunks (e.g. thunk_FUN_1400e7fb0, ExpGet*)
    for alias, target in thunk_aliases:
        lines.append(
            f'__attribute__((naked)) void {alias}(void) {{ '
            f'__asm__ volatile("jmp " "{target}"); }}'
        )
    lines.append('')

    # Sorted VA -> function pointer table
    lines.append('const MmdWinFnEntry mmd_win_fn_table[] = {')
    for va in sorted(va_to_sym.keys()):
        lines.append(f'    {{ 0x{va:x}ULL, (void *)&{va_to_sym[va]} }},')
    lines.append('};')
    lines.append(f'const size_t mmd_win_fn_count = {len(va_to_sym)};')
    lines.append('')

    # Embed PE blobs using .incbin via inline asm? Simpler & 100% portable C arrays!
    for cname, path in blobs:
        raw = path.read_bytes()
        lines.append(f'const unsigned char {cname}[{len(raw)}] = {{')
        for i in range(0, len(raw), 16):
            chunk = raw[i:i+16]
            lines.append('  ' + ','.join(f'0x{b:02x}' for b in chunk) + ',')
        lines.append('};')
        lines.append(f'const size_t {cname}_size = {len(raw)};')
        lines.append('')

    new_text = '\n'.join(lines)
    if not out_c.exists() or out_c.read_text() != new_text:
        out_c.write_text(new_text)


def main():
    os.chdir(ROOT)
    for d in (OBJ, RT):
        d.mkdir(parents=True, exist_ok=True)

    if not (SYSROOT / 'include/FL/Fl.H').exists():
        raise SystemExit(f'Missing Windows sysroot at {SYSROOT}')

    # 1. Compile Vulkan GLSL 450 shaders -> embedded SPIR-V header
    spv_lines = ['#pragma once\n#include <stddef.h>\n#include <stdint.h>\n']
    for src_name, sym in (
        ('shaders/fixed_function.vert', 'kVkFfpVertSpv'),
        ('shaders/fixed_function.frag', 'kVkFfpFragSpv'),
        ('shaders/self_shadow.vert',    'kVkEffectVertSpv'),
        ('shaders/self_shadow.frag',    'kVkEffectFragSpv'),
    ):
        spv_out = RT / (Path(src_name).name + '.spv')
        if not spv_out.exists() or Path(src_name).stat().st_mtime > spv_out.stat().st_mtime:
            run(['glslc', '-O', src_name, '-o', str(spv_out)])
        raw = spv_out.read_bytes()
        words = [int.from_bytes(raw[i:i+4], 'little') for i in range(0, len(raw), 4)]
        spv_lines.append(f'static const size_t {sym}Words = {len(words)};\n')
        spv_lines.append(f'static const uint32_t {sym}[{len(words)}] = {{\n')
        for i in range(0, len(words), 8):
            spv_lines.append('  ' + ', '.join(f'0x{w:08x}u' for w in words[i:i+8]) + ',\n')
        spv_lines.append('};\n')
    spv_hdr = RT / 'vk_shaders_spv.h'
    spv_txt = ''.join(spv_lines)
    if not spv_hdr.exists() or spv_hdr.read_text() != spv_txt:
        spv_hdr.write_text(spv_txt)

    # 2. Common sysroot include paths
    sys_inc = [
        f'-I{SYSROOT}/include',
        f'-I{SYSROOT}/include/SDL2',
        f'-I{SYSROOT}/include/cairo',
        f'-I{SYSROOT}/include/pango-1.0',
        f'-I{SYSROOT}/include/glib-2.0',
        f'-I{SYSROOT}/lib/glib-2.0/include',
        f'-I{SYSROOT}/include/harfbuzz',
        f'-I{SYSROOT}/include/freetype2',
        f'-I{SYSROOT}/include/libpng16',
    ]
    inc_common = ['-Iinclude/core', '-Iinclude/platform']

    # 3. Compile platform shim C & C++ sources for Windows x64 via zig cc / zig c++
    app_only_renames = {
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
    shim_c_defs = [
        '-DMMD_HOST_LIBC', '-DMMD_FLTK_GUI', '-DMMD_VULKAN_BACKEND', '-DMMD_WIN32_NATIVE_D3D9',
        '-DSDL_MAIN_HANDLED',
        *[f'-D{k}={v}' for k, v in app_only_renames.items()],
    ]

    # Shim C sources whose Win32-named exports will be prefixed to mmd_<name>
    c_shim_srcs = [
        'src/platform/gui/win32_ui.c',
        'src/platform/gui/gdi_cairo.c',
        'src/platform/video/video_decoder.c',
        'src/platform/video/dshow_avi_writer.c',
        'src/platform/sys/os_platform.c',
        'src/platform/sys/crt_compat.c',
        'src/platform/sys/utf16_path.c',
        'src/platform/sys/pe_resources.c',
        'src/platform/sys/thread_pool.c',
        'src/platform/sys/crt_shim.c',
        'src/platform/sys/api_audit.c',
    ]
    # Non-shim C sources (keep direct Windows DLL imports untouched)
    c_host_srcs = [
        'src/main.c',
        'src/platform/sys/low_heap.c',
        'src/platform/sys/win_va_loader.c',
        'src/platform/sys/symbol_labels.c',
    ]

    shim_objs = []
    for src in c_shim_srcs:
        out_o = RT / (Path(src).stem + '.o')
        extra = ['-DMMD_FFMPEG_AVI'] if src.endswith('video_decoder.c') else []
        run(['zig', 'cc', '-target', TARGET, '-std=gnu11', '-O2', '-g', '-fno-builtin',
             '-Wno-incompatible-pointer-types', '-Wno-int-conversion', '-Wno-inconsistent-dllimport',
             *shim_c_defs, *inc_common, *sys_inc, *extra,
             '-c', src, '-o', str(out_o)])
        shim_objs.append(out_o)

    host_objs = []
    for src in c_host_srcs:
        out_o = RT / (Path(src).stem + '.o')
        run(['zig', 'cc', '-target', TARGET, '-std=gnu11', '-O2', '-g',
             '-DMMD_HOST_LIBC', '-DMMD_FLTK_GUI', '-DMMD_VULKAN_BACKEND',
             *inc_common, '-c', src, '-o', str(out_o)])
        host_objs.append(out_o)

    # Shim C++ sources (export Direct3DCreate9, D3DX*, Ordinal_1 -> prefixed cleanly)
    cpp_shim_srcs = [
        'src/platform/graphics/d3d9_bridge.cpp',
        'src/platform/graphics/texture_loader.cpp',
        'src/platform/graphics/x_mesh_loader.cpp',
        'src/platform/graphics/d3dx_math.cpp',
        'src/platform/graphics/effect_compiler.cpp',
        'src/platform/audio/audio_mixer.cpp',
    ]
    for src in cpp_shim_srcs:
        out_o = RT / (Path(src).stem + '.o')
        run(['zig', 'c++', '-target', TARGET, '-std=c++17', '-O2', '-g',
             '-Wno-microsoft-exception-spec',
             '-DMMD_FLTK_GUI', '-DMMD_VULKAN_BACKEND', '-DSDL_MAIN_HANDLED',
             *inc_common, '-I' + str(RT), *sys_inc,
             '-c', src, '-o', str(out_o)])
        shim_objs.append(out_o)

    # Host C++ sources (call real Windows d3d9.dll, Vulkan, FLTK 1.4 directly — NOT prefixed!)
    cpp_host_srcs = [
        'src/platform/graphics/vulkan_backend.cpp',
        'src/platform/graphics/d3d9_switcher.cpp',
        'src/platform/gui/fltk_window.cpp',
    ]
    for src in cpp_host_srcs:
        out_o = RT / (Path(src).stem + '.o')
        run(['zig', 'c++', '-target', TARGET, '-std=c++17', '-O2', '-g',
             '-Wno-microsoft-exception-spec',
             '-DMMD_FLTK_GUI', '-DMMD_VULKAN_BACKEND', '-DSDL_MAIN_HANDLED',
             '-DFL_DLL',
             *inc_common, '-I' + str(RT), *sys_inc,
             '-c', src, '-o', str(out_o)])
        host_objs.append(out_o)

    # 4. Discover all Win32/D3D9/CRT symbols defined by our shims and build redefine map
    defined = defined_text_data_syms(shim_objs)
    shim_renames = {
        s: f'mmd_{s}' for s in sorted(defined)
        if should_prefix_shim_sym(s) and f'mmd_{s}' not in defined
    }
    print(f'Auto-isolated {len(shim_renames)} Windows shim symbols (mmd_* prefix)', flush=True)

    # Write redefine files:
    # - shim_redef.txt: applies to shim_objs (redefines Win32-named shim defs & cross-shim calls)
    # - app_redef.txt:  applies to all 1046 src/app/*.o (shim_renames + malloc/free/fopen/etc.)
    shim_redef = BUILD / 'shim_redef.txt'
    shim_redef.write_text(''.join(f'{k} {v}\n' for k, v in sorted(shim_renames.items())))

    app_renames = dict(shim_renames)
    app_renames.update(app_only_renames)
    app_redef = BUILD / 'app_redef.txt'
    app_redef.write_text(''.join(f'{k} {v}\n' for k, v in sorted(app_renames.items())))

    # Apply redefine to shim_objs (write into RT/prefixed/*.o so re-runs stay clean)
    prefixed_shim_objs = []
    for o in shim_objs:
        po = RT / (o.stem + '.prefixed.o')
        run(['llvm-objcopy', f'--redefine-syms={shim_redef}', str(o), str(po)])
        prefixed_shim_objs.append(po)

    # 5. Compile all 1046 core application modules (src/app/**/*.c) with zig cc -target x86_64-windows-gnu
    manifest = json.loads((ROOT / 'data/modules.json').read_text())
    raw_cflags = (ROOT / 'data/cflags.txt').read_text().split()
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
            continue  # native 16-bit wchar_t on Windows
        win_cflags.append(tok)
    win_cflags = ['-target', TARGET, '-Wno-inconsistent-dllimport',
                  '-I', str(ROOT / 'include/core'), *win_cflags]

    hdr_digest = hashlib.sha256(
        repr(win_cflags).encode() +
        app_redef.read_bytes() +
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
        res = sp.run(['zig', 'cc', *win_cflags, '-c', str(src), '-o', str(obj)],
                     capture_output=True, text=True)
        if res.returncode != 0:
            return f'{entry["file"]}: {res.stderr[:1200]}'
        run(['llvm-objcopy', f'--redefine-syms={app_redef}', str(obj)])
        stamp.write_text(digest)
        return None

    jobs = int(os.environ.get('MMD_BUILD_JOBS', os.cpu_count() or 8))
    with ThreadPoolExecutor(max_workers=jobs) as pool:
        errors = [e for e in pool.map(build_app_unit, manifest) if e]
    if errors:
        print('\n'.join(errors[:12]), flush=True)
        raise SystemExit(f'Win64 app compilation failed for {len(errors)} module(s)')
    print(f'Win64 app modules compiled: {len(manifest)}/{len(manifest)}', flush=True)

    # 6. Generate & compile win_va_data.c (embedded PE blobs + sorted VA->fn table + thunks)
    va_data_c = BUILD / 'win_va_data.c'
    generate_va_data_c(manifest, va_data_c)
    va_data_o = RT / 'win_va_data.o'
    run(['zig', 'cc', '-target', TARGET, '-O1', '-c', str(va_data_c), '-o', str(va_data_o)])

    # 7. Pack app objects into an archive (avoids hitting RLIMIT_NOFILE=1024 in zig lld)
    #    and link final Windows x64 executable (Native DirectX 9 + Native Vulkan + FLTK 1.4 — ZERO DXVK!)
    app_objs = sorted(OBJ.glob('*.o'))
    app_lib = BUILD / 'libmmd_app.a'
    if app_lib.exists():
        app_lib.unlink()
    run(['llvm-ar', 'rcs', str(app_lib), *map(str, app_objs)])
    all_objs = [va_data_o, app_lib] + prefixed_shim_objs + host_objs

    lib_dir = SYSROOT / 'lib'
    sysroot_dll_libs = [
        lib_dir / f'lib{name}.dll.a' for name in (
            'fltk', 'fltk_images',
            'vulkan-1',
            'assimp',
            'avformat', 'avcodec', 'swscale', 'avutil',
            'pangocairo-1.0', 'pango-1.0', 'cairo', 'gobject-2.0', 'glib-2.0',
            'SDL2', 'png16', 'jpeg',
        )
    ]
    link_cmd = [
        'zig', 'c++', '-target', TARGET,
        '-o', str(OUT_EXE),
        *map(str, all_objs),
        *map(str, sysroot_dll_libs),
        # Graphics: Native Windows DirectX 9 + D3DCompiler (NO DXVK!)
        '-ld3d9', '-ld3dcompiler_47',
        # Native Windows system libraries
        '-luser32', '-lgdi32', '-lcomdlg32', '-lcomctl32', '-lole32', '-luuid',
        '-lwinmm', '-lshell32', '-ladvapi32', '-lws2_32', '-lwinspool', '-limm32',
    ]
    run(link_cmd)
    print(f'Linked Windows executable: {OUT_EXE} ({OUT_EXE.stat().st_size:,} bytes)', flush=True)

    # 8. Resolve exact recursive sysroot DLL dependency closure via llvm-readobj
    #    and stage only required DLLs alongside MikuMikuDance.exe.
    #    Never stage vulkan-1.dll or Windows OS DLLs locally so real Windows GPU
    #    drivers and Wine's winevulkan bridge are always used.
    win_sys_dlls = {
        'kernel32.dll', 'user32.dll', 'gdi32.dll', 'comdlg32.dll', 'comctl32.dll',
        'ole32.dll', 'oleaut32.dll', 'uuid.dll', 'winmm.dll', 'shell32.dll',
        'advapi32.dll', 'ws2_32.dll', 'wsock32.dll', 'winspool.drv', 'imm32.dll',
        'd3d9.dll', 'd3dcompiler_47.dll', 'vulkan-1.dll', 'msvcrt.dll', 'ucrtbase.dll',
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
    bin_dir = SYSROOT / 'bin'
    avail = {p.name.lower(): p for p in bin_dir.glob('*.dll')}
    needed = set()
    visited = set()
    queue = [OUT_EXE]
    # MSYS2 UCRT64 SDL2.dll is sdl2-compat and dynamically loads SDL3.dll at runtime.
    for runtime_seed in ('SDL3.dll',):
        if runtime_seed.lower() in avail:
            needed.add(avail[runtime_seed.lower()].name)
            queue.append(avail[runtime_seed.lower()])
    while queue:
        cur = queue.pop(0)
        res = sp.run(['llvm-readobj', '--coff-imports', str(cur)],
                     capture_output=True, text=True)
        for imp in re.findall(r'Name:\s+(\S+\.dll)', res.stdout, re.I):
            low = imp.lower()
            if low in visited or low.startswith('api-ms-win-') or low in win_sys_dlls:
                continue
            visited.add(low)
            if low in avail:
                needed.add(avail[low].name)
                queue.append(avail[low])

    # Remove stale or unrelated DLLs (e.g. vulkan-1.dll, ggml-*.dll)
    removed = 0
    for existing in list(BUILD.glob('*.dll')):
        if existing.name not in needed:
            existing.unlink()
            removed += 1
    copied = 0
    for name in sorted(needed):
        dst = BUILD / name
        if not dst.exists():
            shutil.copy2(avail[name.lower()], dst)
            copied += 1
    for asset_dir in ('Data', 'UserFile'):
        link_path = BUILD / asset_dir
        if not link_path.exists() and (ROOT / asset_dir).exists():
            os.symlink(Path('../..') / asset_dir, link_path)
    print(f'Staged {len(needed)} required sysroot DLLs (+{copied} new, -{removed} pruned)', flush=True)


if __name__ == '__main__':
    main()
