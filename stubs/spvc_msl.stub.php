<?php

/** @generate-class-entries */

/** A copy of spvc_msl_vertex_attribute. spvc_msl_vertex_attribute_init() sets SPIRV-Cross's defaults. */
final class spvc_msl_vertex_attribute
{
    public int $location = 0;
    public int $msl_buffer = 0;
    public int $msl_offset = 0;
    public int $msl_stride = 0;
    public int $per_instance = 0;
    public int $format = 0;
    public int $builtin = 0;
}

/** A copy of spvc_msl_shader_interface_var. spvc_msl_shader_interface_var_init() sets SPIRV-Cross's defaults. */
final class spvc_msl_shader_interface_var
{
    public int $location = 0;
    public int $format = 0;
    public int $builtin = 0;
    public int $vecsize = 0;
}

/** A copy of spvc_msl_shader_interface_var_2. spvc_msl_shader_interface_var_init_2() sets SPIRV-Cross's defaults. */
final class spvc_msl_shader_interface_var_2
{
    public int $location = 0;
    public int $format = 0;
    public int $builtin = 0;
    public int $vecsize = 0;
    public int $rate = 0;
}

/** A copy of spvc_msl_resource_binding. spvc_msl_resource_binding_init() sets SPIRV-Cross's defaults. */
final class spvc_msl_resource_binding
{
    public int $stage = 0;
    public int $desc_set = 0;
    public int $binding = 0;
    public int $msl_buffer = 0;
    public int $msl_texture = 0;
    public int $msl_sampler = 0;
}

/** A copy of spvc_msl_constexpr_sampler. spvc_msl_constexpr_sampler_init() sets SPIRV-Cross's defaults. */
final class spvc_msl_constexpr_sampler
{
    public int $coord = 0;
    public int $min_filter = 0;
    public int $mag_filter = 0;
    public int $mip_filter = 0;
    public int $s_address = 0;
    public int $t_address = 0;
    public int $r_address = 0;
    public int $compare_func = 0;
    public int $border_color = 0;
    public float $lod_clamp_min = 0.0;
    public float $lod_clamp_max = 0.0;
    public int $max_anisotropy = 0;
    public int $compare_enable = 0;
    public int $lod_clamp_enable = 0;
    public int $anisotropy_enable = 0;
}

/**
 * A copy of spvc_msl_sampler_ycbcr_conversion: $swizzle holds its four spvc_msl_component_swizzle values by
 * index 0 to 3, and an index it lacks is 0, as in a struct C zeroes. spvc_msl_sampler_ycbcr_conversion_init()
 * sets SPIRV-Cross's defaults.
 */
final class spvc_msl_sampler_ycbcr_conversion
{
    public int $planes = 0;
    public int $resolution = 0;
    public int $chroma_filter = 0;
    public int $x_chroma_offset = 0;
    public int $y_chroma_offset = 0;
    /** @var array<int, int> */
    public array $swizzle = [];
    public int $ycbcr_model = 0;
    public int $ycbcr_range = 0;
    public int $bpc = 0;
}

function spvc_msl_vertex_attribute_init(spvc_msl_vertex_attribute $attr): void {}

function spvc_msl_shader_interface_var_init(spvc_msl_shader_interface_var $var): void {}

/** spvc_msl_shader_input is the first name of spvc_msl_shader_interface_var: one struct, one class. */
function spvc_msl_shader_input_init(spvc_msl_shader_interface_var $input): void {}

function spvc_msl_shader_interface_var_init_2(spvc_msl_shader_interface_var_2 $var): void {}

function spvc_msl_resource_binding_init(spvc_msl_resource_binding $binding): void {}

function spvc_msl_get_aux_buffer_struct_version(): int {}

function spvc_msl_constexpr_sampler_init(spvc_msl_constexpr_sampler $sampler): void {}

function spvc_msl_sampler_ycbcr_conversion_init(spvc_msl_sampler_ycbcr_conversion $conv): void {}

