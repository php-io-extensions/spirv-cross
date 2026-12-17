<?php

declare(strict_types=1);

/*
 * Ported from SPIRV-Cross's tests-other/msl_resource_bindings.cpp, msl_constexpr_test.cpp and
 * msl_ycbcr_conversion_test.cpp at sdk-1.3.239.0, through the C API.
 */

it('remaps fragment resources to the Metal slots it is given', function () {
    [$context, $compiler] = compilerFor('msl_resource_binding', SPVC_BACKEND_MSL);

    foreach ([[0, 0, 5], [1, 0, 6], [2, 0, 7], [3, 0, 8]] as [$set, $binding, $buffer]) {
        $remap = new spvc_msl_resource_binding();
        spvc_msl_resource_binding_init($remap);
        $remap->stage = SPV_EXECUTION_MODEL_FRAGMENT;
        $remap->desc_set = $set;
        $remap->binding = $binding;
        $remap->msl_buffer = $buffer;
        expect(spvc_compiler_msl_add_resource_binding($compiler, $remap))->toBe(SPVC_SUCCESS);
    }

    $texture = new spvc_msl_resource_binding();
    spvc_msl_resource_binding_init($texture);
    $texture->stage = SPV_EXECUTION_MODEL_FRAGMENT;
    $texture->desc_set = 2;
    $texture->binding = 1;
    $texture->msl_texture = 4;
    $texture->msl_sampler = 3;
    spvc_compiler_msl_add_resource_binding($compiler, $texture);

    $source = compiled($context, $compiler);

    expect($source)->toContain('[[buffer(5)]]')
        ->and($source)->toContain('[[buffer(8)]]')
        ->and($source)->toContain('[[texture(4)]]')
        ->and($source)->toContain('[[sampler(3)]]')
        ->and(spvc_compiler_msl_is_resource_used($compiler, SPV_EXECUTION_MODEL_FRAGMENT, 2, 1))->toBe(1);

    spvc_context_destroy($context);
});

it('fills a resource binding with the library defaults', function () {
    $binding = new spvc_msl_resource_binding();
    spvc_msl_resource_binding_init($binding);

    expect($binding->msl_buffer)->toBe(0)
        ->and($binding->desc_set)->toBe(0);
});

it('fills a shader input by its first name with the interface variable defaults', function () {
    $input = new spvc_msl_shader_interface_var();
    $var = new spvc_msl_shader_interface_var();
    spvc_msl_shader_input_init($input);
    spvc_msl_shader_interface_var_init($var);

    expect($input)->toEqual($var)
        ->and($input->builtin)->toBe(0x7fffffff);
});

it('turns samplers into constexpr samplers in the source', function () {
    [$context, $compiler] = compilerFor('msl_constexpr_test', SPVC_BACKEND_MSL);

    $sampler = new spvc_msl_constexpr_sampler();
    spvc_msl_constexpr_sampler_init($sampler);
    $sampler->min_filter = SPVC_MSL_SAMPLER_FILTER_LINEAR;
    $sampler->mag_filter = SPVC_MSL_SAMPLER_FILTER_LINEAR;
    $sampler->s_address = SPVC_MSL_SAMPLER_ADDRESS_REPEAT;

    expect(spvc_compiler_msl_remap_constexpr_sampler_by_binding($compiler, 1, 2, $sampler))->toBe(SPVC_SUCCESS);

    $source = compiled($context, $compiler);

    expect($source)->toContain('constexpr sampler')
        ->and($source)->toContain('filter::linear')
        ->and($source)->toContain('address::repeat');

    spvc_context_destroy($context);
});

it('writes a Y′CbCr conversion into the source', function () {
    [$context, $compiler] = compilerFor('msl_ycbcr_conversion_test', SPVC_BACKEND_MSL);

    spvc_compiler_create_compiler_options($compiler, $options);
    spvc_compiler_options_set_uint($options, SPVC_COMPILER_OPTION_MSL_VERSION, 20000);
    spvc_compiler_install_compiler_options($compiler, $options);

    $sampler = new spvc_msl_constexpr_sampler();
    spvc_msl_constexpr_sampler_init($sampler);
    $conversion = new spvc_msl_sampler_ycbcr_conversion();
    spvc_msl_sampler_ycbcr_conversion_init($conversion);
    $conversion->planes = 2;
    $conversion->resolution = SPVC_MSL_FORMAT_RESOLUTION_422;
    $conversion->ycbcr_model = SPVC_MSL_SAMPLER_YCBCR_MODEL_CONVERSION_YCBCR_BT_709;
    $conversion->ycbcr_range = SPVC_MSL_SAMPLER_YCBCR_RANGE_ITU_NARROW;

    expect(spvc_compiler_msl_remap_constexpr_sampler_by_binding_ycbcr($compiler, 1, 2, $sampler, $conversion))
        ->toBe(SPVC_SUCCESS);

    expect(compiled($context, $compiler))->toContain('spvConvertYCbCrBT709');

    spvc_context_destroy($context);
});
