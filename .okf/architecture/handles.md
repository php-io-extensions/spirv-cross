---
type: Module
title: Handles
description: One PHP object per native pointer and class; each handle records the context that frees it and is cleared when that context is destroyed or releases its allocations; the three refusals.
resource: src/runtime.c
tags: [spirv-cross, zend, lifetime]
status: draft
generated: { by: claude/opus-5.5, at: 2026-12-17T02:00:00-05:00 }
sources:
  - id: runtime
    resource: src/runtime.c
    title: phpspvc_handle, the identity table and the owner
  - id: module
    resource: src/spirv_cross.c
    title: The context calls and the word-count refusal
  - id: capi
    resource: https://github.com/KhronosGroup/SPIRV-Cross/blob/sdk-1.3.239.0/spirv_cross_c.cpp
    title: SPIRV-Cross C API implementation at sdk-1.3.239.0
  - id: probes
    resource: tests/Probes/
    title: The probe tests
---

# Overview

A handle is `phpspvc_handle { void *ptr; spvc_context owner; zend_object std; }`. `ptr` is the native object, or NULL once destroyed, freed with its context, or when made by `fromPointer(0)`. `free_obj` drops the identity entry and frees nothing native. `phpspvc_box` returns the PHP object already stored for that address and class, or a new one; the identity table is module global `boxes`, keyed by (address, class), one per ZTS thread.[^runtime]

The eight handle classes: `spvc_context`, `spvc_parsed_ir`, `spvc_compiler`, `spvc_compiler_options`, `spvc_set`, `spvc_resources`, `spvc_type`, `spvc_constant`.

# The context that frees a handle

SPIRV-Cross has no call that frees a compiler, an IR, options, a set or resources alone. A context keeps everything it allocates; `spvc_context_release_allocations` frees it all and `spvc_context_destroy` deletes the context with it. A type and a constant live inside their compiler.[^capi]

So each handle records its context in `owner`:

* `PHPSPVC_PARAM_LIVE` reads every handle parameter. It sets module global `owner` to the context itself for a `spvc_context`, and to the handle's `owner` for any other.
* `phpspvc_box` gives a new handle that `owner`, unless it is a context.
* `spvc_context_destroy` and `spvc_context_release_allocations` call `phpspvc_release_owned` before the native call: every handle in `boxes` with that owner has `ptr` and `owner` cleared and leaves the table. Handles of another context are kept.[^module]
* `fromPointer()` clears `owner` first, so a handle made from an address has none and is never cleared: the caller keeps that address valid.

`spvc_context_destroy` takes its context without the check: SPIRV-Cross deletes the pointer, and deleting NULL does nothing, so a second destroy passes through. It also drops the context's error callback.

# Refusals

Each has a probe in `tests/Probes` that shows the crash with the check off.[^probes]

| Site | Check | Where |
|---|---|---|
| `spvc-null-handle` | a handle that holds NULL, in any call but `spvc_context_destroy` | `phpspvc_param_live`, through `PHPSPVC_PARAM_LIVE` |
| `spvc-spirv-word-count` | `$word_count` below 0 or past the words the module string holds | `spvc_context_parse_spirv` |
| `spvc-list-count` | a count below 0 or past the list, or an element within it that is not an object of the struct's class | `phpspvc_list_in` in `src/spvc_hlsl.c`: `spvc_compiler_hlsl_set_root_constants_layout`, `spvc_compiler_hlsl_add_vertex_attribute_remap` |

The first covers a destroyed context, a compiler or options whose context was destroyed or released its allocations, and a handle from `fromPointer(0)`. The second: `Parser`'s constructor copies `word_count` words from the pointer it is given, whatever the string's length.[^capi] The probe passes a 16-byte module with a count of 256 MiB of words: the allocation succeeds on macOS and Linux and the copy reads off the heap. An 8 TB count is refused by Linux's allocator, which SPIRV-Cross reports as an ordinary error, so it proves nothing there.

The third guards the copy the binding makes for SPIRV-Cross: each of `$count` elements is read as the struct, so a missing index or a value that is not that object is read as one. The probes pass one element with a count of 2^20, and a list holding an int: both crash the child with the check off.

Pass-through: words that are not SPIR-V answer `SPVC_ERROR_INVALID_SPIRV` with `Invalid SPIRV format` as the last error.

[^runtime]: phpspvc_handle, the identity table and the owner
[^module]: The context calls and the word-count refusal
[^capi]: SPIRV-Cross C API implementation at sdk-1.3.239.0
[^probes]: The probe tests
