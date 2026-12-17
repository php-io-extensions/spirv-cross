---
type: API
title: Bindings
description: Every bound SPIRV-Cross C API function, handle, struct and constant group, by the stub that declares it, and the four functions of the floor not bound.
resource: stubs/
tags: [spirv-cross, api]
status: draft
generated: { by: claude/opus-5.5, at: 2026-12-17T02:00:00-05:00 }
sources:
  - id: stubs
    resource: stubs/
    title: The stubs
  - id: capi
    resource: https://github.com/KhronosGroup/SPIRV-Cross/blob/sdk-1.3.239.0/spirv_cross_c.h
    title: SPIRV-Cross C API header at sdk-1.3.239.0 (C API 0.54)
  - id: support
    resource: scripts/support.php
    title: The coverage script
---

# Overview

`spirv_cross_c.h` at tag `sdk-1.3.239.0`, C API 0.54, declares 152 functions; all are bound.[^capi] `scripts/support.php` reads the header at that tag and the stubs, and writes SUPPORT.md and the README badge.[^support]

| Stub | C file | Functions | Classes |
|---|---|---|---|
| `spirv_cross.stub.php` | `src/spirv_cross.c` | 9: `spvc_get_version`, `spvc_get_commit_revision_and_timestamp`, `spvc_context_create`, `spvc_context_destroy`, `spvc_context_release_allocations`, `spvc_context_get_last_error_string`, `spvc_context_set_error_callback`, `spvc_context_parse_spirv`, `spvc_context_create_compiler` | handles `spvc_context`, `spvc_parsed_ir`; the constants |
| `spvc_compiler.stub.php` | `src/spvc_compiler.c` | 57: options, compile, header lines, extensions, buffer flattening, stage output masks, interface variables, shader resources, decorations and names of IDs and members, entry points, execution modes, builtins, combined image samplers, specialization constants, buffer ranges, declared capabilities and extensions, block names and decorations | handles `spvc_compiler`, `spvc_compiler_options`, `spvc_set`; structs `spvc_entry_point`, `spvc_combined_image_sampler`, `spvc_specialization_constant`, `spvc_buffer_range` |
| `spvc_reflection.stub.php` | `src/spvc_reflection.c` | 39: the two resource lists, `spvc_compiler_get_type_handle`, the 19 `spvc_type_*` facts, struct size, member size, offset and strides, the 9 constant scalars, subconstants, the constant's type | handles `spvc_resources`, `spvc_type`, `spvc_constant`; structs `spvc_reflected_resource`, `spvc_reflected_builtin_resource` |
| `spvc_msl.stub.php` | `src/spvc_msl.c` | 38: seven `_init` calls (`spvc_msl_shader_input_init` takes `spvc_msl_shader_interface_var`, the struct's other name), `spvc_msl_get_aux_buffer_struct_version`, and the `spvc_compiler_msl_*` calls | structs `spvc_msl_vertex_attribute`, `spvc_msl_shader_interface_var`, `spvc_msl_shader_interface_var_2`, `spvc_msl_resource_binding`, `spvc_msl_constexpr_sampler`, `spvc_msl_sampler_ycbcr_conversion` |
| `spvc_hlsl.stub.php` | `src/spvc_hlsl.c` | 9: `spvc_hlsl_resource_binding_init`, `spvc_compiler_hlsl_set_root_constants_layout`, `spvc_compiler_hlsl_add_vertex_attribute_remap`, `spvc_compiler_hlsl_remap_num_workgroups_builtin`, `spvc_compiler_hlsl_set_resource_binding_flags`, `spvc_compiler_hlsl_add_resource_binding`, `spvc_compiler_hlsl_is_resource_used`, `spvc_compiler_buffer_is_hlsl_counter_buffer`, `spvc_compiler_buffer_get_hlsl_counter_buffer` | structs `spvc_hlsl_resource_binding`, `spvc_hlsl_resource_binding_mapping`, `spvc_hlsl_root_constants`, `spvc_hlsl_vertex_attribute_remap` |

# Typemap

Four C types reach PHP through `typemap` entries in `bindings.json`:

| C type | PHP | Why |
|---|---|---|
| `spvc_msl_shader_input *` | `spvc_msl_shader_interface_var` | the header names one struct twice: one struct, one class |
| `spvc_hlsl_binding_flags` | `int` | a `typedef unsigned` mask of the `SPVC_HLSL_BINDING_AUTO_*` bits |
| `spvc_hlsl_root_constants *` | `array` | a C array with a count: a list of `spvc_hlsl_root_constants` |
| `spvc_hlsl_vertex_attribute_remap *` | `array` | a C array with a count: a list of `spvc_hlsl_vertex_attribute_remap` |

The two lists are copied into a C array for the call; SPIRV-Cross copies the elements, a remap's `semantic` into a `std::string`, before it returns.

# Constants

`spirv_cross.stub.php` registers the 227 `SPVC_*` enumerators and version macros of the header at 0.54 with `@cvalue`: the C API version, result codes, capture modes, backends, resource types, builtin resource types, base types, compiler options, and the MSL and HLSL enums.[^stubs] A compiler option's value carries the bits that say which backend it belongs to, as in C.

SPIR-V's own enumerators (`SpvDecoration`, `SpvExecutionModel`, `SpvBuiltIn`, `SpvStorageClass`, `SpvDim`, `SpvImageFormat`, `SpvCapability`, …) are declared by the SPIR-V registry's `spirv.h`, not by this API. Calls take and answer them as `int`; the tests name the few they use in `tests/Pest.php`.

Later C API versions add functions and options (Debian Trixie has 0.64, Homebrew 0.70). They wait for the floor to move.

[^stubs]: The stubs
[^capi]: SPIRV-Cross C API header at sdk-1.3.239.0 (C API 0.54)
[^support]: The coverage script
