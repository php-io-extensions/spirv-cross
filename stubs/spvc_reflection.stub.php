<?php

/** @generate-class-entries */

/**
 * A spvc_resources: its context frees it at spvc_context_release_allocations() or spvc_context_destroy().
 * fromPointer() trusts any address other than 0.
 */
final class spvc_resources
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): static {}
}

/**
 * A spvc_type: it lives in its compiler, which its context frees at spvc_context_release_allocations() or
 * spvc_context_destroy(). fromPointer() trusts any address other than 0.
 */
final class spvc_type
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): static {}
}

/**
 * A spvc_constant: it lives in its compiler, which its context frees at spvc_context_release_allocations() or
 * spvc_context_destroy(). fromPointer() trusts any address other than 0.
 */
final class spvc_constant
{
    private function __construct() {}

    public function pointer(): int {}

    public static function fromPointer(int $pointer): static {}
}

/** A copy of spvc_reflected_resource. */
final class spvc_reflected_resource
{
    public int $id = 0;
    public int $base_type_id = 0;
    public int $type_id = 0;
    public string $name = '';
}

/** A copy of spvc_reflected_builtin_resource. */
final class spvc_reflected_builtin_resource
{
    public int $builtin = 0;
    public int $value_type_id = 0;
    public spvc_reflected_resource $resource;
}

/** Writes a list of spvc_reflected_resource into $resource_list and its length into $resource_size on SPVC_SUCCESS. */
function spvc_resources_get_resource_list_for_type(spvc_resources $resources, int $type, ?array &$resource_list, ?int &$resource_size): int {}

/** Writes a list of spvc_reflected_builtin_resource into $resource_list and its length into $resource_size on SPVC_SUCCESS. */
function spvc_resources_get_builtin_resource_list_for_type(spvc_resources $resources, int $type, ?array &$resource_list, ?int &$resource_size): int {}

function spvc_compiler_get_type_handle(spvc_compiler $compiler, int $id): ?spvc_type {}

function spvc_type_get_base_type_id(spvc_type $type): int {}

function spvc_type_get_basetype(spvc_type $type): int {}

function spvc_type_get_bit_width(spvc_type $type): int {}

function spvc_type_get_vector_size(spvc_type $type): int {}

function spvc_type_get_columns(spvc_type $type): int {}

function spvc_type_get_num_array_dimensions(spvc_type $type): int {}

function spvc_type_array_dimension_is_literal(spvc_type $type, int $dimension): int {}

function spvc_type_get_array_dimension(spvc_type $type, int $dimension): int {}

function spvc_type_get_num_member_types(spvc_type $type): int {}

function spvc_type_get_member_type(spvc_type $type, int $index): int {}

function spvc_type_get_storage_class(spvc_type $type): int {}

function spvc_type_get_image_sampled_type(spvc_type $type): int {}

function spvc_type_get_image_dimension(spvc_type $type): int {}

function spvc_type_get_image_is_depth(spvc_type $type): int {}

function spvc_type_get_image_arrayed(spvc_type $type): int {}

function spvc_type_get_image_multisampled(spvc_type $type): int {}

function spvc_type_get_image_is_storage(spvc_type $type): int {}

function spvc_type_get_image_storage_format(spvc_type $type): int {}

function spvc_type_get_image_access_qualifier(spvc_type $type): int {}

/** Writes the size into $size on SPVC_SUCCESS. */
function spvc_compiler_get_declared_struct_size(spvc_compiler $compiler, spvc_type $struct_type, ?int &$size): int {}

/** Writes the size into $size on SPVC_SUCCESS. */
function spvc_compiler_get_declared_struct_size_runtime_array(spvc_compiler $compiler, spvc_type $struct_type, int $array_size, ?int &$size): int {}

/** Writes the size into $size on SPVC_SUCCESS. */
function spvc_compiler_get_declared_struct_member_size(spvc_compiler $compiler, spvc_type $type, int $index, ?int &$size): int {}

/** Writes the offset into $offset on SPVC_SUCCESS. */
function spvc_compiler_type_struct_member_offset(spvc_compiler $compiler, spvc_type $type, int $index, ?int &$offset): int {}

/** Writes the stride into $stride on SPVC_SUCCESS. */
function spvc_compiler_type_struct_member_array_stride(spvc_compiler $compiler, spvc_type $type, int $index, ?int &$stride): int {}

/** Writes the stride into $stride on SPVC_SUCCESS. */
function spvc_compiler_type_struct_member_matrix_stride(spvc_compiler $compiler, spvc_type $type, int $index, ?int &$stride): int {}

function spvc_constant_get_scalar_fp16(spvc_constant $constant, int $column, int $row): float {}

function spvc_constant_get_scalar_fp32(spvc_constant $constant, int $column, int $row): float {}

function spvc_constant_get_scalar_fp64(spvc_constant $constant, int $column, int $row): float {}

function spvc_constant_get_scalar_u32(spvc_constant $constant, int $column, int $row): int {}

function spvc_constant_get_scalar_i32(spvc_constant $constant, int $column, int $row): int {}

function spvc_constant_get_scalar_u16(spvc_constant $constant, int $column, int $row): int {}

function spvc_constant_get_scalar_i16(spvc_constant $constant, int $column, int $row): int {}

function spvc_constant_get_scalar_u8(spvc_constant $constant, int $column, int $row): int {}

function spvc_constant_get_scalar_i8(spvc_constant $constant, int $column, int $row): int {}

/** Writes a list of constant IDs into $constituents and its length into $count. */
function spvc_constant_get_subconstants(spvc_constant $constant, ?array &$constituents, ?int &$count): void {}

function spvc_constant_get_type(spvc_constant $constant): int {}
