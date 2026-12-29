# Contributing to OpenKODE

Thank you for helping make OpenKODE better. Whether you are fixing a bug,
improving documentation, or proposing a feature, your contribution is welcome.

OpenKODE is in its early stages. Thoughtful feedback and small, focused changes
are especially valuable as the project takes shape.

## Before You Begin

- **Found a bug?** Open an issue describing what happened, what you expected,
  and how to reproduce it. Include your environment and version when relevant.
- **Have an idea?** Open an issue to discuss the problem and your proposed
  approach, especially before starting a large change.
- **Found a security vulnerability?** Please report it privately as described
  in our [security policy](SECURITY.md), rather than opening a public issue.

## Set Up Your Environment

You will need Meson 1.2 or later and Ninja.
Configure and build a debug version from the repository root:

```sh
meson setup build/debug --buildtype=debug
meson compile -C build/debug
```

For release builds and more information, see the [README](README.md).

## Make Your Changes

1. Create a branch for your work.
2. Keep changes focused and follow the existing code style.
3. Update the documentation when your changes affect users or contributors.
4. Build the project before submitting.

The project includes a `.clang-format` configuration. To format the C source
files, run:

```sh
clang-format -i src/*.c
```

## Submit a Pull Request

When your changes are ready, open a pull request with:

- A concise summary of what changed and why.
- A link to any related issue.
- Any relevant limitations or follow-up work.

Please be respectful and constructive in discussions and reviews. Thank you
for contributing!
