<?php

/** @generate-class-entries */

/** A copy of spvc_hlsl_resource_binding_mapping. */
final class spvc_hlsl_resource_binding_mapping
{
    public int $register_space = 0;
    public int $register_binding = 0;
}

/**
 * A copy of spvc_hlsl_resource_binding. spvc_hlsl_resource_binding_init() sets SPIRV-Cross's defaults and
 * its four mappings.
 */
final class spvc_hlsl_resource_binding
{
    public int $stage = 0;
    public int $desc_set = 0;
    public int $binding = 0;
    public spvc_hlsl_resource_binding_mapping $cbv;
    public spvc_hlsl_resource_binding_mapping $uav;
    public spvc_hlsl_resource_binding_mapping $srv;
    public spvc_hlsl_resource_binding_mapping $sampler;
}

function spvc_hlsl_resource_binding_init(spvc_hlsl_resource_binding $binding): void {}

/** A copy of spvc_hlsl_root_constants. */
final class spvc_hlsl_root_constants
{
    public int $start = 0;
    public int $end = 0;
    public int $binding = 0;
    public int $space = 0;
}

/** A copy of spvc_hlsl_vertex_attribute_remap. */
final class spvc_hlsl_vertex_attribute_remap
{
    public int $location = 0;
    public string $semantic = '';
}

/** $constant_info is a list of spvc_hlsl_root_constants; SPIRV-Cross copies $count of them. */
function spvc_compiler_hlsl_set_root_constants_layout(spvc_compiler $compiler, array $constant_info, int $count): int {}

/** $remap is a list of spvc_hlsl_vertex_attribute_remap; SPIRV-Cross copies $remaps of them. */
function spvc_compiler_hlsl_add_vertex_attribute_remap(spvc_compiler $compiler, array $remap, int $remaps): int {}

function spvc_compiler_hlsl_remap_num_workgroups_builtin(spvc_compiler $compiler): int {}

/** $flags is a mask of the SPVC_HLSL_BINDING_AUTO_* bits. */
function spvc_compiler_hlsl_set_resource_binding_flags(spvc_compiler $compiler, int $flags): int {}

function spvc_compiler_hlsl_add_resource_binding(spvc_compiler $compiler, spvc_hlsl_resource_binding $binding): int {}

function spvc_compiler_hlsl_is_resource_used(spvc_compiler $compiler, int $model, int $set, int $binding): int {}

function spvc_compiler_buffer_is_hlsl_counter_buffer(spvc_compiler $compiler, int $id): int {}

/** Writes the counter buffer's ID into $counter_id when it answers SPVC_TRUE. */
function spvc_compiler_buffer_get_hlsl_counter_buffer(spvc_compiler $compiler, int $id, ?int &$counter_id): int {}
