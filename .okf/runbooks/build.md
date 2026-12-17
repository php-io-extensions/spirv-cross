---
type: Runbook
title: Build, install, test
description: How SPIRV-Cross is found and linked on macOS and Linux, release and probe builds, and the test runs that gate a commit.
resource: config.m4
tags: [spirv-cross, build]
status: draft
generated: { by: claude/fable-5.2, at: 2026-12-17T00:30:00-05:00 }
sources:
  - id: m4
    resource: config.m4
    title: config.m4
  - id: map
    resource: src/spirv_cross.map
    title: The Linux version script
  - id: pest
    resource: tests/Pest.php
    title: The test helpers and probe children
---

# Finding and linking SPIRV-Cross

`config.m4` finds the prefix by `include/spirv_cross/spirv_cross_c.h` under `--with-spirv-cross-dir`, `/opt/homebrew`, `/usr/local`, then `/usr`, and fails when `SPVC_C_API_VERSION_MINOR` is below 54. Homebrew installs no pkg-config file for the C API, so pkg-config is not used; ext-guard reads the header path out of `config.m4` to find the headers it checks stubs against.[^m4]

It then links a test program that calls `spvc_context_create`, trying in order:

1. `-lspirv-cross-c-shared`: Debian's and Ubuntu's shared C API library, which carries every backend.
2. The static archives, `-lspirv-cross-c -lspirv-cross-reflect -lspirv-cross-cpp -lspirv-cross-msl -lspirv-cross-hlsl -lspirv-cross-glsl -lspirv-cross-util -lspirv-cross-core`, with `-lc++`: Homebrew.
3. The same archives with `-lstdc++ -lm`.

The module exports `get_module` only (`-exported_symbol` on macOS, `src/spirv_cross.map` on Linux), so a static SPIRV-Cross stays local.[^map] The version script is named after `PHP_NEW_EXTENSION`, which sets `$ext_srcdir`; named before it, the path is `/src/spirv_cross.map` and the Linux link fails.

Floors: Ubuntu 24.04 has C API 0.54 (`2021.01.15+1.3.239`). Debian Trixie has 0.64. Homebrew has 0.70.

# Build and install

macOS: `bash install-macos.sh` builds in a temp copy for Homebrew `php@8.4` and `php@8.4-zts`, installs, ad-hoc signs and enables `30-spirv_cross.ini`. It fails on any warning from `src/`.

Linux (Debian Trixie, Ubuntu 24.04): `apt install libspirv-cross-c-shared-dev`, then `bash install-debian-trixie.sh` in the checkout. It needs sudo to install the `.so` and the ini files, and cleans the build products out of the checkout.

Probe build: `SPVC_CONFIGURE=--enable-spirv-cross-probes bash install-macos.sh /opt/homebrew/opt/php@8.4-zts/bin/php`. Run `tests/Probes`, then reinstall the release build. Never ship a probe build.

# Tests

`composer install`, then `XDEBUG_MODE=off php -d memory_limit=128M vendor/bin/pest`. Gate a commit on the exit code. Remove `vendor/` and `composer.lock` afterwards.

* `CApiTest`, `MslTest` and `HlslGlslTest` port SPIRV-Cross's `tests-other/` C API tests and run on its modules, kept base64 in `tests/Fixtures/spirv.php`, beside one small vertex module of its own for the HLSL vertex semantics, its GLSL source in the comment. 24 pass.
* `tests/Probes` (8 tests) skip on a release build. Each child runs with `-n` and `extension_dir/spirv_cross.so` alone, and on macOS under libgmalloc with Zend's allocator off, so a read of freed or short memory faults.[^pest]
* The Mac's Pest hook takes one file per command.

Runs so far: Homebrew PHP 8.4 NTS and ZTS on macOS against C API 0.70; Debian Trixie aarch64, PHP 8.4 ZTS, against 0.64. CI builds and loads on ubuntu-24.04 (0.54) and macos-15; it does not run the suite.

[^m4]: config.m4
[^map]: The Linux version script
[^pest]: The test helpers and probe children
