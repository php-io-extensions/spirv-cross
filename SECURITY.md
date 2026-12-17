# Security Policy

## Supported versions

ext-spirv-cross is pre-1.0. No 0.x release receives security fixes or advisories; fixes land in the
next release line. Security support starts with 1.0.

| Version | Security fixes |
|---------|----------------|
| < 1.0   | No             |

## Reporting a vulnerability

Please don't open a public issue for a security problem.

Report it privately through GitHub: the **Report a vulnerability** button on the
[php-io-extensions/spirv-cross](https://github.com/php-io-extensions/spirv-cross) repository's **Security** tab.
If that isn't available, email **info@projectsaturnstudios.com**.

Include what you found, the affected version, your platform, PHP build (NTS or ZTS), the SPIRV-Cross
C API version (`php --ri spirv_cross`), the SPIR-V module that triggers it if you can share it, and the
smallest PHP script that shows it. Reports are read and weighed for the release line in development;
before 1.0 there is no response-time commitment.

A defect in SPIRV-Cross itself belongs with the Khronos SPIRV-Cross project. Report it here as well
when ext-spirv-cross should guard against it.

## Security model

ext-spirv-cross binds SPIRV-Cross's C API one to one: it passes what PHP gives it to SPIRV-Cross and
does not validate a SPIR-V module, so it is exactly as robust as the SPIRV-Cross it is built with.
Keep it patched: on macOS it is linked into the module, so a SPIRV-Cross fix needs the module
rebuilt; on Linux the module links the distribution's shared library.

- **Refusals.** SPIRV-Cross dereferences the handles it is given and reads the word count it is told.
  The extension refuses a call only where SPIRV-Cross would read memory it should not: a handle that
  holds NULL (destroyed, freed with its context, or made from address 0), a word count past the
  end of the module string, and a count past the list, or an element that is not the struct, in the
  two HLSL calls that take a list of structs. Each refusal is a `ValueError`, and each has a probe test that shows the
  crash without it.
- **Freed with the context.** Destroying a context, or releasing its allocations, frees every
  compiler, IR, options, set, resources, type and constant made from it. The extension clears their
  PHP handles at that call, so none is left holding a freed address.
- **The module.** SPIRV-Cross copies a module's words while it parses; the PHP string is not kept.
- **The error callback.** SPIRV-Cross calls it synchronously, on the calling thread, while a call
  into the context runs.
- **Pass-through.** A second `spvc_context_destroy()` passes NULL, which SPIRV-Cross takes. Words that
  are not SPIR-V answer SPIRV-Cross's result code and error string.
- **Addresses.** `fromPointer()` trusts any address it is given, and a handle made that way is never
  cleared with a context. Never pass it an integer from untrusted input.

A report is in scope when ext-spirv-cross itself reads or writes memory it should not, leaks, or
crashes on a call that its README does not document as a pass-through.
