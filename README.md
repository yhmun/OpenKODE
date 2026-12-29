# OpenKODE

[![Project license: MIT](https://img.shields.io/badge/project%20license-MIT-blue)](LICENSE)
[![Build](https://github.com/yhmun/OpenKODE/actions/workflows/build.yml/badge.svg?branch=main)](https://github.com/yhmun/OpenKODE/actions/workflows/build.yml)

**A foundation for portable native development.**

OpenKODE is a C project based on the
[Khronos OpenKODE standard](https://www.khronos.org/openkode/): a portable
foundation for native applications that use operating system and multimedia
resources.

The standard brings together a core operating system abstraction and a
graphics and media architecture designed to help applications move between
platforms with fewer source changes. Learn more from the
[Khronos OpenKODE overview](https://www.khronos.org/openkode/).

## Getting Started

### Requirements

- [Meson](https://mesonbuild.com/) 1.2 or later
- [Ninja](https://ninja-build.org/)

### Build

Run the following commands from the repository root.
The build produces a library; Meson's `default_library` option controls whether
it is shared or static.
Release builds treat compiler warnings as errors; debug builds do not by default.

**Debug**

```sh
meson setup build/debug --buildtype=debug
meson compile -C build/debug
```

**Release**

```sh
meson setup build/release --buildtype=release
meson compile -C build/release
```

## Specifications

- [OpenKODE 1.0.3](https://registry.khronos.org/OpenKODE/specs/openkode.1.0.3.pdf)
- [EGL 1.5](https://registry.khronos.org/EGL/specs/eglspec.1.5.pdf)

## Contributing

Contributions and feedback are welcome. See the
[contributing guide](CONTRIBUTING.md) to get started. For security reports,
please follow the [security policy](SECURITY.md).

Build artifacts are generated under `build/`. The project includes a
clang-format configuration for formatting the C source files:

```sh
clang-format -i src/*.c
```

## License

Project-authored code is distributed under the [MIT License](LICENSE).
Third-party headers are subject to their own terms; see
[Third-Party Notices](THIRD_PARTY_NOTICES.md).
