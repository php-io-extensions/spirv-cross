---
type: Module
title: Structs
description: Struct classes copied into a native struct for a call and filled by the _init calls, lists copied out as an array and its length, the module string in, the compiled source out, and the error callback.
resource: src/runtime.c
tags: [spirv-cross, structs]
status: draft
generated: { by: claude/fable-5.2, at: 2026-12-17T00:30:00-05:00 }
sources:
  - id: runtime
    resource: src/runtime.c
    title: The field readers and writers, the error callback trampoline
  - id: msl
    resource: src/spvc_msl.c
    title: The MSL struct copies
  - id: hlsl
    resource: src/spvc_hlsl.c
    title: The HLSL struct copies
  - id: compiler
    resource: src/spvc_compiler.c
    title: The list copies
---

# Overview

Struct classes are `final`, not cloneable, not serializable, with one typed public property per C field, each with the default a zeroed C struct has. `phpspvc_struct_setup` sets them up; they hold no native pointer.[^runtime]

# In

A call that takes a struct reads the object's properties into a native struct on the stack and passes its address: `phpspvc_*_in` beside the call. The native struct lasts for the call; SPIRV-Cross copies what it keeps.[^msl][^hlsl]

* A property that was `unset()` raises the engine's uninitialized-property `Error` when it is read. The readers leave it pending and the call returns before SPIRV-Cross is called.
* `spvc_hlsl_resource_binding`'s `cbv`, `uav`, `srv` and `sampler` are `spvc_hlsl_resource_binding_mapping` objects, read one by one.
* `spvc_msl_sampler_ycbcr_conversion`'s `swizzle` is an array read by index 0 to 3; an index it lacks is 0.

# Out

* An `_init` call (`spvc_msl_vertex_attribute_init`, `spvc_msl_resource_binding_init`, `spvc_hlsl_resource_binding_init`, …) calls the C `_init` on a native struct and writes each field into the object it was given: `phpspvc_*_out`. `spvc_hlsl_resource_binding_init` makes the four mapping objects.
* A list SPIRV-Cross answers as a pointer and a count (resources, entry points, combined image samplers, specialization constants, buffer ranges, execution modes, capabilities, extensions, decorations, subconstants) is copied into a PHP array of objects, ints or strings, written to the by-reference array with its length in the by-reference count. The pointer is the context's; the copy is PHP's.[^compiler]
* `spvc_compiler_get_work_group_size_specialization_constants` fills the three objects it is given.
* `spvc_compiler_compile` writes a copy of the source into its by-reference string. A `const char *` answer is copied; one that may be NULL is `?string`.

# The module

`spvc_context_parse_spirv` passes the PHP string's bytes as the words. SPIRV-Cross's parser copies them before the call returns, so the string is not kept.

# The error callback

`spvc_context_set_error_callback` stores the callable in module global `callbacks`, by the context's address, for the request, and gives SPIRV-Cross `phpspvc_error_callback` with the context as its userdata. SPIRV-Cross calls it inside `report_error`, on the calling thread, each time the context records an error. A context whose callable was set on another thread reports nothing on this one: the callable belongs to the other thread's engine. `null` clears it; `spvc_context_destroy` drops it.[^runtime]

[^runtime]: The field readers and writers, the error callback trampoline
[^msl]: The MSL struct copies
[^hlsl]: The HLSL struct copies
[^compiler]: The list copies
