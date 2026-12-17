<div align="center" id="header">

<h1>ext-spirv-cross</h1>

<h3>SPIRV-Cross bound 1:1 into PHP 8.4+, at the 0.54 C API</h3>


[![CI](https://img.shields.io/github/actions/workflow/status/php-io-extensions/spirv-cross/ci.yml?style=flat-square&label=CI)](https://github.com/php-io-extensions/spirv-cross/actions/workflows/ci.yml)
[![SPIRV-Cross C API](https://img.shields.io/badge/SPIRV--Cross_C_API-100.0%25_%28152%2F152%29-blue?style=flat-square)](SUPPORT.md)
[![Packagist](https://img.shields.io/packagist/v/php-io-extensions/spirv-cross?style=flat-square)](https://packagist.org/packages/php-io-extensions/spirv-cross)
[![PHP](https://img.shields.io/packagist/dependency-v/php-io-extensions/spirv-cross/php?style=flat-square&label=PHP)](https://packagist.org/packages/php-io-extensions/spirv-cross)
[![License](https://img.shields.io/github/license/php-io-extensions/spirv-cross?style=flat-square)](LICENSE)
[![Platform](https://img.shields.io/badge/platform-linux_%7C_macos-blue?style=flat-square&logo=linux&logoColor=white)](#requirements)
[![OKF](https://img.shields.io/badge/OKF-0.2-6f42c1?style=flat-square&label=knowledge%20bundle)](.okf/index.md)
[![PIE](https://img.shields.io/badge/PIE-installable-4f5b93?style=flat-square&logo=php&logoColor=white)](https://github.com/php/pie)

</div>

Vulkan takes shaders as SPIR-V. Metal takes Metal Shading Language, OpenGL takes GLSL in the dialect of its version, Direct3D takes HLSL. A shader kept as one SPIR-V module has to be written out again in each of those languages before their graphics APIs will compile it.

<b>SPIRV-Cross</b> is the Khronos tool that does that. It parses a SPIR-V module, reflects what it declares (uniform blocks, samplers, inputs, outputs, their types, sets and bindings), and writes the module out as MSL, GLSL, HLSL, C++ or a JSON reflection, with options for each language's version and with the resources remapped to the slots the target wants. It is written in C++ and exposes a C API.

<b>The only problem?</b> PHP can't reach it. This extension binds SPIRV-Cross's C API one to one under the C names, at C API 0.54: contexts, parsing, compilers and their options, reflection of resources, types and constants, decorations and names, entry points, combined image samplers, and the MSL and HLSL calls that remap resources. Structs are typed classes, enums are the C constants, and the calls that would crash the process are refused before SPIRV-Cross makes them. No defaults, no composites, no opinions: what SPIRV-Cross documents is what you call.

## Basic usage

A SPIR-V module, such as the one [ext-glslang](https://github.com/php-io-extensions/glslang) generates, written out as MSL and as GLSL ES 3.00:

```php
$words = file_get_contents('shader.frag.spv');

spvc_context_create($context);

foreach ([SPVC_BACKEND_MSL, SPVC_BACKEND_GLSL] as $backend) {
    spvc_context_parse_spirv($context, $words, intdiv(strlen($words), 4), $ir);
    spvc_context_create_compiler($context, $backend, $ir, SPVC_CAPTURE_MODE_TAKE_OWNERSHIP, $compiler);

    spvc_compiler_create_compiler_options($compiler, $options);
    if ($backend === SPVC_BACKEND_GLSL) {
        spvc_compiler_options_set_uint($options, SPVC_COMPILER_OPTION_GLSL_VERSION, 300);
        spvc_compiler_options_set_bool($options, SPVC_COMPILER_OPTION_GLSL_ES, 1);
    }
    spvc_compiler_install_compiler_options($compiler, $options);

    if (spvc_compiler_compile($compiler, $source) !== SPVC_SUCCESS) {
        throw new RuntimeException(spvc_context_get_last_error_string($context));
    }
    echo $source;
}

spvc_context_destroy($context);   // frees the IR, the compilers and their options with it
```

Reflection reads what the module declares:

```php
spvc_compiler_create_shader_resources($compiler, $resources);
spvc_resources_get_resource_list_for_type($resources, SPVC_RESOURCE_TYPE_UNIFORM_BUFFER, $list, $count);

foreach ($list as $resource) {
    echo $resource->name, ' set ', spvc_compiler_get_decoration($compiler, $resource->id, 34),   // SpvDecorationDescriptorSet
        ' binding ', spvc_compiler_get_decoration($compiler, $resource->id, 33), "\n";            // SpvDecorationBinding
}
```

## Requirements

| | |
|---|---|
| OS | Linux or macOS. `composer.json` lists those two families. |
| PHP | 8.4 or newer, NTS or ZTS. |
| Extensions | None. |
| Libraries | SPIRV-Cross with its C API, 0.54 or newer, and its headers. 0.54 is the floor, the C API Ubuntu 24.04's package has: nothing newer is bound. |

### Getting SPIRV-Cross

The build finds SPIRV-Cross by its C API header (`include/spirv_cross/spirv_cross_c.h`) under `/opt/homebrew`, `/usr/local` or `/usr`, in that order; `--with-spirv-cross-dir=DIR` names another prefix. What each platform ships is different, and the build takes both as they are:

**macOS (Homebrew).** Homebrew's `spirv-cross` installs static archives and no pkg-config file for the C API. They are linked into `spirv_cross.so`, backend by backend, with the C++ runtime. Homebrew is at C API 0.70, which works: the binding only calls what 0.54 already had.

```bash
xcode-select --install                 # a C compiler
brew install spirv-cross php@8.4
```

**Debian Trixie, Ubuntu 24.04+, Raspberry Pi OS Trixie.** `libspirv-cross-c-shared-dev` has the header and the shared C API library, which carries every backend. Ubuntu 24.04's is C API 0.54; Debian Trixie's is 0.64.

```bash
sudo apt install build-essential libspirv-cross-c-shared-dev php8.4-dev
```

`configure` stops with `ext-spirv-cross needs the SPIRV-Cross C API 0.54 or newer` on an older one, and with `SPIRV-Cross does not link` when the header is there without a library. Linked statically, SPIRV-Cross stays inside the module: it exports nothing but its module entry, so another copy loaded in the same process never takes its calls.

## Installation

### With PHP PIE (recommended)

[PIE](https://github.com/php/pie) is the PHP Foundation's installer for extensions. It downloads the tagged source from Packagist, builds it against the PHP on your `PATH`, installs the module and enables it. `sudo` where your PHP's extension directory is root-owned, as on Debian; not on a Homebrew Mac. Install SPIRV-Cross first, as above:

```bash
pie install php-io-extensions/spirv-cross
pie install php-io-extensions/spirv-cross --with-spirv-cross-dir=/opt/spirv-cross   # SPIRV-Cross somewhere else
```

### Manually (install script)

The repository ships two installers, one per platform. Each one builds for each PHP it targets, installs `spirv_cross.so` into that PHP's `extension_dir`, writes `30-spirv_cross.ini` into its `conf.d` scan directory, and checks the module loads. The macOS one builds in a temporary copy of the checkout and ad-hoc signs the module; the Debian one checks for the SPIRV-Cross header first, builds in the checkout and cleans the build products out afterwards. Both fail on a warning from `src/`.

```bash
git clone https://github.com/php-io-extensions/spirv-cross.git
cd spirv-cross

bash install-debian-trixie.sh          # Debian Trixie, Ubuntu 24.04+, Raspberry Pi OS: the php on PATH
bash install-macos.sh                  # Homebrew php@8.4 and php@8.4-zts
bash install-macos.sh /path/to/bin/php # the macOS script takes specific PHP binaries
```

### Manually (phpize)

```bash
git clone https://github.com/php-io-extensions/spirv-cross.git
cd spirv-cross
phpize
./configure --enable-spirv-cross       # add --with-spirv-cross-dir=DIR for another prefix
make -j"$(nproc 2>/dev/null || sysctl -n hw.ncpu)"
sudo make install
```

Then enable it: add `extension=spirv_cross.so` to your `php.ini`, or drop that line into a file in the scan directory that `php --ini` reports.

### Verify

`php --ri spirv_cross` also names the C API of the headers it was built against and of the library it runs with:

```console
$ php --ri spirv_cross

spirv_cross

SPIRV-Cross support => enabled
Version => 0.11.0
SPIRV-Cross C API headers => 0.64.0
SPIRV-Cross C API library => 0.64.0
SPIRV-Cross revision => (Debian package)
```

## API

Function, handle, struct, field and constant names are the C names, so SPIRV-Cross's C API header, [`spirv_cross_c.h`](https://github.com/KhronosGroup/SPIRV-Cross/blob/sdk-1.3.239.0/spirv_cross_c.h), is the reference: one stub per group in [`stubs/`](stubs), each function declared with its PHP types. [SUPPORT.md](SUPPORT.md) lists every function the header declares at 0.54, bound or not; the API badge is computed from it.

| Stub | Functions | What it covers |
|---|---|---|
| `spirv_cross` | 9 | The version, contexts, the last error and the error callback, parsing a module, making a compiler; the `spvc_context` and `spvc_parsed_ir` handles; all 227 `SPVC_*` constants. |
| `spvc_compiler` | 57 | Options, compile, header lines and extensions, decorations and names of IDs and members, entry points and execution modes, active variables, combined image samplers, specialization constants, buffer ranges, declared capabilities and extensions; the `spvc_compiler`, `spvc_compiler_options` and `spvc_set` handles; `spvc_entry_point`, `spvc_combined_image_sampler`, `spvc_specialization_constant`, `spvc_buffer_range`. |
| `spvc_reflection` | 39 | Resource lists by type, type facts (base type, width, vector size, columns, array dimensions, members, image facts), struct sizes, offsets and strides, constant scalars and subconstants; the `spvc_resources`, `spvc_type` and `spvc_constant` handles; `spvc_reflected_resource`, `spvc_reflected_builtin_resource`. |
| `spvc_msl` | 38 | The `_init` calls of the MSL structs (`spvc_msl_shader_input_init` under the struct's first name), what an MSL compile needs (auxiliary, swizzle, buffer-size and output buffers), vertex attributes, shader inputs and outputs, resource bindings, discrete descriptor sets, constexpr samplers and Y′CbCr conversions, dynamic buffers, inline uniform blocks, the combined sampler suffix; the six `spvc_msl_*` structs. |
| `spvc_hlsl` | 9 | Resource bindings to registers, binding flags, the root constants layout, vertex attribute semantics, the work-group builtin remap, counter buffers; `spvc_hlsl_resource_binding`, `spvc_hlsl_resource_binding_mapping`, `spvc_hlsl_root_constants`, `spvc_hlsl_vertex_attribute_remap`. |

All 152 functions of the 0.54 header are bound. SPIR-V's own enumerators (`SpvDecoration*`, `SpvExecutionModel*`, …) are values of the SPIR-V registry's `spirv.h`, not of this API, and are passed as their `int` values.

### Translations

Every C parameter is its own PHP parameter, in C order. The only differences from C:

- `const char *` is a `string`. A `const char *` answer that may be NULL is `?string`.
- The module is a `string` of its words in the machine's byte order; `$word_count` stays its own parameter: `spvc_context_parse_spirv($context, $words, intdiv(strlen($words), 4), $ir)`.
- An out parameter is a by-reference parameter: a handle (`?spvc_compiler &$compiler`), an `int`, or the compiled source (`?string &$source`). It is written on success.
- A C array of structs with a count, which `spvc_compiler_hlsl_set_root_constants_layout()` and `spvc_compiler_hlsl_add_vertex_attribute_remap()` take, is a list of the struct's objects indexed from 0; the count stays its own parameter. SPIRV-Cross copies the elements before it returns.
- A list the library answers as a pointer and a count is two by-reference parameters, an `array` and its length: `spvc_resources_get_resource_list_for_type($resources, $type, $list, $count)`. The elements are copies.
- `spvc_bool`, `spvc_result`, SPIRV-Cross's enums, SPIR-V's enums and every ID are `int`.
- A struct is a `final` class with one typed public property per field, not cloneable or serializable. A call that takes one copies it for the length of the call; an `_init` call fills the object with SPIRV-Cross's defaults. `spvc_hlsl_resource_binding`'s four mappings and `spvc_reflected_builtin_resource`'s `resource` are objects; `spvc_msl_sampler_ycbcr_conversion`'s `swizzle` is an array of four ints by index.
- `spvc_context_set_error_callback($context, $cb)` takes a callable or null. It is called with the error's text, on the thread that set it, for as long as the request lasts.
- The eight handles (`spvc_context`, `spvc_parsed_ir`, `spvc_compiler`, `spvc_compiler_options`, `spvc_set`, `spvc_resources`, `spvc_type`, `spvc_constant`) are `final`, with a private constructor, not cloneable or serializable, with `pointer(): int` and `static fromPointer(int $pointer): static`. `fromPointer()` trusts any address other than 0. The same native pointer and class in one thread is the same PHP object.

### Lifetime

A context owns everything made from it. `spvc_context_destroy()` frees the context with its parsed IR, compilers, options, sets, resources and strings; `spvc_context_release_allocations()` frees those and keeps the context. Types and constants live in their compiler. Dropping the last PHP reference frees nothing.

The extension records, for each handle, the context it was made from. Destroying a context or releasing its allocations clears every handle of that context, so each holds NULL from then on; handles of another context are untouched. A second `spvc_context_destroy()` passes NULL, which SPIRV-Cross takes. A handle made with `fromPointer()` has no recorded context and is never cleared: the address is the caller's to keep valid.

`spvc_context_parse_spirv()` copies the words before it returns, so the string can go. With `SPVC_CAPTURE_MODE_TAKE_OWNERSHIP` a compiler takes the parsed IR; `SPVC_CAPTURE_MODE_COPY` leaves it for another compiler.

### Refusals

SPIRV-Cross dereferences the handles it is given and reads as many words as it is told. The extension refuses these calls, each of which crashes the process otherwise ([`tests/Probes`](tests/Probes) shows each crash on a probe build):

- A handle that holds NULL (destroyed, freed with its context, or made from address 0) in any call that reads it: `ValueError`. `spvc_context_destroy()` alone takes one.
- A `$word_count` below 0 or larger than the words `$spirv` holds, in `spvc_context_parse_spirv()`: `ValueError`.
- A count below 0 or larger than the list, in `spvc_compiler_hlsl_set_root_constants_layout()` and `spvc_compiler_hlsl_add_vertex_attribute_remap()`: `ValueError`. An element within the count that is not an object of the struct's class, or a list not indexed from 0: `TypeError`.

Everything else passes through: words that are not SPIR-V and a failed compile answer SPIRV-Cross's own result code, with the reason in `spvc_context_get_last_error_string()`.

## Extensions you might use with this one

* [ext-glslang](https://github.com/php-io-extensions/glslang): compiles GLSL or HLSL to the SPIR-V this extension reads.
* [ext-metal](https://github.com/php-io-extensions/metal): compiles the MSL this extension writes.
* [ext-opengl](https://github.com/php-io-extensions/opengl): compiles the GLSL this extension writes with `glShaderSource()`.
* [ext-vulkan](https://github.com/php-io-extensions/vulkan): takes the SPIR-V itself; reflection here tells a renderer the sets and bindings to lay out.

## AI-assisted development

This codebase was built with LLM assistance under human direction. Prompts, reviews, and architectural decisions were owned by a professional software engineer — the model accelerates drafting and exploration; it does not replace judgment on APIs, dependency direction, or what ships.

## Agentic Documentation

This repository carries an [Open Knowledge Format](https://github.com/GoogleCloudPlatform/knowledge-catalog/blob/main/okf/SPEC.md) bundle at [`.okf/`](.okf/): Markdown with YAML frontmatter, readable by you and loadable by a coding agent. It records what the README doesn't: every function, class and constant group by stub, how handles keep one PHP object per native pointer and which context frees each, how structs and lists are copied, each refusal and what it guards, how SPIRV-Cross is found and linked on each platform, how to build release and probe builds, how to add a binding, and a log of every change that altered behavior.

Start at [`.okf/index.md`](.okf/index.md). [`AGENTS.md`](AGENTS.md) is the short rule sheet an agent reads before touching the C, the stubs, or packaging; each rule points into the bundle for the reason behind it.

## Resources

* [`spirv_cross_c.h`](https://github.com/KhronosGroup/SPIRV-Cross/blob/sdk-1.3.239.0/spirv_cross_c.h): the C API this extension binds, at the tag Ubuntu 24.04 packages; this README only adds what PHP changes.
* [SPIRV-Cross](https://github.com/KhronosGroup/SPIRV-Cross): the project, its wiki and its `tests-other/` C API tests, which this extension's suite ports.
* [SPIR-V specification](https://registry.khronos.org/SPIR-V/) and [`spirv.h`](https://github.com/KhronosGroup/SPIRV-Headers/blob/main/include/spirv/unified1/spirv.h): the values of decorations, execution models, built-ins and the other SPIR-V enums.
* [PIE](https://github.com/php/pie): the PHP Foundation's extension installer.
* [`gen_stub.php`](https://github.com/php/php-src/blob/master/build/gen_stub.php): the php-src stub format. [`stubs/`](stubs) holds the API declarations; each `*_arginfo.h` is generated from its stub.
* [Open Knowledge Format](https://github.com/GoogleCloudPlatform/knowledge-catalog/blob/main/okf/SPEC.md): the spec the [`.okf/`](.okf/) bundle follows.

## Running the test suite

The suite is Pest v4, ported from SPIRV-Cross's own `tests-other/` C API tests and run on their modules: every backend compiled, every resource list reflected, decorations and type facts, entry points, a copied IR shared by two compilers, the library's error for words that are not SPIR-V and the error callback; MSL resource bindings, constexpr samplers and a Y′CbCr conversion; HLSL registers; GLSL 4.10 and GLSL ES 3.00 from one module with combined samplers. It runs on Linux and macOS. Install the module first (the probe tests start children that load it from the PHP's `extension_dir`), then:

```bash
composer install
php -d memory_limit=128M vendor/bin/pest
```

```console
Tests:    8 skipped, 24 passed
```

The eight skipped tests are in [`tests/Probes`](tests/Probes): they run only against a probe build (`./configure --enable-spirv-cross --enable-spirv-cross-probes`, or `SPVC_CONFIGURE=--enable-spirv-cross-probes bash install-macos.sh`), which can turn each refusal off to show the crash it prevents. Never install a probe build for use.

A module only loads in the PHP whose `phpize` built it: for Homebrew's ZTS build, run `phpize` and pass `--with-php-config` from `/opt/homebrew/opt/php@8.4-zts/bin`.

## Contributing

Open an issue first for anything beyond a typo. Pull requests change a stub in `stubs/` and the C under `src/` together, regenerate the `*_arginfo.h` files with gen_stub, regenerate [SUPPORT.md](SUPPORT.md) and the API badge with `php scripts/support.php`, and add a Pest test for the behavior. A new refusal needs a probe test that shows the crash it prevents. CI must be green on every cell of the matrix, NTS and ZTS alike. Read [`AGENTS.md`](AGENTS.md) for the rules the code follows.

## Security

ext-spirv-cross hands SPIR-V modules, which can come from the network, to SPIRV-Cross. See [SECURITY.md](SECURITY.md) for what it guards against and how to report a vulnerability.

## License

MIT. See [LICENSE](LICENSE). SPIRV-Cross is under the Apache License 2.0 or, at your choice, MIT; on Linux it is linked as a shared library, and on macOS the build links Homebrew's static archives of it into the module.
