<?php

declare(strict_types=1);

/*
 * Ported from SPIRV-Cross's tests-other/hlsl_resource_bindings.cpp at sdk-1.3.239.0, through the
 * C API, and the GLSL options topside's painters compile for: desktop 4.1 and ES 3.00.
 */

it('remaps a combined sampler and a push constant block to HLSL registers', function () {
    [$context, $compiler] = compilerFor('hlsl_resource_binding', SPVC_BACKEND_HLSL);

    spvc_compiler_create_compiler_options($compiler, $options);
    spvc_compiler_options_set_uint($options, SPVC_COMPILER_OPTION_HLSL_SHADER_MODEL, 51);
    spvc_compiler_install_compiler_options($compiler, $options);

    $binding = new spvc_hlsl_resource_binding();
    spvc_hlsl_resource_binding_init($binding);
    $binding->stage = SPV_EXECUTION_MODEL_FRAGMENT;
    $binding->desc_set = 1;
    $binding->binding = 4;
    $binding->srv->register_space = 2;
    $binding->srv->register_binding = 3;
    $binding->sampler->register_space = 4;
    $binding->sampler->register_binding = 5;
    spvc_compiler_hlsl_add_resource_binding($compiler, $binding);

    $source = compiled($context, $compiler);

    expect($source)->toContain('register(t3, space2)')
        ->and($source)->toContain('register(s5, space4)')
        ->and(spvc_compiler_hlsl_is_resource_used($compiler, SPV_EXECUTION_MODEL_FRAGMENT, 1, 4))->toBe(1);

    spvc_context_destroy($context);
});

it('puts a push constant block in the root constants the layout names', function () {
    [$context, $compiler] = compilerFor('hlsl_resource_binding', SPVC_BACKEND_HLSL);

    spvc_compiler_create_compiler_options($compiler, $options);
    spvc_compiler_options_set_uint($options, SPVC_COMPILER_OPTION_HLSL_SHADER_MODEL, 51);
    spvc_compiler_install_compiler_options($compiler, $options);

    $root = new spvc_hlsl_root_constants();
    $root->end = 16;
    $root->binding = 2;
    $root->space = 3;

    expect(spvc_compiler_hlsl_set_root_constants_layout($compiler, [$root], 1))->toBe(SPVC_SUCCESS)
        ->and(compiled($context, $compiler))->toContain('cbuffer SPIRV_CROSS_RootConstant_registers : register(b2, space3)');

    spvc_context_destroy($context);
});

it('leaves out the registers the binding flags hand to the runtime', function () {
    [$context, $compiler] = compilerFor('hlsl_resource_binding', SPVC_BACKEND_HLSL);

    spvc_compiler_create_compiler_options($compiler, $options);
    spvc_compiler_options_set_uint($options, SPVC_COMPILER_OPTION_HLSL_SHADER_MODEL, 51);
    spvc_compiler_install_compiler_options($compiler, $options);

    expect(spvc_compiler_hlsl_set_resource_binding_flags($compiler, SPVC_HLSL_BINDING_AUTO_ALL))->toBe(SPVC_SUCCESS)
        ->and(compiled($context, $compiler))->toContain("Texture2D<float4> uSampler;\n")
        ->not->toContain('register(');

    spvc_context_destroy($context);
});

it('names vertex inputs with the semantics they are remapped to', function () {
    [$context, $compiler] = compilerFor('hlsl_vertex_remap', SPVC_BACKEND_HLSL);

    $position = new spvc_hlsl_vertex_attribute_remap();
    $position->location = 0;
    $position->semantic = 'POSITION';
    $coord = new spvc_hlsl_vertex_attribute_remap();
    $coord->location = 1;
    $coord->semantic = 'TEXCOORD7';

    expect(spvc_compiler_hlsl_add_vertex_attribute_remap($compiler, [$position, $coord], 2))->toBe(SPVC_SUCCESS);
    unset($position, $coord);

    expect(compiled($context, $compiler))->toContain('float2 position : POSITION;')
        ->toContain('float2 coord : TEXCOORD7;');

    spvc_context_destroy($context);
});

it('writes desktop GLSL 4.10 and GLSL ES 3.00 from one module', function (int $version, bool $es, string $header) {
    [$context, $compiler] = compilerFor('msl_resource_binding', SPVC_BACKEND_GLSL);

    spvc_compiler_create_compiler_options($compiler, $options);
    spvc_compiler_options_set_uint($options, SPVC_COMPILER_OPTION_GLSL_VERSION, $version);
    spvc_compiler_options_set_bool($options, SPVC_COMPILER_OPTION_GLSL_ES, $es ? 1 : 0);
    spvc_compiler_options_set_bool($options, SPVC_COMPILER_OPTION_GLSL_VULKAN_SEMANTICS, 0);
    spvc_compiler_install_compiler_options($compiler, $options);
    spvc_compiler_build_combined_image_samplers($compiler);

    expect(compiled($context, $compiler))->toStartWith($header);

    spvc_context_destroy($context);
})->with([
    'desktop' => [410, false, '#version 410'],
    'es' => [300, true, '#version 300 es'],
]);

it('lists the combined samplers it built for GLSL', function () {
    [$context, $compiler] = compilerFor('c_api_test', SPVC_BACKEND_GLSL);

    expect(spvc_compiler_build_combined_image_samplers($compiler))->toBe(SPVC_SUCCESS)
        ->and(spvc_compiler_get_combined_image_samplers($compiler, $samplers, $count))->toBe(SPVC_SUCCESS)
        ->and($samplers)->toHaveCount($count);

    spvc_context_destroy($context);
});
