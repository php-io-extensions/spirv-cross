---
type: Runbook
title: Adding a binding
description: Declare it in the stub for its group, regenerate arginfo, implement it beside that group, test it on the path an application takes, and refresh coverage.
resource: stubs/
tags: [spirv-cross, contributing]
status: draft
generated: { by: claude/fable-5.2, at: 2026-12-17T00:30:00-05:00 }
sources:
  - id: build
    resource: runbooks/build.md
    title: Build runbook
  - id: bindings
    resource: api/bindings.md
    title: Bindings
---

# Overview

Every function of the 0.54 header is bound ([bindings](/api/bindings.md)). Anything new comes with a new floor: a function a later C API added is bound once Ubuntu's SPIRV-Cross reaches it and `config.m4`'s check moves with it.[^bindings]

1. Check the function exists in `spirv_cross_c.h` at the floor's tag (`sdk-1.3.239.0`). Add it, its class or its `@cvalue` constant to the stub of its group: `spvc_compiler.stub.php`, `spvc_reflection.stub.php`, `spvc_msl.stub.php`, `spvc_hlsl.stub.php`, or `spirv_cross.stub.php` for context calls and constants. ext-guard checks the stub against the header: every C parameter is a PHP parameter of its own type. A C type it does not take needs a `typemap` entry, which the maintainer adds.
2. `php84 /opt/homebrew/opt/php@8.4/lib/php/build/gen_stub.php stubs`. Commit the stub and the arginfo.
3. Read the call in `spirv_cross_c.cpp` at the floor's tag: what it dereferences, and what it reads by a count. Implement it in the C file that includes that arginfo, one written-out `ZEND_FUNCTION` per stub function. Every handle goes through `PHPSPVC_PARAM_LIVE`, which also names the context of whatever the call makes ([handles](/architecture/handles.md)). A struct is copied in with a `phpspvc_*_in` and out with a `phpspvc_*_out` ([structs](/architecture/structs.md)); after reading one, return when an exception is pending. A new handle class gets `phpspvc_handle_setup`, `PHPSPVC_HANDLE_METHODS`, and `pointer`/`fromPointer` under `glue` in `bindings.json`. A new struct gets `phpspvc_struct_setup`.
4. A count or length PHP gives that SPIRV-Cross reads memory by is a crash: it gets a probe in `tests/Probes` first, then its refusal and its `sites` entry.
5. Write the test on the path an application takes, from SPIRV-Cross's own `tests-other/` where it has one; watch it fail, build per [build](/runbooks/build.md), watch it pass.[^build]
6. `php84 scripts/support.php` refreshes SUPPORT.md and the README badge.

[^build]: Build runbook
[^bindings]: Bindings
