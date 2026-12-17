<?php

declare(strict_types=1);

// Site spvc-null-handle (outcome 1): SPIRV-Cross dereferences every handle it is given but the context
// spvc_context_destroy takes. A handle holds NULL once destroyed, once its context was destroyed or released
// its allocations (which free the context's compilers, IR, options, resources, types, constants and sets with
// it), or when made by fromPointer(0).

beforeEach(fn () => requireProbeBuild());

it('refuses a destroyed context, which SPIRV-Cross dereferences without the refusal', function (): void {
    $code = <<<'PHP'
        spvc_context_create($context);
        spvc_context_destroy($context);

        return spvc_context_get_last_error_string($context);
    PHP;

    $kept = spvcChild($code);
    $off = spvcChild($code, 'spvc-null-handle');

    expect($kept['signal'])->toBeNull()
        ->and($kept['threw'])->toBe('ValueError: spvc_context_get_last_error_string(): Argument #1 ($context) holds NULL: it was destroyed, freed with its context, or made from address 0')
        ->and($off['signal'])->toBeIn([PROBE_SIGSEGV, PROBE_SIGBUS]);
});

it('refuses a compiler whose context was destroyed, which SPIRV-Cross reads after freeing without the refusal', function (): void {
    $code = <<<'PHP'
        [$context, $compiler] = compilerFor('c_api_test', SPVC_BACKEND_GLSL);
        spvc_context_destroy($context);

        return spvc_compiler_compile($compiler, $source);
    PHP;

    $kept = spvcChild($code);
    $off = spvcChild($code, 'spvc-null-handle');

    expect($kept['signal'])->toBeNull()
        ->and($kept['threw'])->toBe('ValueError: spvc_compiler_compile(): Argument #1 ($compiler) holds NULL: it was destroyed, freed with its context, or made from address 0')
        ->and($off['survived'])->toBeFalse();
});

it('refuses options whose context released its allocations', function (): void {
    $code = <<<'PHP'
        [$context, $compiler] = compilerFor('c_api_test', SPVC_BACKEND_GLSL);
        spvc_compiler_create_compiler_options($compiler, $options);
        spvc_context_release_allocations($context);

        return spvc_compiler_options_set_uint($options, SPVC_COMPILER_OPTION_GLSL_VERSION, 450);
    PHP;

    $kept = spvcChild($code);

    expect($kept['threw'])->toBe('ValueError: spvc_compiler_options_set_uint(): Argument #1 ($options) holds NULL: it was destroyed, freed with its context, or made from address 0');
});

it('keeps the handles of another context alive', function (): void {
    $code = <<<'PHP'
        [$first] = compilerFor('c_api_test', SPVC_BACKEND_GLSL);
        [$second, $compiler] = compilerFor('c_api_test', SPVC_BACKEND_GLSL);
        spvc_context_destroy($first);

        return str_starts_with(compiled($second, $compiler), '#version');
    PHP;

    expect(spvcChild($code)['result'])->toBeTrue();
});
