project('jan_2026', 'c', version : '0.8.8', default_options : ['c_std=c11', 'warning_level=2'])

c = meson.get_compiler('c')
deps = [dependency('m')]

executable('jan_2026', 'bin/main.c', 'src/options.c', dependencies : deps, install : true)
