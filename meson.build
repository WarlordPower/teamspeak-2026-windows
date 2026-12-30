project('teamspeak_2026', 'c', version : '3.6.2', default_options : ['c_std=c11', 'warning_level=2'])

c = meson.get_compiler('c')
deps = [dependency('dl')]

executable('teamspeak_2026', 'bin/main.c', 'src/input.c', 'src/options.c', dependencies : deps, install : true)
