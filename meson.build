project(
  'MikuMikuDance',
  ['c', 'cpp'],
  version: '9.32',
  meson_version: '>=1.2.0',
  default_options: [
    'c_std=gnu11',
    'cpp_std=c++17',
    'buildtype=debugoptimized',
    'b_pie=false',
  ],
)

fs = import('fs')
python3 = find_program('python3', 'python')
zig_prog = find_program('zig')
glslc_prog = find_program('glslc')

is_windows = host_machine.system() == 'windows'
src_root = meson.project_source_root()

inc_common = include_directories('include/core', 'include/platform')

app_renames = {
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
rename_c_defs = []
foreach k, v : app_renames
  rename_c_defs += '-D@0@=@1@'.format(k, v)
endforeach

# Vulkan GLSL 450 shaders -> embedded SPIR-V header
vk_shaders_spv_h = custom_target(
  'vk_shaders_spv',
  input: files(
    'shaders/fixed_function.vert',
    'shaders/fixed_function.frag',
    'shaders/self_shadow.vert',
    'shaders/self_shadow.frag',
  ),
  output: 'vk_shaders_spv.h',
  command: [
    python3, files('scripts/gen_shaders.py'),
    '--glslc', glslc_prog,
    '--out', '@OUTPUT@',
    '--shader', '@INPUT0@', 'kVkFfpVertSpv',
    '--shader', '@INPUT1@', 'kVkFfpFragSpv',
    '--shader', '@INPUT2@', 'kVkEffectVertSpv',
    '--shader', '@INPUT3@', 'kVkEffectFragSpv',
  ],
)

pe_section_files = files(
  'data/pe_sections/hdr.bin',
  'data/pe_sections/rdata.bin',
  'data/pe_sections/data.bin',
  'data/pe_sections/rsrc.bin',
)

if not is_windows
  # ==========================================================================
  # Linux native build (Native Vulkan + DXVK + FLTK 1.4)
  # ==========================================================================
  objcopy_prog = find_program('objcopy')
  readelf_prog = find_program('readelf')
  fltk_config = find_program('fltk-config')

  fltk_cxx_args = run_command(fltk_config, '--cxxflags', check: true).stdout().split()
  fltk_link_args = run_command(fltk_config, '--ldstaticflags', check: true).stdout().split()

  pangocairo_dep = dependency('pangocairo')
  cairo_xlib_dep = dependency('cairo-xlib')
  libpng_dep = dependency('libpng')
  sdl2_dep = dependency('sdl2')
  vulkan_dep = dependency('vulkan')
  assimp_dep = dependency('assimp')
  libjpeg_dep = dependency('libjpeg')
  threads_dep = dependency('threads')

  cc = meson.get_compiler('c')
  ffmpeg_opt = get_option('ffmpeg')
  if not ffmpeg_opt.disabled() and fs.exists('/usr/lib/x86_64-linux-gnu/libavformat.so')
    avformat_dep = cc.find_library('avformat', dirs: ['/usr/lib/x86_64-linux-gnu'], required: ffmpeg_opt)
    avcodec_dep = cc.find_library('avcodec', dirs: ['/usr/lib/x86_64-linux-gnu'], required: ffmpeg_opt)
    swscale_dep = cc.find_library('swscale', dirs: ['/usr/lib/x86_64-linux-gnu'], required: ffmpeg_opt)
    avutil_dep = cc.find_library('avutil', dirs: ['/usr/lib/x86_64-linux-gnu'], required: ffmpeg_opt)
    ffmpeg_ok = avformat_dep.found() and avcodec_dep.found() and swscale_dep.found() and avutil_dep.found()
    ffmpeg_deps = ffmpeg_ok ? [
      declare_dependency(
        compile_args: ['-I/usr/include/x86_64-linux-gnu'],
        dependencies: [avformat_dep, avcodec_dep, swscale_dep, avutil_dep],
      ),
    ] : []
  else
    avformat_dep = dependency('libavformat', required: ffmpeg_opt)
    avcodec_dep = dependency('libavcodec', required: ffmpeg_opt)
    swscale_dep = dependency('libswscale', required: ffmpeg_opt)
    avutil_dep = dependency('libavutil', required: ffmpeg_opt)
    ffmpeg_ok = avformat_dep.found() and avcodec_dep.found() and swscale_dep.found() and avutil_dep.found()
    ffmpeg_deps = ffmpeg_ok ? [avformat_dep, avcodec_dep, swscale_dep, avutil_dep] : []
  endif

  # DXVK and vkd3d are git submodules; build both from source.
  if not fs.exists(src_root / 'third_party/dxvk/meson.build')
    error('Missing submodule third_party/dxvk. Run: git submodule update --init --recursive')
  endif
  if not fs.exists(src_root / 'third_party/vkd3d/configure.ac')
    error('Missing submodule third_party/vkd3d. Run: git submodule update --init --recursive')
  endif
  if not fs.exists(src_root / 'third_party/spirv-headers/include/spirv/unified1/spirv.h')
    error('Missing submodule third_party/spirv-headers. Run: git submodule update --init --recursive')
  endif
  run_command(
    python3, files('scripts/patch_dxvk.py'),
    '--repo', src_root / 'third_party/dxvk',
    '--patch', src_root / 'patches/dxvk-native-blit.patch',
    check: true,
  )
  dxvk_proj = subproject('dxvk', default_options: [
    'enable_d3d8=false',
    'enable_d3d10=false',
    'enable_d3d11=false',
    'enable_dxgi=false',
    'native_sdl2=enabled',
    'native_sdl3=disabled',
    'native_glfw=disabled',
    'buildtype=release',
  ])
  dxvk_d3d9_dep = dxvk_proj.get_variable('d3d9_dep')
  vkd3d_inc = include_directories('third_party/vkd3d/include')

  vkd3d_input_list = run_command(
    python3, '-c',
    'import glob, os, sys; root = sys.argv[1]; paths = sorted(glob.glob(os.path.join(root, "third_party/vkd3d/**/*"), recursive=True) + glob.glob(os.path.join(root, "third_party/spirv-headers/include/**/*"), recursive=True)); [print(os.path.relpath(p, root)) for p in paths if os.path.isfile(p) and "/.git/" not in p and "/tests/" not in p and "/demos/" not in p]',
    src_root,
    check: true,
  ).stdout().strip().splitlines()
  vkd3d_inputs = files(vkd3d_input_list)

  vkd3d_build = custom_target(
    'vkd3d_build',
    input: vkd3d_inputs + files('scripts/build_vkd3d.py'),
    output: ['libvkd3d-shader.a', 'libvkd3d-common.a'],
    command: [
      python3, files('scripts/build_vkd3d.py'),
      '--source', src_root / 'third_party/vkd3d',
      '--spirv-headers', src_root / 'third_party/spirv-headers',
      '--build-dir', meson.current_build_dir() / 'vkd3d-build',
      '--out-shader', '@OUTPUT0@',
      '--out-common', '@OUTPUT1@',
    ],
  )

  # 1. Core refactored application modules (1,046 units in src/app/)
  subdir('src/app')

  # 2. Prebuilt CRT/math thunks
  crt_thunk_rel_list = run_command(
    python3, '-c',
    'import glob, os, sys; root = sys.argv[1]; [print(os.path.relpath(p, root)) for p in sorted(glob.glob(os.path.join(root, "data/crt_thunks/*.o")))]',
    src_root,
    check: true,
  ).stdout().strip().splitlines()
  crt_thunk_files = files(crt_thunk_rel_list)
  crt_thunk_paths = []
  foreach rel : crt_thunk_rel_list
    crt_thunk_paths += src_root / rel
  endforeach

  # 3. Fixed-VA linker script, trampolines, original thunks, and patched PE blobs
  layout_targets = custom_target(
    'mmd_layout',
    input: app_objs + crt_thunk_files + pe_section_files + files('data/original_thunks.json'),
    output: [
      'native.lds',
      'original_thunks.o',
      'tramp.o',
      'blob_hdr.o',
      'blob_rdata.o',
      'blob_data.o',
      'blob_rsrc.o',
    ],
    command: [
      python3, files('scripts/gen_layout.py'),
      '--app-obj-dir', meson.current_build_dir() / 'src/app',
      '--crt-thunks-dir', src_root / 'data/crt_thunks',
      '--pe-dir', src_root / 'data/pe_sections',
      '--thunks-json', src_root / 'data/original_thunks.json',
      '--out-dir', '@OUTDIR@',
      '--cc', meson.get_compiler('c').cmd_array()[-1],
      '--readelf', readelf_prog,
    ],
  )

  # 4. Platform & entry C/C++ libraries
  linux_c_platform_args = [
    '-fno-pie', '-fno-builtin',
    '-DMMD_HOST_LIBC', '-DMMD_FLTK_GUI', '-DMMD_VULKAN_BACKEND',
  ] + rename_c_defs

  lib_platform_c = static_library(
    'mmd_platform_c',
    files(
      'src/main.c',
      'src/platform/gui/win32_ui.c',
      'src/platform/gui/gdi_cairo.c',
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
    ),
    include_directories: inc_common,
    c_args: linux_c_platform_args,
    dependencies: [sdl2_dep, pangocairo_dep, cairo_xlib_dep],
  )

  lib_video_decoder = static_library(
    'mmd_video_decoder',
    files('src/platform/video/video_decoder.c'),
    include_directories: inc_common,
    c_args: linux_c_platform_args + (ffmpeg_ok ? ['-DMMD_FFMPEG_AVI'] : []),
    dependencies: [sdl2_dep, pangocairo_dep, cairo_xlib_dep] + ffmpeg_deps,
  )

  lib_symbol_labels = static_library(
    'mmd_symbol_labels',
    files('src/platform/sys/symbol_labels.c'),
    c_args: ['-fno-pie'],
  )

  lib_cpp_gfx = static_library(
    'mmd_cpp_gfx',
    [
      files(
        'src/platform/graphics/vulkan_backend.cpp',
        'src/platform/graphics/d3d9_switcher.cpp',
        'src/platform/graphics/d3d9_bridge.cpp',
        'src/platform/graphics/texture_loader.cpp',
        'src/platform/graphics/x_mesh_loader.cpp',
        'src/platform/graphics/d3dx_math.cpp',
        'src/platform/audio/audio_mixer.cpp',
      ),
      vk_shaders_spv_h,
    ],
    include_directories: inc_common,
    cpp_args: ['-fno-pie', '-DMMD_FLTK_GUI', '-DMMD_VULKAN_BACKEND'],
    dependencies: [sdl2_dep, libpng_dep, dxvk_d3d9_dep],
  )

  lib_fltk_gui = static_library(
    'mmd_fltk_gui',
    files('src/platform/gui/fltk_window.cpp'),
    include_directories: inc_common,
    cpp_args: ['-fno-pie', '-DMMD_FLTK_GUI', '-DMMD_VULKAN_BACKEND'] + fltk_cxx_args,
    dependencies: [pangocairo_dep, cairo_xlib_dep],
  )

  lib_effect_compiler = static_library(
    'mmd_effect_compiler',
    files('src/platform/graphics/effect_compiler.cpp'),
    include_directories: [inc_common, vkd3d_inc],
    cpp_args: ['-fno-pie', '-DMMD_VULKAN_BACKEND'],
    dependencies: [sdl2_dep, dxvk_d3d9_dep],
  )

  # 5. Final Linux native ELF executable
  mmd_exe = executable(
    'MikuMikuDance',
    app_objs + [
      layout_targets[1],
      layout_targets[2],
      layout_targets[3],
      layout_targets[4],
      layout_targets[5],
      layout_targets[6],
    ],
    objects: [
      lib_platform_c.extract_all_objects(recursive: true),
      lib_video_decoder.extract_all_objects(recursive: true),
      lib_symbol_labels.extract_all_objects(recursive: true),
      lib_cpp_gfx.extract_all_objects(recursive: true),
      lib_fltk_gui.extract_all_objects(recursive: true),
      lib_effect_compiler.extract_all_objects(recursive: true),
    ],
    link_depends: [layout_targets[0], vkd3d_build[0], vkd3d_build[1]] + crt_thunk_files,
    link_args: [
      '-no-pie',
      '-Wl,-T,' + layout_targets[0].full_path(),
      '-Wl,-z,noexecstack',
    ] + crt_thunk_paths + [
      vkd3d_build[0].full_path(),
      vkd3d_build[1].full_path(),
    ] + fltk_link_args + [
      '-lm', '-ldl',
    ],
    dependencies: [
      dxvk_d3d9_dep, vulkan_dep, assimp_dep, libjpeg_dep, libpng_dep,
      pangocairo_dep, cairo_xlib_dep, sdl2_dep, threads_dep,
    ] + ffmpeg_deps,
  )

  # 6. Stage Data/ and UserFile/ symlinks in build directory
  stage_assets = custom_target(
    'stage_assets',
    input: [mmd_exe],
    output: 'assets.stamp',
    build_by_default: true,
    command: [
      python3, files('scripts/stage_assets.py'),
      '--src-root', src_root,
      '--build-dir', meson.current_build_dir(),
      '--stamp', '@OUTPUT@',
    ],
  )

  run_target('run', command: [mmd_exe], depends: [stage_assets])
  run_target('run-dxvk', command: ['env', 'MMD_RENDERER=dxvk', mmd_exe], depends: [stage_assets])

else
  # ==========================================================================
  # Windows x64 cross-build (Native DirectX 9 + Native Vulkan + FLTK 1.4)
  # ==========================================================================
  win_ar_cmd = [zig_prog, 'ar']

  sysroot_opt = get_option('win64_sysroot')
  if sysroot_opt.startswith('/') or (build_machine.system() == 'windows' and sysroot_opt.contains(':'))
    win_sysroot = sysroot_opt
  else
    win_sysroot = src_root / sysroot_opt
  endif

  # On a native Windows host, prefer an existing MSYS2 UCRT64 installation.
  if not fs.exists(win_sysroot / 'include/FL/Fl.H') and build_machine.system() == 'windows'
    env_prefix = run_command(
      python3, '-c', 'import os; print(os.environ.get("MSYSTEM_PREFIX", ""))',
      check: false,
    ).stdout().strip()
    msys_candidates = []
    if env_prefix != ''
      msys_candidates += env_prefix
    endif
    msys_candidates += ['C:/msys64/ucrt64', 'C:/tools/msys64/ucrt64']
    foreach cand : msys_candidates
      if fs.exists(cand / 'include/FL/Fl.H')
        win_sysroot = cand
        break
      endif
    endforeach
  endif

  # On Linux (or Windows without MSYS2), download and extract UCRT64 automatically.
  if not fs.exists(win_sysroot / 'include/FL/Fl.H')
    message('Windows sysroot not found; downloading MSYS2 UCRT64 sysroot (this may take a minute)...')
    run_command(
      python3, files('scripts/setup_win64_sysroot.py'),
      '--root', src_root / 'third_party/win64',
      check: true,
    )
    win_sysroot = src_root / 'third_party/win64/sysroot/ucrt64'
    message('MSYS2 UCRT64 sysroot is ready.')
  endif
  if not fs.exists(win_sysroot / 'include/FL/Fl.H')
    error('Missing Windows sysroot at ' + win_sysroot)
  endif

  win_sys_inc = [
    '-I' + (win_sysroot / 'include'),
    '-I' + (win_sysroot / 'include/SDL2'),
    '-I' + (win_sysroot / 'include/cairo'),
    '-I' + (win_sysroot / 'include/pango-1.0'),
    '-I' + (win_sysroot / 'include/glib-2.0'),
    '-I' + (win_sysroot / 'lib/glib-2.0/include'),
    '-I' + (win_sysroot / 'include/harfbuzz'),
    '-I' + (win_sysroot / 'include/freetype2'),
    '-I' + (win_sysroot / 'include/libpng16'),
  ]

  win_shim_c_args = [
    '-fno-builtin',
    '-Wno-incompatible-pointer-types', '-Wno-int-conversion', '-Wno-inconsistent-dllimport',
    '-DMMD_HOST_LIBC', '-DMMD_FLTK_GUI', '-DMMD_VULKAN_BACKEND', '-DMMD_WIN32_NATIVE_D3D9',
    '-DSDL_MAIN_HANDLED', '-DMMD_FFMPEG_AVI',
  ] + rename_c_defs + win_sys_inc

  win_shim_cpp_args = [
    '-Wno-microsoft-exception-spec',
    '-DMMD_FLTK_GUI', '-DMMD_VULKAN_BACKEND', '-DSDL_MAIN_HANDLED',
  ] + win_sys_inc

  # 1. Compile raw Windows shims into an archive for symbol discovery & mmd_* isolation
  win_shims_raw = static_library(
    'mmd_win_shims_raw',
    [
      files(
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
        'src/platform/graphics/d3d9_bridge.cpp',
        'src/platform/graphics/texture_loader.cpp',
        'src/platform/graphics/x_mesh_loader.cpp',
        'src/platform/graphics/d3dx_math.cpp',
        'src/platform/graphics/effect_compiler.cpp',
        'src/platform/audio/audio_mixer.cpp',
      ),
      vk_shaders_spv_h,
    ],
    include_directories: inc_common,
    c_args: win_shim_c_args,
    cpp_args: win_shim_cpp_args,
  )

  win_shim_redef = custom_target(
    'win_shim_redef',
    input: [win_shims_raw],
    output: ['libmmd_win_shims.a', 'shim_redef.txt', 'app_redef.txt'],
    command: [
      python3, files('scripts/gen_win_shim_redef.py'),
      '--ar'] + win_ar_cmd + [
      '--in-archive', '@INPUT0@',
      '--out-archive', '@OUTPUT0@',
      '--out-shim-redef', '@OUTPUT1@',
      '--out-app-redef', '@OUTPUT2@',
    ],
  )

  # 2. Compile all 1,046 refactored app modules with app_redef.txt
  subdir('src/app')

  # 3. Pack app objects into an archive (avoids RLIMIT_NOFILE=1024 in zig lld)
  win_app_lib = custom_target(
    'win_app_lib',
    input: app_objs,
    output: 'libmmd_app.a',
    command: [
      python3, files('scripts/pack_archive.py'),
      '--ar'] + win_ar_cmd + [
      '--obj-dir', meson.current_build_dir() / 'src/app',
      '--out', '@OUTPUT@',
    ],
  )

  # 4. Generate & compile win_va_data.c (embedded PE blobs + VA->fn table + thunks)
  win_va_data_c = custom_target(
    'win_va_data_c',
    input: files('data/modules.json', 'data/original_thunks.json') + pe_section_files,
    output: 'win_va_data.c',
    command: [
      python3, files('scripts/gen_win_va_data.py'),
      '--modules-json', src_root / 'data/modules.json',
      '--thunks-json', src_root / 'data/original_thunks.json',
      '--pe-dir', src_root / 'data/pe_sections',
      '--out', '@OUTPUT@',
    ],
  )

  lib_win_va_data = static_library(
    'mmd_win_va_data',
    win_va_data_c,
    c_args: ['-O1'],
  )

  # 5. Host C/C++ sources (call real Windows d3d9.dll, Vulkan, FLTK 1.4 directly)
  win_lib_dir = win_sysroot / 'lib'
  win_sysroot_dll_libs = []
  foreach libname : [
    'fltk', 'fltk_images',
    'vulkan-1',
    'assimp',
    'avformat', 'avcodec', 'swscale', 'avutil',
    'pangocairo-1.0', 'pango-1.0', 'cairo', 'gobject-2.0', 'glib-2.0',
    'SDL2', 'png16', 'jpeg',
  ]
    win_sysroot_dll_libs += win_lib_dir / 'lib@0@.dll.a'.format(libname)
  endforeach

  mmd_exe = executable(
    'MikuMikuDance',
    [
      files(
        'src/main.c',
        'src/platform/sys/low_heap.c',
        'src/platform/sys/win_va_loader.c',
        'src/platform/sys/symbol_labels.c',
        'src/platform/graphics/vulkan_backend.cpp',
        'src/platform/graphics/d3d9_switcher.cpp',
        'src/platform/gui/fltk_window.cpp',
      ),
      vk_shaders_spv_h,
    ],
    include_directories: inc_common,
    c_args: ['-DMMD_HOST_LIBC', '-DMMD_FLTK_GUI', '-DMMD_VULKAN_BACKEND'],
    cpp_args: [
      '-Wno-microsoft-exception-spec',
      '-DMMD_FLTK_GUI', '-DMMD_VULKAN_BACKEND', '-DSDL_MAIN_HANDLED', '-DFL_DLL',
    ] + win_sys_inc,
    objects: [lib_win_va_data.extract_all_objects(recursive: true)],
    link_depends: [win_app_lib, win_shim_redef[0]],
    link_args: [
      win_app_lib.full_path(),
      '-Wl,--whole-archive',
      win_shim_redef[0].full_path(),
      '-Wl,--no-whole-archive',
    ] + win_sysroot_dll_libs + [
      '-ld3d9', '-ld3dcompiler_47',
      '-luser32', '-lgdi32', '-lcomdlg32', '-lcomctl32', '-lole32', '-luuid',
      '-lwinmm', '-lshell32', '-ladvapi32', '-lws2_32', '-lwinspool', '-limm32',
    ],
  )

  # 6. Stage required sysroot DLLs and asset symlinks alongside MikuMikuDance.exe
  custom_target(
    'stage_win_dlls',
    input: [mmd_exe],
    output: 'win_dlls.stamp',
    build_by_default: true,
    command: [
      python3, files('scripts/stage_win_dlls.py'),
      '--exe', mmd_exe.full_path(),
      '--sysroot', win_sysroot,
      '--src-root', src_root,
      '--out-dir', meson.current_build_dir(),
      '--stamp', '@OUTPUT@',
    ],
  )
endif
