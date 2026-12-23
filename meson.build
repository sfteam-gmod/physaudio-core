project(
  'PhysAudio',
  'c',
  'cpp',
  version: 'dev0',
  default_options: ['c_std=c23', 'cpp_std=c++23'],
)

inc = include_directories(
  'include',
  'deps/gmodc/include',
  'deps/steam-audio/include',
  'deps/miniaudio'
)

srcs = ['src/gmod_entry.c', 'deps/gmodc/include/GarrysMod/Lua/CCompat.cpp']
is_win = host_machine.system() == 'windows'
cc = meson.get_compiler('c')
gmd_sfx = is_win ? 'win64' : 'linux64'

steamaudio_dir = meson.current_source_dir() / 'deps/steam-audio' / (is_win ? 'windows-x64' : 'linux-x64')

phonon_dep = cc.find_library('phonon', dirs: steamaudio_dir, required: true)

link_flags = is_win ? [] : ['-Wl,-rpath,$ORIGIN']

shared_library(
  f'gmcl_physaudio_@gmd_sfx@',
  srcs,
  include_directories: inc,
  dependencies: [phonon_dep],
  link_args: link_flags,
  name_prefix: '',
  name_suffix: 'dll',
)
