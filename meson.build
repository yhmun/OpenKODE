project('kd', 'c', 'cpp',
    meson_version: '>= 1.2.0',
    version: '0.1.0',
    license: 'MIT',
    license_files: ['LICENSE', 'LICENSE-APACHE-2.0', 'THIRD_PARTY_NOTICES.md'],
    default_options: [
        'warning_level=3',
        'werror=false',
    ]
)
proj_name = meson.project_name()
proj_ver = meson.project_version()
prefix = get_option('prefix')

opts = [
]
if get_option('buildtype') == 'release'
    opts += ['werror=true']
endif

c_args = [
]
cpp_args = [
]
args_maybe = [
]
cc = meson.get_compiler('c')
cpp = meson.get_compiler('cpp')
foreach a : args_maybe
    if cc.has_argument(a)
        c_args += a
    endif
    if cpp.has_argument(a)
        cpp_args += a
    endif
endforeach

ndebug = get_option('b_ndebug')
if ndebug == 'true' or (ndebug == 'if-release' and get_option('buildtype') == 'release')
    c_args += '-DKD_NDEBUG'
    cpp_args += '-DKD_NDEBUG'
endif

deps = [
]

libs = [
]

incs = [
  include_directories('.', 'include'),
]

srcs = files(
    'src/application.c',
    'src/attribute.c',
    'src/bluetooth.c',
    'src/debug.c',
    'src/dxtcomp.c',
    'src/error.c',
    'src/event.c',
    'src/file.c',
    'src/float64.c',
    'src/formatted.c',
    'src/imgdec.c',
    'src/io.c',
    'src/locale.c',
    'src/math.c',
    'src/memory.c',
    'src/perfcounter.c',
    'src/socket.c',
    'src/string.c',
    'src/thread.c',
    'src/thread_storage.c',
    'src/time.c',
    'src/timer.c',
    'src/tls.c',
    'src/utility.c',
    'src/window.c',
)

conf_data = configuration_data()
conf_data.set('PROJECT_NAME', 'OpenKODE')
conf_h = configure_file(
    input: 'include/config.h.in',
    output: 'config.h',
    configuration: conf_data
)

if host_machine.system() in ['linux']
    kd_lib = library(proj_name,
        sources: srcs,
        include_directories: incs,
        link_with: libs,
        dependencies: deps,
        cpp_args: cpp_args,
        c_args: c_args,
        override_options: opts + ['b_lundef=false'],
        version: proj_ver,
        soversion: proj_ver.split('.')[0],
        install_dir: get_option('libdir'),
        install: true)
else
    kd_lib = static_library(proj_name,
        sources: srcs,
        include_directories: incs,
        link_with: libs,
        dependencies: deps,
        cpp_args: cpp_args,
        c_args: c_args,
        override_options: opts,
        install_dir: prefix / get_option('libdir'),
        install: true)
endif

kd_dep = declare_dependency(
    link_with: kd_lib,
    include_directories: incs)

install_data(meson.project_license_files(),
    install_dir: prefix / 'licenses' / proj_name)
install_subdir('include',
    install_dir: prefix / get_option('includedir'),
    strip_directory: true)

pconf = import('pkgconfig')
pconf.generate(
    name: proj_name,
    filebase: proj_name,
    version: proj_ver,
    libraries: kd_lib,
    description: 'OpenKODE Core library for portable native applications',
)

subdir('tests')