function spvc_compiler_msl_is_rasterization_disabled(spvc_compiler $compiler): int {}

function spvc_compiler_msl_needs_aux_buffer(spvc_compiler $compiler): int {}

function spvc_compiler_msl_needs_swizzle_buffer(spvc_compiler $compiler): int {}

function spvc_compiler_msl_needs_buffer_size_buffer(spvc_compiler $compiler): int {}

function spvc_compiler_msl_needs_output_buffer(spvc_compiler $compiler): int {}

function spvc_compiler_msl_needs_patch_output_buffer(spvc_compiler $compiler): int {}

function spvc_compiler_msl_needs_input_threadgroup_mem(spvc_compiler $compiler): int {}

function spvc_compiler_msl_add_vertex_attribute(spvc_compiler $compiler, spvc_msl_vertex_attribute $attrs): int {}

function spvc_compiler_msl_add_resource_binding(spvc_compiler $compiler, spvc_msl_resource_binding $binding): int {}

function spvc_compiler_msl_add_shader_input(spvc_compiler $compiler, spvc_msl_shader_interface_var $input): int {}

function spvc_compiler_msl_add_shader_input_2(spvc_compiler $compiler, spvc_msl_shader_interface_var_2 $input): int {}

function spvc_compiler_msl_add_shader_output(spvc_compiler $compiler, spvc_msl_shader_interface_var $output): int {}

function spvc_compiler_msl_add_shader_output_2(spvc_compiler $compiler, spvc_msl_shader_interface_var_2 $output): int {}

function spvc_compiler_msl_add_discrete_descriptor_set(spvc_compiler $compiler, int $desc_set): int {}

function spvc_compiler_msl_set_argument_buffer_device_address_space(spvc_compiler $compiler, int $desc_set, int $device_address): int {}

function spvc_compiler_msl_is_vertex_attribute_used(spvc_compiler $compiler, int $location): int {}

function spvc_compiler_msl_is_shader_input_used(spvc_compiler $compiler, int $location): int {}

function spvc_compiler_msl_is_shader_output_used(spvc_compiler $compiler, int $location): int {}

function spvc_compiler_msl_is_resource_used(spvc_compiler $compiler, int $model, int $set, int $binding): int {}

function spvc_compiler_msl_remap_constexpr_sampler(spvc_compiler $compiler, int $id, spvc_msl_constexpr_sampler $sampler): int {}

function spvc_compiler_msl_remap_constexpr_sampler_by_binding(spvc_compiler $compiler, int $desc_set, int $binding, spvc_msl_constexpr_sampler $sampler): int {}

function spvc_compiler_msl_remap_constexpr_sampler_ycbcr(spvc_compiler $compiler, int $id, spvc_msl_constexpr_sampler $sampler, spvc_msl_sampler_ycbcr_conversion $conv): int {}

function spvc_compiler_msl_remap_constexpr_sampler_by_binding_ycbcr(spvc_compiler $compiler, int $desc_set, int $binding, spvc_msl_constexpr_sampler $sampler, spvc_msl_sampler_ycbcr_conversion $conv): int {}

function spvc_compiler_msl_set_fragment_output_components(spvc_compiler $compiler, int $location, int $components): int {}

function spvc_compiler_msl_get_automatic_resource_binding(spvc_compiler $compiler, int $id): int {}

function spvc_compiler_msl_get_automatic_resource_binding_secondary(spvc_compiler $compiler, int $id): int {}

function spvc_compiler_msl_add_dynamic_buffer(spvc_compiler $compiler, int $desc_set, int $binding, int $index): int {}

function spvc_compiler_msl_add_inline_uniform_block(spvc_compiler $compiler, int $desc_set, int $binding): int {}

function spvc_compiler_msl_set_combined_sampler_suffix(spvc_compiler $compiler, string $suffix): int {}

function spvc_compiler_msl_get_combined_sampler_suffix(spvc_compiler $compiler): string {}
