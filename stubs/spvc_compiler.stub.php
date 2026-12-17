<?php

/** @generate-class-entries */

/**
 * A spvc_compiler: its context frees it at spvc_context_release_allocations() or spvc_context_destroy().
 * fromPointer() trusts any address other than 0.
 */
final class spvc_compiler
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): static {}
}

/**
 * A spvc_compiler_options: its context frees it at spvc_context_release_allocations() or spvc_context_destroy().
 * fromPointer() trusts any address other than 0.
 */
final class spvc_compiler_options
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): static {}
}

/**
 * A spvc_set: its context frees it at spvc_context_release_allocations() or spvc_context_destroy().
 * fromPointer() trusts any address other than 0.
 */
final class spvc_set
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): static {}
}

/** A copy of spvc_entry_point. */
final class spvc_entry_point
{
    public int $execution_model = 0;
    public string $name = '';
}

/** A copy of spvc_combined_image_sampler. */
final class spvc_combined_image_sampler
{
    public int $combined_id = 0;
    public int $image_id = 0;
    public int $sampler_id = 0;
}

/** A copy of spvc_specialization_constant. */
final class spvc_specialization_constant
{
    public int $id = 0;
    public int $constant_id = 0;
}

/** A copy of spvc_buffer_range. */
final class spvc_buffer_range
{
    public int $index = 0;
    public int $offset = 0;
    public int $range = 0;
}

function spvc_compiler_get_current_id_bound(spvc_compiler $compiler): int {}

function spvc_compiler_create_compiler_options(spvc_compiler $compiler, ?spvc_compiler_options &$options): int {}

function spvc_compiler_options_set_bool(spvc_compiler_options $options, int $option, int $value): int {}

function spvc_compiler_options_set_uint(spvc_compiler_options $options, int $option, int $value): int {}

function spvc_compiler_install_compiler_options(spvc_compiler $compiler, spvc_compiler_options $options): int {}

/** Writes the compiled source into $source on SPVC_SUCCESS. */
function spvc_compiler_compile(spvc_compiler $compiler, ?string &$source): int {}

function spvc_compiler_add_header_line(spvc_compiler $compiler, string $line): int {}

function spvc_compiler_require_extension(spvc_compiler $compiler, string $ext): int {}

function spvc_compiler_flatten_buffer_block(spvc_compiler $compiler, int $id): int {}

function spvc_compiler_variable_is_depth_or_compare(spvc_compiler $compiler, int $id): int {}

function spvc_compiler_mask_stage_output_by_location(spvc_compiler $compiler, int $location, int $component): int {}

function spvc_compiler_mask_stage_output_by_builtin(spvc_compiler $compiler, int $builtin): int {}

function spvc_compiler_get_active_interface_variables(spvc_compiler $compiler, ?spvc_set &$set): int {}

function spvc_compiler_set_enabled_interface_variables(spvc_compiler $compiler, spvc_set $set): int {}

function spvc_compiler_create_shader_resources(spvc_compiler $compiler, ?spvc_resources &$resources): int {}

function spvc_compiler_create_shader_resources_for_active_variables(spvc_compiler $compiler, ?spvc_resources &$resources, spvc_set $active): int {}

function spvc_compiler_set_decoration(spvc_compiler $compiler, int $id, int $decoration, int $argument): void {}

function spvc_compiler_set_decoration_string(spvc_compiler $compiler, int $id, int $decoration, string $argument): void {}

function spvc_compiler_set_name(spvc_compiler $compiler, int $id, string $argument): void {}

function spvc_compiler_set_member_decoration(spvc_compiler $compiler, int $id, int $member_index, int $decoration, int $argument): void {}

function spvc_compiler_set_member_decoration_string(spvc_compiler $compiler, int $id, int $member_index, int $decoration, string $argument): void {}

function spvc_compiler_set_member_name(spvc_compiler $compiler, int $id, int $member_index, string $argument): void {}

function spvc_compiler_unset_decoration(spvc_compiler $compiler, int $id, int $decoration): void {}

function spvc_compiler_unset_member_decoration(spvc_compiler $compiler, int $id, int $member_index, int $decoration): void {}

function spvc_compiler_has_decoration(spvc_compiler $compiler, int $id, int $decoration): int {}

function spvc_compiler_has_member_decoration(spvc_compiler $compiler, int $id, int $member_index, int $decoration): int {}

function spvc_compiler_get_name(spvc_compiler $compiler, int $id): string {}

function spvc_compiler_get_decoration(spvc_compiler $compiler, int $id, int $decoration): int {}

function spvc_compiler_get_decoration_string(spvc_compiler $compiler, int $id, int $decoration): string {}

