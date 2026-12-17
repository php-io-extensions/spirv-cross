# Log

## 2026-12-16

* Bundle created with ext-spirv-cross 0.11.0: 148 of the 152 functions of SPIRV-Cross's C API at 0.54 (`spirv_cross_c.h`, tag `sdk-1.3.239.0`), the floor Ubuntu 24.04 ships; 227 `SPVC_*` constants; eight handles. SPIR-V's own enumerators cross as ints. Built on Homebrew PHP 8.4 NTS and ZTS against C API 0.70 and on Debian Trixie aarch64, PHP 8.4 ZTS, against 0.64. [bindings](api/bindings.md), [handles](architecture/handles.md), [structs](architecture/structs.md), [build](runbooks/build.md).
* **Not bound**: `spvc_msl_shader_input_init`, `spvc_compiler_hlsl_set_resource_binding_flags`, `spvc_compiler_hlsl_set_root_constants_layout`, `spvc_compiler_hlsl_add_vertex_attribute_remap`. ext-guard takes none of their parameter types without a `typemap` entry, and the last two need a list-count refusal site. [bindings](api/bindings.md).
* **A context frees what it made**: each handle records its context. `spvc_context_destroy` and `spvc_context_release_allocations` clear that context's handles before the native call; handles of another context are kept. A handle from `fromPointer()` has no context. [handles](architecture/handles.md).
* **Refusals**, each with a probe in `tests/Probes`: `spvc-null-handle` (any handle that holds NULL, in any call but `spvc_context_destroy`), `spvc-spirv-word-count` (a word count past the module string in `spvc_context_parse_spirv`). The word-count probe reads 256 MiB of words: 8 TB does not allocate on Linux, which SPIRV-Cross reports as an error.
* **Tests** port SPIRV-Cross's `tests-other/` C API tests on its modules and follow the path an application takes: 20 pass, on the Mac and on Debian Trixie. Cases that only show up calling one function alone were removed.
* **Linking**: found by `spirv_cross_c.h`, not pkg-config. The shared C API library first (Debian, Ubuntu), then Homebrew's static archives with the C++ runtime; the module exports `get_module` only. The Linux version script is named after `PHP_NEW_EXTENSION` sets `$ext_srcdir`. [build](runbooks/build.md).

## 2026-12-17

* The version test takes the floor: `spvc_get_version`'s minor is 54 or more. It asked for 64, which Ubuntu 24.04's library is below.
* `scripts/support.php` writes SUPPORT.md and the README badge from the header at `sdk-1.3.239.0` and the stubs: 148 / 152. README, SECURITY.md, AGENTS.md and this bundle written.
* **152 / 152**: `spvc_msl_shader_input_init`, `spvc_compiler_hlsl_set_resource_binding_flags`, `spvc_compiler_hlsl_set_root_constants_layout` and `spvc_compiler_hlsl_add_vertex_attribute_remap` bound through four `typemap` entries; structs `spvc_hlsl_root_constants` and `spvc_hlsl_vertex_attribute_remap`. Each is tested on the path an HLSL compile takes; the vertex semantics match the `spirv-cross` command's `--set-hlsl-vertex-input-semantic`. [bindings](api/bindings.md)
* **Refusal `spvc-list-count`**: a count past the list, or an element that is not the struct, in the two list calls. Probed in `tests/Probes/ListCountTest.php`: three children crash with the check off. Run on the Mac (probe build ZTS, release NTS) and on Debian Trixie aarch64. [handles](architecture/handles.md)
