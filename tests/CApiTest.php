<?php

declare(strict_types=1);

/*
 * Ported from SPIRV-Cross's tests-other/c_api_test.c at sdk-1.3.239.0: the compute module
 * c_api_test.spv is parsed once per backend, compiled with the options the C test sets, and
 * its resources are reflected.
 */

it('reports the C API version it was built against', function () {
    spvc_get_version($major, $minor, $patch);

    expect($major)->toBe(SPVC_C_API_VERSION_MAJOR)
        ->and($minor)->toBeGreaterThanOrEqual(54)
        ->and(spvc_get_commit_revision_and_timestamp())->not->toBe('');
});

it('compiles the module with every backend, as the C test does', function (int $backend, string $marker) {
    [$context, $compiler] = compilerFor('c_api_test', $backend);

    spvc_compiler_create_compiler_options($compiler, $options);
    match ($backend) {
        SPVC_BACKEND_GLSL => spvc_compiler_options_set_uint($options, SPVC_COMPILER_OPTION_GLSL_VERSION, 450),
        SPVC_BACKEND_HLSL => spvc_compiler_options_set_uint($options, SPVC_COMPILER_OPTION_HLSL_SHADER_MODEL, 50),
        SPVC_BACKEND_MSL => spvc_compiler_options_set_uint($options, SPVC_COMPILER_OPTION_MSL_VERSION, 20000),
        default => null,
    };
    expect(spvc_compiler_install_compiler_options($compiler, $options))->toBe(SPVC_SUCCESS);

    $source = compiled($context, $compiler);

    expect($source)->toContain($marker);
    spvc_context_destroy($context);
})->with([
    'glsl' => [SPVC_BACKEND_GLSL, '#version 450'],
    'hlsl' => [SPVC_BACKEND_HLSL, 'RWByteAddressBuffer'],
    'msl' => [SPVC_BACKEND_MSL, '#include <metal_stdlib>'],
    'cpp' => [SPVC_BACKEND_CPP, 'spirv_cross'],
    'json' => [SPVC_BACKEND_JSON, '"entryPoints"'],
]);

it('reflects every resource list of the module', function () {
    [$context, $compiler] = compilerFor('c_api_test', SPVC_BACKEND_NONE);

    expect(spvc_compiler_create_shader_resources($compiler, $resources))->toBe(SPVC_SUCCESS);

    $names = function (int $type) use ($resources): array {
        spvc_resources_get_resource_list_for_type($resources, $type, $list, $count);
        expect($list)->toHaveCount($count);

        return array_map(fn (spvc_reflected_resource $resource) => $resource->name, $list);
    };

    expect($names(SPVC_RESOURCE_TYPE_UNIFORM_BUFFER))->toBe(['UBO'])
        ->and($names(SPVC_RESOURCE_TYPE_STORAGE_BUFFER))->toBe(['SSBO'])
        ->and($names(SPVC_RESOURCE_TYPE_PUSH_CONSTANT))->toBe(['registers'])
        ->and($names(SPVC_RESOURCE_TYPE_SAMPLED_IMAGE))->toBe(['uTexture'])
        ->and($names(SPVC_RESOURCE_TYPE_STORAGE_IMAGE))->toBe(['uImage'])
        ->and($names(SPVC_RESOURCE_TYPE_SEPARATE_IMAGE))->toBe(['uSeparateTexture'])
        ->and($names(SPVC_RESOURCE_TYPE_SEPARATE_SAMPLERS))->toBe(['uSampler']);

    spvc_context_destroy($context);
});

it('reads decorations and type facts the way the C test prints them', function () {
    [$context, $compiler] = compilerFor('c_api_test', SPVC_BACKEND_NONE);
    spvc_compiler_create_shader_resources($compiler, $resources);
    spvc_resources_get_resource_list_for_type($resources, SPVC_RESOURCE_TYPE_STORAGE_BUFFER, $list, $count);
    $ssbo = $list[0];

    expect(spvc_compiler_get_decoration($compiler, $ssbo->id, SPV_DECORATION_DESCRIPTOR_SET))->toBe(0)
        ->and(spvc_compiler_get_decoration($compiler, $ssbo->id, SPV_DECORATION_BINDING))->toBe(1)
        ->and(spvc_compiler_get_name($compiler, $ssbo->id))->toBe('ssbo');

    $type = spvc_compiler_get_type_handle($compiler, $ssbo->base_type_id);
    expect(spvc_type_get_basetype($type))->toBe(SPVC_BASETYPE_STRUCT)
        ->and(spvc_type_get_num_member_types($type))->toBe(1)
        ->and(spvc_compiler_get_declared_struct_size($compiler, $type, $size))->toBe(SPVC_SUCCESS)
        ->and($size)->toBe(4);

    spvc_context_destroy($context);
});

it('lists the entry point and its execution model', function () {
    [$context, $compiler] = compilerFor('c_api_test', SPVC_BACKEND_GLSL);

    expect(spvc_compiler_get_entry_points($compiler, $entries, $count))->toBe(SPVC_SUCCESS)
        ->and($count)->toBe(1)
        ->and($entries[0]->name)->toBe('main')
        ->and(spvc_compiler_get_execution_model($compiler))->toBe($entries[0]->execution_model);

    spvc_context_destroy($context);
});

it('copies the IR so two compilers can share one parse', function () {
    $words = spirvFixture('c_api_test');
    spvc_context_create($context);
    spvc_context_parse_spirv($context, $words, intdiv(strlen($words), 4), $ir);

    expect(spvc_context_create_compiler($context, SPVC_BACKEND_GLSL, $ir, SPVC_CAPTURE_MODE_COPY, $glsl))->toBe(SPVC_SUCCESS)
        ->and(spvc_context_create_compiler($context, SPVC_BACKEND_MSL, $ir, SPVC_CAPTURE_MODE_TAKE_OWNERSHIP, $msl))->toBe(SPVC_SUCCESS)
        ->and(compiled($context, $glsl))->toContain('#version')
        ->and(compiled($context, $msl))->toContain('metal_stdlib');

    spvc_context_destroy($context);
});

it('refuses words that are not SPIR-V with the library error', function () {
    spvc_context_create($context);

    expect(spvc_context_parse_spirv($context, str_repeat("\0", 20), 5, $ir))->toBe(SPVC_ERROR_INVALID_SPIRV)
        ->and($ir)->toBeNull()
        ->and(spvc_context_get_last_error_string($context))->not->toBe('');

    spvc_context_destroy($context);
});

it('hands the library errors to an error callback', function () {
    $seen = [];
    spvc_context_create($context);
    spvc_context_set_error_callback($context, function (string $error) use (&$seen) {
        $seen[] = $error;
    });

    spvc_context_parse_spirv($context, str_repeat("\0", 20), 5, $ir);

    expect($seen)->not->toBeEmpty();
    spvc_context_destroy($context);
});
