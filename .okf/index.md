---
okf_version: "0.2"
---

# ext-spirv-cross

1:1 PHP bindings of SPIRV-Cross's C API at C API 0.54: contexts, parsing a SPIR-V module, compilers for MSL, GLSL, HLSL, C++ and JSON reflection with their options, reflection of resources, types and constants, decorations, entry points, combined image samplers, and the MSL and HLSL resource remaps. Version 0.11.0. Linux and macOS.

# API

* [Bindings](api/bindings.md) — Functions, handles, structs and constants by stub, and the four functions not bound.

# Architecture

* [Handles](architecture/handles.md) — Identity table, the context that frees each handle, and the two refusals.
* [Structs](architecture/structs.md) — Structs copied in for a call and out by `_init`, lists copied out, the error callback.

# Runbooks

* [Build, install, test](runbooks/build.md) — Finding and linking SPIRV-Cross on each platform, release and probe builds, and the runs that gate a commit.
* [Adding a binding](runbooks/adding-a-binding.md) — Stub, gen_stub, one C file per stub, `config.m4`, coverage.
