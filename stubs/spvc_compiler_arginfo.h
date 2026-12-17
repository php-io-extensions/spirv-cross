/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 914b601ab1768f403437399b12a6ffa1cb3aa86a */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_get_current_id_bound, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_create_compiler_options, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_OBJ_INFO(1, options, spvc_compiler_options, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_options_set_bool, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, options, spvc_compiler_options, 0)
	ZEND_ARG_TYPE_INFO(0, option, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, value, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_spvc_compiler_options_set_uint arginfo_spvc_compiler_options_set_bool

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_install_compiler_options, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_OBJ_INFO(0, options, spvc_compiler_options, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_compile, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(1, source, IS_STRING, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_add_header_line, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, line, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_require_extension, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, ext, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_flatten_buffer_block, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_spvc_compiler_variable_is_depth_or_compare arginfo_spvc_compiler_flatten_buffer_block

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_mask_stage_output_by_location, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, location, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, component, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_mask_stage_output_by_builtin, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, builtin, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_get_active_interface_variables, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_OBJ_INFO(1, set, spvc_set, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_set_enabled_interface_variables, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_OBJ_INFO(0, set, spvc_set, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_create_shader_resources, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_OBJ_INFO(1, resources, spvc_resources, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_create_shader_resources_for_active_variables, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_OBJ_INFO(1, resources, spvc_resources, 1)
	ZEND_ARG_OBJ_INFO(0, active, spvc_set, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_set_decoration, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, decoration, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, argument, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_set_decoration_string, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, decoration, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, argument, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_set_name, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, argument, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_set_member_decoration, 0, 5, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, member_index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, decoration, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, argument, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_set_member_decoration_string, 0, 5, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, member_index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, decoration, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, argument, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_set_member_name, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, member_index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, argument, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_unset_decoration, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, decoration, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_unset_member_decoration, 0, 4, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, member_index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, decoration, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_has_decoration, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, decoration, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_has_member_decoration, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, member_index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, decoration, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_get_name, 0, 2, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_spvc_compiler_get_decoration arginfo_spvc_compiler_has_decoration

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_get_decoration_string, 0, 3, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, decoration, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_spvc_compiler_get_member_decoration arginfo_spvc_compiler_has_member_decoration

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_get_member_decoration_string, 0, 4, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, member_index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, decoration, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_get_member_name, 0, 3, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, member_index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_get_entry_points, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(1, entry_points, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(1, num_entry_points, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_set_entry_point, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, model, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_rename_entry_point, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, old_name, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, new_name, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, model, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_get_cleansed_entry_point_name, 0, 3, IS_STRING, 1)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, name, IS_STRING, 0)
	ZEND_ARG_TYPE_INFO(0, model, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_set_execution_mode, 0, 2, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, mode, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_spvc_compiler_unset_execution_mode arginfo_spvc_compiler_set_execution_mode

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_set_execution_mode_with_arguments, 0, 5, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, mode, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, arg0, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, arg1, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, arg2, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_get_execution_modes, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(1, modes, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(1, num_modes, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_get_execution_mode_argument, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, mode, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_get_execution_mode_argument_by_index, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, mode, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_spvc_compiler_get_execution_model arginfo_spvc_compiler_get_current_id_bound

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_update_active_builtins, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_has_active_builtin, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, builtin, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, storage, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_build_dummy_sampler_for_combined_images, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(1, id, IS_LONG, 1)
ZEND_END_ARG_INFO()

#define arginfo_spvc_compiler_build_combined_image_samplers arginfo_spvc_compiler_get_current_id_bound

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_get_combined_image_samplers, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(1, samplers, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(1, num_samplers, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_get_specialization_constants, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(1, constants, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(1, num_constants, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_spvc_compiler_get_constant_handle, 0, 2, spvc_constant, 1)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_get_work_group_size_specialization_constants, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_OBJ_INFO(0, x, spvc_specialization_constant, 0)
	ZEND_ARG_OBJ_INFO(0, y, spvc_specialization_constant, 0)
	ZEND_ARG_OBJ_INFO(0, z, spvc_specialization_constant, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_get_active_buffer_ranges, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, ranges, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(1, num_ranges, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_get_binary_offset_for_decoration, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, decoration, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, word_offset, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_get_declared_capabilities, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(1, capabilities, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(1, num_capabilities, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_get_declared_extensions, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(1, extensions, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(1, num_extensions, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_get_remapped_declared_block_name, 0, 2, IS_STRING, 1)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_get_buffer_block_decorations, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, decorations, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(1, num_decorations, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_spvc_compiler___construct, 0, 0, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_spvc_compiler_pointer, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_spvc_compiler_fromPointer, 0, 1, IS_STATIC, 0)
	ZEND_ARG_TYPE_INFO(0, pointer, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_spvc_compiler_options___construct arginfo_class_spvc_compiler___construct

#define arginfo_class_spvc_compiler_options_pointer arginfo_class_spvc_compiler_pointer

#define arginfo_class_spvc_compiler_options_fromPointer arginfo_class_spvc_compiler_fromPointer

#define arginfo_class_spvc_set___construct arginfo_class_spvc_compiler___construct

#define arginfo_class_spvc_set_pointer arginfo_class_spvc_compiler_pointer

#define arginfo_class_spvc_set_fromPointer arginfo_class_spvc_compiler_fromPointer

ZEND_FUNCTION(spvc_compiler_get_current_id_bound);
ZEND_FUNCTION(spvc_compiler_create_compiler_options);
ZEND_FUNCTION(spvc_compiler_options_set_bool);
ZEND_FUNCTION(spvc_compiler_options_set_uint);
ZEND_FUNCTION(spvc_compiler_install_compiler_options);
ZEND_FUNCTION(spvc_compiler_compile);
ZEND_FUNCTION(spvc_compiler_add_header_line);
ZEND_FUNCTION(spvc_compiler_require_extension);
ZEND_FUNCTION(spvc_compiler_flatten_buffer_block);
ZEND_FUNCTION(spvc_compiler_variable_is_depth_or_compare);
ZEND_FUNCTION(spvc_compiler_mask_stage_output_by_location);
ZEND_FUNCTION(spvc_compiler_mask_stage_output_by_builtin);
ZEND_FUNCTION(spvc_compiler_get_active_interface_variables);
ZEND_FUNCTION(spvc_compiler_set_enabled_interface_variables);
ZEND_FUNCTION(spvc_compiler_create_shader_resources);
ZEND_FUNCTION(spvc_compiler_create_shader_resources_for_active_variables);
ZEND_FUNCTION(spvc_compiler_set_decoration);
ZEND_FUNCTION(spvc_compiler_set_decoration_string);
ZEND_FUNCTION(spvc_compiler_set_name);
ZEND_FUNCTION(spvc_compiler_set_member_decoration);
ZEND_FUNCTION(spvc_compiler_set_member_decoration_string);
ZEND_FUNCTION(spvc_compiler_set_member_name);
ZEND_FUNCTION(spvc_compiler_unset_decoration);
ZEND_FUNCTION(spvc_compiler_unset_member_decoration);
ZEND_FUNCTION(spvc_compiler_has_decoration);
ZEND_FUNCTION(spvc_compiler_has_member_decoration);
ZEND_FUNCTION(spvc_compiler_get_name);
ZEND_FUNCTION(spvc_compiler_get_decoration);
ZEND_FUNCTION(spvc_compiler_get_decoration_string);
ZEND_FUNCTION(spvc_compiler_get_member_decoration);
ZEND_FUNCTION(spvc_compiler_get_member_decoration_string);
ZEND_FUNCTION(spvc_compiler_get_member_name);
ZEND_FUNCTION(spvc_compiler_get_entry_points);
ZEND_FUNCTION(spvc_compiler_set_entry_point);
ZEND_FUNCTION(spvc_compiler_rename_entry_point);
ZEND_FUNCTION(spvc_compiler_get_cleansed_entry_point_name);
ZEND_FUNCTION(spvc_compiler_set_execution_mode);
ZEND_FUNCTION(spvc_compiler_unset_execution_mode);
ZEND_FUNCTION(spvc_compiler_set_execution_mode_with_arguments);
ZEND_FUNCTION(spvc_compiler_get_execution_modes);
ZEND_FUNCTION(spvc_compiler_get_execution_mode_argument);
ZEND_FUNCTION(spvc_compiler_get_execution_mode_argument_by_index);
ZEND_FUNCTION(spvc_compiler_get_execution_model);
ZEND_FUNCTION(spvc_compiler_update_active_builtins);
ZEND_FUNCTION(spvc_compiler_has_active_builtin);
ZEND_FUNCTION(spvc_compiler_build_dummy_sampler_for_combined_images);
ZEND_FUNCTION(spvc_compiler_build_combined_image_samplers);
ZEND_FUNCTION(spvc_compiler_get_combined_image_samplers);
ZEND_FUNCTION(spvc_compiler_get_specialization_constants);
ZEND_FUNCTION(spvc_compiler_get_constant_handle);
ZEND_FUNCTION(spvc_compiler_get_work_group_size_specialization_constants);
ZEND_FUNCTION(spvc_compiler_get_active_buffer_ranges);
ZEND_FUNCTION(spvc_compiler_get_binary_offset_for_decoration);
ZEND_FUNCTION(spvc_compiler_get_declared_capabilities);
ZEND_FUNCTION(spvc_compiler_get_declared_extensions);
ZEND_FUNCTION(spvc_compiler_get_remapped_declared_block_name);
ZEND_FUNCTION(spvc_compiler_get_buffer_block_decorations);
ZEND_METHOD(spvc_compiler, __construct);
ZEND_METHOD(spvc_compiler, pointer);
ZEND_METHOD(spvc_compiler, fromPointer);
ZEND_METHOD(spvc_compiler_options, __construct);
ZEND_METHOD(spvc_compiler_options, pointer);
ZEND_METHOD(spvc_compiler_options, fromPointer);
ZEND_METHOD(spvc_set, __construct);
ZEND_METHOD(spvc_set, pointer);
ZEND_METHOD(spvc_set, fromPointer);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(spvc_compiler_get_current_id_bound, arginfo_spvc_compiler_get_current_id_bound)
	ZEND_FE(spvc_compiler_create_compiler_options, arginfo_spvc_compiler_create_compiler_options)
	ZEND_FE(spvc_compiler_options_set_bool, arginfo_spvc_compiler_options_set_bool)
	ZEND_FE(spvc_compiler_options_set_uint, arginfo_spvc_compiler_options_set_uint)
	ZEND_FE(spvc_compiler_install_compiler_options, arginfo_spvc_compiler_install_compiler_options)
	ZEND_FE(spvc_compiler_compile, arginfo_spvc_compiler_compile)
	ZEND_FE(spvc_compiler_add_header_line, arginfo_spvc_compiler_add_header_line)
	ZEND_FE(spvc_compiler_require_extension, arginfo_spvc_compiler_require_extension)
	ZEND_FE(spvc_compiler_flatten_buffer_block, arginfo_spvc_compiler_flatten_buffer_block)
	ZEND_FE(spvc_compiler_variable_is_depth_or_compare, arginfo_spvc_compiler_variable_is_depth_or_compare)
	ZEND_FE(spvc_compiler_mask_stage_output_by_location, arginfo_spvc_compiler_mask_stage_output_by_location)
	ZEND_FE(spvc_compiler_mask_stage_output_by_builtin, arginfo_spvc_compiler_mask_stage_output_by_builtin)
	ZEND_FE(spvc_compiler_get_active_interface_variables, arginfo_spvc_compiler_get_active_interface_variables)
	ZEND_FE(spvc_compiler_set_enabled_interface_variables, arginfo_spvc_compiler_set_enabled_interface_variables)
	ZEND_FE(spvc_compiler_create_shader_resources, arginfo_spvc_compiler_create_shader_resources)
	ZEND_FE(spvc_compiler_create_shader_resources_for_active_variables, arginfo_spvc_compiler_create_shader_resources_for_active_variables)
	ZEND_FE(spvc_compiler_set_decoration, arginfo_spvc_compiler_set_decoration)
	ZEND_FE(spvc_compiler_set_decoration_string, arginfo_spvc_compiler_set_decoration_string)
	ZEND_FE(spvc_compiler_set_name, arginfo_spvc_compiler_set_name)
	ZEND_FE(spvc_compiler_set_member_decoration, arginfo_spvc_compiler_set_member_decoration)
	ZEND_FE(spvc_compiler_set_member_decoration_string, arginfo_spvc_compiler_set_member_decoration_string)
	ZEND_FE(spvc_compiler_set_member_name, arginfo_spvc_compiler_set_member_name)
	ZEND_FE(spvc_compiler_unset_decoration, arginfo_spvc_compiler_unset_decoration)
	ZEND_FE(spvc_compiler_unset_member_decoration, arginfo_spvc_compiler_unset_member_decoration)
	ZEND_FE(spvc_compiler_has_decoration, arginfo_spvc_compiler_has_decoration)
	ZEND_FE(spvc_compiler_has_member_decoration, arginfo_spvc_compiler_has_member_decoration)
	ZEND_FE(spvc_compiler_get_name, arginfo_spvc_compiler_get_name)
	ZEND_FE(spvc_compiler_get_decoration, arginfo_spvc_compiler_get_decoration)
	ZEND_FE(spvc_compiler_get_decoration_string, arginfo_spvc_compiler_get_decoration_string)
	ZEND_FE(spvc_compiler_get_member_decoration, arginfo_spvc_compiler_get_member_decoration)
	ZEND_FE(spvc_compiler_get_member_decoration_string, arginfo_spvc_compiler_get_member_decoration_string)
	ZEND_FE(spvc_compiler_get_member_name, arginfo_spvc_compiler_get_member_name)
	ZEND_FE(spvc_compiler_get_entry_points, arginfo_spvc_compiler_get_entry_points)
	ZEND_FE(spvc_compiler_set_entry_point, arginfo_spvc_compiler_set_entry_point)
	ZEND_FE(spvc_compiler_rename_entry_point, arginfo_spvc_compiler_rename_entry_point)
	ZEND_FE(spvc_compiler_get_cleansed_entry_point_name, arginfo_spvc_compiler_get_cleansed_entry_point_name)
	ZEND_FE(spvc_compiler_set_execution_mode, arginfo_spvc_compiler_set_execution_mode)
	ZEND_FE(spvc_compiler_unset_execution_mode, arginfo_spvc_compiler_unset_execution_mode)
	ZEND_FE(spvc_compiler_set_execution_mode_with_arguments, arginfo_spvc_compiler_set_execution_mode_with_arguments)
	ZEND_FE(spvc_compiler_get_execution_modes, arginfo_spvc_compiler_get_execution_modes)
	ZEND_FE(spvc_compiler_get_execution_mode_argument, arginfo_spvc_compiler_get_execution_mode_argument)
	ZEND_FE(spvc_compiler_get_execution_mode_argument_by_index, arginfo_spvc_compiler_get_execution_mode_argument_by_index)
	ZEND_FE(spvc_compiler_get_execution_model, arginfo_spvc_compiler_get_execution_model)
	ZEND_FE(spvc_compiler_update_active_builtins, arginfo_spvc_compiler_update_active_builtins)
	ZEND_FE(spvc_compiler_has_active_builtin, arginfo_spvc_compiler_has_active_builtin)
	ZEND_FE(spvc_compiler_build_dummy_sampler_for_combined_images, arginfo_spvc_compiler_build_dummy_sampler_for_combined_images)
	ZEND_FE(spvc_compiler_build_combined_image_samplers, arginfo_spvc_compiler_build_combined_image_samplers)
	ZEND_FE(spvc_compiler_get_combined_image_samplers, arginfo_spvc_compiler_get_combined_image_samplers)
	ZEND_FE(spvc_compiler_get_specialization_constants, arginfo_spvc_compiler_get_specialization_constants)
	ZEND_FE(spvc_compiler_get_constant_handle, arginfo_spvc_compiler_get_constant_handle)
	ZEND_FE(spvc_compiler_get_work_group_size_specialization_constants, arginfo_spvc_compiler_get_work_group_size_specialization_constants)
	ZEND_FE(spvc_compiler_get_active_buffer_ranges, arginfo_spvc_compiler_get_active_buffer_ranges)
	ZEND_FE(spvc_compiler_get_binary_offset_for_decoration, arginfo_spvc_compiler_get_binary_offset_for_decoration)
	ZEND_FE(spvc_compiler_get_declared_capabilities, arginfo_spvc_compiler_get_declared_capabilities)
	ZEND_FE(spvc_compiler_get_declared_extensions, arginfo_spvc_compiler_get_declared_extensions)
	ZEND_FE(spvc_compiler_get_remapped_declared_block_name, arginfo_spvc_compiler_get_remapped_declared_block_name)
	ZEND_FE(spvc_compiler_get_buffer_block_decorations, arginfo_spvc_compiler_get_buffer_block_decorations)
	ZEND_FE_END
};

static const zend_function_entry class_spvc_compiler_methods[] = {
	ZEND_ME(spvc_compiler, __construct, arginfo_class_spvc_compiler___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(spvc_compiler, pointer, arginfo_class_spvc_compiler_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(spvc_compiler, fromPointer, arginfo_class_spvc_compiler_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static const zend_function_entry class_spvc_compiler_options_methods[] = {
	ZEND_ME(spvc_compiler_options, __construct, arginfo_class_spvc_compiler_options___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(spvc_compiler_options, pointer, arginfo_class_spvc_compiler_options_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(spvc_compiler_options, fromPointer, arginfo_class_spvc_compiler_options_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static const zend_function_entry class_spvc_set_methods[] = {
	ZEND_ME(spvc_set, __construct, arginfo_class_spvc_set___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(spvc_set, pointer, arginfo_class_spvc_set_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(spvc_set, fromPointer, arginfo_class_spvc_set_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static zend_class_entry *register_class_spvc_compiler(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "spvc_compiler", class_spvc_compiler_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}

static zend_class_entry *register_class_spvc_compiler_options(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "spvc_compiler_options", class_spvc_compiler_options_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}

static zend_class_entry *register_class_spvc_set(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "spvc_set", class_spvc_set_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}

static zend_class_entry *register_class_spvc_entry_point(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "spvc_entry_point", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_execution_model_default_value;
	ZVAL_LONG(&property_execution_model_default_value, 0);
	zend_string *property_execution_model_name = zend_string_init("execution_model", sizeof("execution_model") - 1, 1);
	zend_declare_typed_property(class_entry, property_execution_model_name, &property_execution_model_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_execution_model_name);

	zval property_name_default_value;
	ZVAL_EMPTY_STRING(&property_name_default_value);
	zend_string *property_name_name = zend_string_init("name", sizeof("name") - 1, 1);
	zend_declare_typed_property(class_entry, property_name_name, &property_name_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_STRING));
	zend_string_release(property_name_name);

	return class_entry;
}

static zend_class_entry *register_class_spvc_combined_image_sampler(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "spvc_combined_image_sampler", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_combined_id_default_value;
	ZVAL_LONG(&property_combined_id_default_value, 0);
	zend_string *property_combined_id_name = zend_string_init("combined_id", sizeof("combined_id") - 1, 1);
	zend_declare_typed_property(class_entry, property_combined_id_name, &property_combined_id_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_combined_id_name);

	zval property_image_id_default_value;
	ZVAL_LONG(&property_image_id_default_value, 0);
	zend_string *property_image_id_name = zend_string_init("image_id", sizeof("image_id") - 1, 1);
	zend_declare_typed_property(class_entry, property_image_id_name, &property_image_id_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_image_id_name);

	zval property_sampler_id_default_value;
	ZVAL_LONG(&property_sampler_id_default_value, 0);
	zend_string *property_sampler_id_name = zend_string_init("sampler_id", sizeof("sampler_id") - 1, 1);
	zend_declare_typed_property(class_entry, property_sampler_id_name, &property_sampler_id_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_sampler_id_name);

	return class_entry;
}

static zend_class_entry *register_class_spvc_specialization_constant(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "spvc_specialization_constant", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_id_default_value;
	ZVAL_LONG(&property_id_default_value, 0);
	zend_string *property_id_name = zend_string_init("id", sizeof("id") - 1, 1);
	zend_declare_typed_property(class_entry, property_id_name, &property_id_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_id_name);

	zval property_constant_id_default_value;
	ZVAL_LONG(&property_constant_id_default_value, 0);
	zend_string *property_constant_id_name = zend_string_init("constant_id", sizeof("constant_id") - 1, 1);
	zend_declare_typed_property(class_entry, property_constant_id_name, &property_constant_id_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_constant_id_name);

	return class_entry;
}

static zend_class_entry *register_class_spvc_buffer_range(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "spvc_buffer_range", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_index_default_value;
	ZVAL_LONG(&property_index_default_value, 0);
	zend_string *property_index_name = zend_string_init("index", sizeof("index") - 1, 1);
	zend_declare_typed_property(class_entry, property_index_name, &property_index_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_index_name);

	zval property_offset_default_value;
	ZVAL_LONG(&property_offset_default_value, 0);
	zend_string *property_offset_name = zend_string_init("offset", sizeof("offset") - 1, 1);
	zend_declare_typed_property(class_entry, property_offset_name, &property_offset_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_offset_name);

	zval property_range_default_value;
	ZVAL_LONG(&property_range_default_value, 0);
	zend_string *property_range_name = zend_string_init("range", sizeof("range") - 1, 1);
	zend_declare_typed_property(class_entry, property_range_name, &property_range_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_range_name);

	return class_entry;
}