function spvc_compiler_get_member_decoration(spvc_compiler $compiler, int $id, int $member_index, int $decoration): int {}

function spvc_compiler_get_member_decoration_string(spvc_compiler $compiler, int $id, int $member_index, int $decoration): string {}

function spvc_compiler_get_member_name(spvc_compiler $compiler, int $id, int $member_index): string {}

/** Writes a list of spvc_entry_point into $entry_points and its length into $num_entry_points on SPVC_SUCCESS. */
function spvc_compiler_get_entry_points(spvc_compiler $compiler, ?array &$entry_points, ?int &$num_entry_points): int {}

function spvc_compiler_set_entry_point(spvc_compiler $compiler, string $name, int $model): int {}

function spvc_compiler_rename_entry_point(spvc_compiler $compiler, string $old_name, string $new_name, int $model): int {}

function spvc_compiler_get_cleansed_entry_point_name(spvc_compiler $compiler, string $name, int $model): ?string {}

function spvc_compiler_set_execution_mode(spvc_compiler $compiler, int $mode): void {}

function spvc_compiler_unset_execution_mode(spvc_compiler $compiler, int $mode): void {}

function spvc_compiler_set_execution_mode_with_arguments(spvc_compiler $compiler, int $mode, int $arg0, int $arg1, int $arg2): void {}

/** Writes a list of SpvExecutionMode values into $modes and its length into $num_modes on SPVC_SUCCESS. */
function spvc_compiler_get_execution_modes(spvc_compiler $compiler, ?array &$modes, ?int &$num_modes): int {}

function spvc_compiler_get_execution_mode_argument(spvc_compiler $compiler, int $mode): int {}

function spvc_compiler_get_execution_mode_argument_by_index(spvc_compiler $compiler, int $mode, int $index): int {}

function spvc_compiler_get_execution_model(spvc_compiler $compiler): int {}

function spvc_compiler_update_active_builtins(spvc_compiler $compiler): void {}

function spvc_compiler_has_active_builtin(spvc_compiler $compiler, int $builtin, int $storage): int {}

/** Writes the new sampler's ID into $id on SPVC_SUCCESS. */
function spvc_compiler_build_dummy_sampler_for_combined_images(spvc_compiler $compiler, ?int &$id): int {}

function spvc_compiler_build_combined_image_samplers(spvc_compiler $compiler): int {}

/** Writes a list of spvc_combined_image_sampler into $samplers and its length into $num_samplers on SPVC_SUCCESS. */
function spvc_compiler_get_combined_image_samplers(spvc_compiler $compiler, ?array &$samplers, ?int &$num_samplers): int {}

/** Writes a list of spvc_specialization_constant into $constants and its length into $num_constants on SPVC_SUCCESS. */
function spvc_compiler_get_specialization_constants(spvc_compiler $compiler, ?array &$constants, ?int &$num_constants): int {}

function spvc_compiler_get_constant_handle(spvc_compiler $compiler, int $id): ?spvc_constant {}

/** Fills $x, $y and $z, and answers the ID of the work group size constant. */
function spvc_compiler_get_work_group_size_specialization_constants(spvc_compiler $compiler, spvc_specialization_constant $x, spvc_specialization_constant $y, spvc_specialization_constant $z): int {}

/** Writes a list of spvc_buffer_range into $ranges and its length into $num_ranges on SPVC_SUCCESS. */
function spvc_compiler_get_active_buffer_ranges(spvc_compiler $compiler, int $id, ?array &$ranges, ?int &$num_ranges): int {}

/** Writes the offset into $word_offset when it answers SPVC_TRUE. */
function spvc_compiler_get_binary_offset_for_decoration(spvc_compiler $compiler, int $id, int $decoration, ?int &$word_offset): int {}

/** Writes a list of SpvCapability values into $capabilities and its length into $num_capabilities on SPVC_SUCCESS. */
function spvc_compiler_get_declared_capabilities(spvc_compiler $compiler, ?array &$capabilities, ?int &$num_capabilities): int {}

/** Writes a list of strings into $extensions and its length into $num_extensions on SPVC_SUCCESS. */
function spvc_compiler_get_declared_extensions(spvc_compiler $compiler, ?array &$extensions, ?int &$num_extensions): int {}

function spvc_compiler_get_remapped_declared_block_name(spvc_compiler $compiler, int $id): ?string {}

/** Writes a list of SpvDecoration values into $decorations and its length into $num_decorations on SPVC_SUCCESS. */
function spvc_compiler_get_buffer_block_decorations(spvc_compiler $compiler, int $id, ?array &$decorations, ?int &$num_decorations): int {}
