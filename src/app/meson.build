app_modules_raw = run_command(
  python3, '-c',
  'import json, os, sys; m = json.load(open(sys.argv[1])); [print(e["va"] + "|" + os.path.relpath(e["file"], "src/app") + "|" + os.path.splitext(os.path.basename(e["file"]))[0]) for e in m]',
  meson.project_source_root() / 'data/modules.json',
  check: true,
).stdout().strip().splitlines()

app_objs = []
app_compile_script = files('../../scripts/compile_app_unit.py')
coff_tools_file = files('../../scripts/coff_tools.py')
app_cflags_file = files('../../data/cflags.txt')
core_inc_dir = meson.project_source_root() / 'include/core'

foreach row : app_modules_raw
  parts = row.split('|')
  va = parts[0]
  rel_src = parts[1]
  stem = parts[2]
  out_name = '@0@_@1@.o'.format(stem, va)
  dep_name = '@0@_@1@.d'.format(stem, va)

  if is_windows
    unit_inputs = [files(rel_src), app_cflags_file, app_compile_script, coff_tools_file, win_shim_redef[2]]
    unit_cmd = [
      python3, app_compile_script,
      '--target', 'windows',
      '--cc', clang_prog,
      '--cflags-file', app_cflags_file,
      '--core-inc', core_inc_dir,
      '--va', va,
      '--src', '@INPUT0@',
      '--out', '@OUTPUT@',
      '--depfile', '@DEPFILE@',
      '--redef-file', win_shim_redef[2].full_path(),
    ]
  else
    unit_inputs = [files(rel_src), app_cflags_file, app_compile_script, coff_tools_file]
    unit_cmd = [
      python3, app_compile_script,
      '--target', 'linux',
      '--cc', clang_prog,
      '--objcopy', objcopy_prog,
      '--cflags-file', app_cflags_file,
      '--core-inc', core_inc_dir,
      '--va', va,
      '--src', '@INPUT0@',
      '--out', '@OUTPUT@',
      '--depfile', '@DEPFILE@',
    ]
  endif

  app_objs += custom_target(
    'app_@0@_@1@'.format(stem, va),
    input: unit_inputs,
    output: out_name,
    depfile: dep_name,
    command: unit_cmd,
  )
endforeach
