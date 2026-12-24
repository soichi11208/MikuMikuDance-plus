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

cc = meson.get_compiler('c')
cpp = meson.get_compiler('cpp')
if cc.get_id() != 'clang' or cpp.get_id() != 'clang'
  error('LLVM/Clang is required as the C/C++ compiler')
endif

fs = import('fs')
python3 = find_program('python3', 'python')
clang_prog = find_program('clang')
llvm_ar_prog = find_program('llvm-ar', 'ar')
glslc_prog = find_program('glslc')

is_windows = host_machine.system() == 'windows'
src_root = meson.project_source_root()

inc_common = include_directories('include/core', 'include/platform')

bullet_dep = subproject('bullet').get_variable('bullet_dep')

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
  # Linux native build (Native Vulkan + FLTK 1.4)
  # ==========================================================================
  objcopy_prog = find_program('llvm-objcopy', 'objcopy')
  readelf_prog = find_program('llvm-readelf', 'readelf')

  fltk_prefix = src_root / 'third_party/fltk-linux/install'
  fltk_config_path = fltk_prefix / 'bin/fltk-config'
  if not fs.exists(fltk_config_path)
    message('Linux FLTK (X11/Xft, no Pango/Cairo/Wayland) not found; building FLTK...')
    run_command(
      python3, files('scripts/setup_fltk_linux.py'),
      '--root', src_root / 'third_party/fltk-linux',
      check: true,
    )
  endif
  fltk_config = find_program(fltk_config_path)

  fltk_cxx_args = run_command(fltk_config, '--cxxflags', check: true).stdout().split()
  fltk_link_args_raw = run_command(fltk_config, '--ldstaticflags', check: true).stdout().split()
  fltk_link_args = []
  foreach arg : fltk_link_args_raw
    if not (arg.contains('pango') or arg.contains('cairo') or arg.contains('glib') or arg.contains('gobject') or arg.contains('dbus') or arg.contains('wayland') or arg.contains('decor'))
      fltk_link_args += arg
    endif
  endforeach

  libpng_dep = dependency('libpng')
  sdl2_dep = dependency('sdl2')
  vulkan_dep = dependency('vulkan')
  assimp_dep = dependency('assimp')
  libjpeg_dep = dependency('libjpeg')
  threads_dep = dependency('threads')

  inc_d3d9_headers = [
    '-I' + (src_root / 'include/platform/d3d9_compat'),
    '-I' + (src_root / 'third_party/win32_headers'),
  ]
  inc_stb = include_directories('third_party/stb')

  # 1. Core refactored application modules (376 units in src/app/)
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
      '--cc', ' '.join(meson.get_compiler('c').cmd_array()),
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
      'src/platform/gui/gdi.c',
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
    include_directories: [inc_common, inc_stb],
    c_args: linux_c_platform_args,
    dependencies: [sdl2_dep],
  )

  lib_video_decoder = static_library(
    'mmd_video_decoder',
    files('src/platform/video/video_decoder.c'),
    include_directories: inc_common,
    c_args: linux_c_platform_args,
    dependencies: [libjpeg_dep, libpng_dep],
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
    cpp_args: ['-fno-pie', '-DMMD_FLTK_GUI', '-DMMD_VULKAN_BACKEND'] + inc_d3d9_headers,
    dependencies: [sdl2_dep, libpng_dep],
  )

  lib_fltk_gui = static_library(
    'mmd_fltk_gui',
    files('src/platform/gui/fltk_window.cpp'),
    include_directories: inc_common,
    cpp_args: ['-fno-pie', '-DMMD_FLTK_GUI', '-DMMD_VULKAN_BACKEND'] + fltk_cxx_args,
  )

  lib_effect_compiler = static_library(
    'mmd_effect_compiler',
    files('src/platform/graphics/effect_compiler.cpp'),
    include_directories: inc_common,
    cpp_args: ['-fno-pie', '-DMMD_VULKAN_BACKEND'] + inc_d3d9_headers,
    dependencies: [sdl2_dep],
  )

  lib_physics = static_library(
    'mmd_physics',
    files('src/platform/physics/mmd_physics.cpp'),
    include_directories: inc_common,
    cpp_args: ['-fno-pie'],
    dependencies: [bullet_dep],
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
      lib_physics.extract_all_objects(recursive: true),
    ],
    link_depends: [layout_targets[0]] + crt_thunk_files,
    link_args: [
      '-no-pie',
      '-Wl,-T,' + layout_targets[0].full_path(),
      '-Wl,-z,noexecstack',
    ] + crt_thunk_paths + fltk_link_args + [
      '-lm', '-ldl',
    ],
    dependencies: [
      vulkan_dep, assimp_dep, libjpeg_dep, libpng_dep,
      sdl2_dep, threads_dep, bullet_dep,
    ],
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

else
  # ==========================================================================
  # Windows x64 build (Native Vulkan + FLTK 1.4)
  # ==========================================================================
  win_ar_cmd = [llvm_ar_prog]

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
  elif win_sysroot == src_root / 'third_party/win64/sysroot/ucrt64' and not fs.exists(src_root / 'third_party/win64/sdl3-noconv.stamp')
    message('Updating Windows sysroot SDL3 (building iconv-free SDL3)...')
    run_command(
      python3, files('scripts/setup_win64_sysroot.py'),
      '--root', src_root / 'third_party/win64',
      check: true,
    )
  endif
  if not fs.exists(win_sysroot / 'include/FL/Fl.H')
    error('Missing Windows sysroot at ' + win_sysroot)
  endif

  win_sys_inc = [
    '-I' + (win_sysroot / 'include'),
    '-I' + (win_sysroot / 'include/SDL2'),
    '-I' + (win_sysroot / 'include/libpng16'),
    '-I' + (src_root / 'third_party/stb'),
    '-I' + (src_root / 'include/platform/d3d9_compat'),
  ]

  win_shim_c_args = [
    '-fno-builtin',
    '-Wno-incompatible-pointer-types', '-Wno-int-conversion', '-Wno-inconsistent-dllimport',
    '-DMMD_HOST_LIBC', '-DMMD_FLTK_GUI', '-DMMD_VULKAN_BACKEND',
    '-DSDL_MAIN_HANDLED',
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
        'src/platform/gui/gdi.c',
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

  # 2. Compile all 376 refactored app modules with app_redef.txt
  subdir('src/app')

  # 3. Pack app objects into an archive (avoids RLIMIT_NOFILE=1024 in lld)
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
        'src/platform/physics/mmd_physics.cpp',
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
    dependencies: [bullet_dep],
    link_depends: [win_app_lib, win_shim_redef[0]],
    link_args: [
      win_app_lib.full_path(),
      '-Wl,--whole-archive',
      win_shim_redef[0].full_path(),
      '-Wl,--no-whole-archive',
      '-pthread',
    ] + win_sysroot_dll_libs + [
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
