<?php

declare(strict_types=1);

// Site spvc-list-count (outcome 1): spvc_compiler_hlsl_set_root_constants_layout and
// spvc_compiler_hlsl_add_vertex_attribute_remap read $count elements of a C array, which the binding copies
// from the PHP list. A count past the list, or an element that is not an object of the struct's class, is
// read as one: the copy reads memory the list does not hold.

beforeEach(fn () => requireProbeBuild());

it('refuses a count past the end of the list, which is read past without the refusal', function (string $call, string $class): void {
    $code = <<<PHP
        [\$context, \$compiler] = compilerFor('hlsl_resource_binding', SPVC_BACKEND_HLSL);

        return {$call}(\$compiler, [new {$class}()], 1 << 20);
    PHP;

    $kept = spvcChild($code);
    $off = spvcChild($code, 'spvc-list-count');

    expect($kept['signal'])->toBeNull()
        ->and($kept['threw'])->toBe("ValueError: {$call}(): Argument #3 (\$".($call === 'spvc_compiler_hlsl_set_root_constants_layout' ? 'count' : 'remaps').') must be between 0 and 1, the elements the list holds')
        ->and($off['signal'])->toBeIn([PROBE_SIGSEGV, PROBE_SIGBUS]);
})->with([
    'root constants' => ['spvc_compiler_hlsl_set_root_constants_layout', 'spvc_hlsl_root_constants'],
    'vertex attribute remaps' => ['spvc_compiler_hlsl_add_vertex_attribute_remap', 'spvc_hlsl_vertex_attribute_remap'],
]);

it('refuses an element that is not the struct, which is read as one without the refusal', function (): void {
    $code = <<<'PHP'
        [$context, $compiler] = compilerFor('hlsl_resource_binding', SPVC_BACKEND_HLSL);

        return spvc_compiler_hlsl_set_root_constants_layout($compiler, [0x10], 1);
    PHP;

    $kept = spvcChild($code);
    $off = spvcChild($code, 'spvc-list-count');

    expect($kept['signal'])->toBeNull()
        ->and($kept['threw'])->toBe('TypeError: spvc_compiler_hlsl_set_root_constants_layout(): Argument #2 ($constant_info) must be a list of spvc_hlsl_root_constants, indexed from 0')
        ->and($off['signal'])->toBeIn([PROBE_SIGSEGV, PROBE_SIGBUS]);
});
