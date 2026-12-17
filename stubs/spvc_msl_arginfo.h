/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 0626b3e71053aca7306c6175d91888fac5e74e17 */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_msl_vertex_attribute_init, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, attr, spvc_msl_vertex_attribute, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_msl_shader_interface_var_init, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, var, spvc_msl_shader_interface_var, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_msl_shader_input_init, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, input, spvc_msl_shader_interface_var, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_msl_shader_interface_var_init_2, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, var, spvc_msl_shader_interface_var_2, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_msl_resource_binding_init, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, binding, spvc_msl_resource_binding, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_msl_get_aux_buffer_struct_version, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_msl_constexpr_sampler_init, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, sampler, spvc_msl_constexpr_sampler, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_msl_sampler_ycbcr_conversion_init, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, conv, spvc_msl_sampler_ycbcr_conversion, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_msl_is_rasterization_disabled, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
ZEND_END_ARG_INFO()

#define arginfo_spvc_compiler_msl_needs_aux_buffer arginfo_spvc_compiler_msl_is_rasterization_disabled

#define arginfo_spvc_compiler_msl_needs_swizzle_buffer arginfo_spvc_compiler_msl_is_rasterization_disabled

#define arginfo_spvc_compiler_msl_needs_buffer_size_buffer arginfo_spvc_compiler_msl_is_rasterization_disabled

#define arginfo_spvc_compiler_msl_needs_output_buffer arginfo_spvc_compiler_msl_is_rasterization_disabled

#define arginfo_spvc_compiler_msl_needs_patch_output_buffer arginfo_spvc_compiler_msl_is_rasterization_disabled

#define arginfo_spvc_compiler_msl_needs_input_threadgroup_mem arginfo_spvc_compiler_msl_is_rasterization_disabled

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_msl_add_vertex_attribute, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_OBJ_INFO(0, attrs, spvc_msl_vertex_attribute, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_msl_add_resource_binding, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_OBJ_INFO(0, binding, spvc_msl_resource_binding, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_msl_add_shader_input, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_OBJ_INFO(0, input, spvc_msl_shader_interface_var, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_msl_add_shader_input_2, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_OBJ_INFO(0, input, spvc_msl_shader_interface_var_2, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_msl_add_shader_output, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_OBJ_INFO(0, output, spvc_msl_shader_interface_var, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_msl_add_shader_output_2, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_OBJ_INFO(0, output, spvc_msl_shader_interface_var_2, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_msl_add_discrete_descriptor_set, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, desc_set, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_msl_set_argument_buffer_device_address_space, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, desc_set, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, device_address, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_msl_is_vertex_attribute_used, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, location, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_spvc_compiler_msl_is_shader_input_used arginfo_spvc_compiler_msl_is_vertex_attribute_used

#define arginfo_spvc_compiler_msl_is_shader_output_used arginfo_spvc_compiler_msl_is_vertex_attribute_used

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_msl_is_resource_used, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, model, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, set, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, binding, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_msl_remap_constexpr_sampler, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, sampler, spvc_msl_constexpr_sampler, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_msl_remap_constexpr_sampler_by_binding, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, desc_set, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, binding, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, sampler, spvc_msl_constexpr_sampler, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_msl_remap_constexpr_sampler_ycbcr, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, sampler, spvc_msl_constexpr_sampler, 0)
	ZEND_ARG_OBJ_INFO(0, conv, spvc_msl_sampler_ycbcr_conversion, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_msl_remap_constexpr_sampler_by_binding_ycbcr, 0, 5, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, desc_set, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, binding, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, sampler, spvc_msl_constexpr_sampler, 0)
	ZEND_ARG_OBJ_INFO(0, conv, spvc_msl_sampler_ycbcr_conversion, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_msl_set_fragment_output_components, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, location, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, components, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_msl_get_automatic_resource_binding, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_spvc_compiler_msl_get_automatic_resource_binding_secondary arginfo_spvc_compiler_msl_get_automatic_resource_binding

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_msl_add_dynamic_buffer, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, desc_set, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, binding, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_msl_add_inline_uniform_block, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, desc_set, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, binding, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_msl_set_combined_sampler_suffix, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, suffix, IS_STRING, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_msl_get_combined_sampler_suffix, 0, 1, IS_STRING, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
ZEND_END_ARG_INFO()

ZEND_FUNCTION(spvc_msl_vertex_attribute_init);
ZEND_FUNCTION(spvc_msl_shader_interface_var_init);
ZEND_FUNCTION(spvc_msl_shader_input_init);
ZEND_FUNCTION(spvc_msl_shader_interface_var_init_2);
ZEND_FUNCTION(spvc_msl_resource_binding_init);
ZEND_FUNCTION(spvc_msl_get_aux_buffer_struct_version);
ZEND_FUNCTION(spvc_msl_constexpr_sampler_init);
ZEND_FUNCTION(spvc_msl_sampler_ycbcr_conversion_init);
ZEND_FUNCTION(spvc_compiler_msl_is_rasterization_disabled);
ZEND_FUNCTION(spvc_compiler_msl_needs_aux_buffer);
ZEND_FUNCTION(spvc_compiler_msl_needs_swizzle_buffer);
ZEND_FUNCTION(spvc_compiler_msl_needs_buffer_size_buffer);
ZEND_FUNCTION(spvc_compiler_msl_needs_output_buffer);
ZEND_FUNCTION(spvc_compiler_msl_needs_patch_output_buffer);
ZEND_FUNCTION(spvc_compiler_msl_needs_input_threadgroup_mem);
ZEND_FUNCTION(spvc_compiler_msl_add_vertex_attribute);
ZEND_FUNCTION(spvc_compiler_msl_add_resource_binding);
ZEND_FUNCTION(spvc_compiler_msl_add_shader_input);
ZEND_FUNCTION(spvc_compiler_msl_add_shader_input_2);
ZEND_FUNCTION(spvc_compiler_msl_add_shader_output);
ZEND_FUNCTION(spvc_compiler_msl_add_shader_output_2);
ZEND_FUNCTION(spvc_compiler_msl_add_discrete_descriptor_set);
ZEND_FUNCTION(spvc_compiler_msl_set_argument_buffer_device_address_space);
ZEND_FUNCTION(spvc_compiler_msl_is_vertex_attribute_used);
ZEND_FUNCTION(spvc_compiler_msl_is_shader_input_used);
ZEND_FUNCTION(spvc_compiler_msl_is_shader_output_used);
ZEND_FUNCTION(spvc_compiler_msl_is_resource_used);
ZEND_FUNCTION(spvc_compiler_msl_remap_constexpr_sampler);
ZEND_FUNCTION(spvc_compiler_msl_remap_constexpr_sampler_by_binding);
ZEND_FUNCTION(spvc_compiler_msl_remap_constexpr_sampler_ycbcr);
ZEND_FUNCTION(spvc_compiler_msl_remap_constexpr_sampler_by_binding_ycbcr);
ZEND_FUNCTION(spvc_compiler_msl_set_fragment_output_components);
ZEND_FUNCTION(spvc_compiler_msl_get_automatic_resource_binding);
ZEND_FUNCTION(spvc_compiler_msl_get_automatic_resource_binding_secondary);
ZEND_FUNCTION(spvc_compiler_msl_add_dynamic_buffer);
ZEND_FUNCTION(spvc_compiler_msl_add_inline_uniform_block);
ZEND_FUNCTION(spvc_compiler_msl_set_combined_sampler_suffix);
ZEND_FUNCTION(spvc_compiler_msl_get_combined_sampler_suffix);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(spvc_msl_vertex_attribute_init, arginfo_spvc_msl_vertex_attribute_init)
	ZEND_FE(spvc_msl_shader_interface_var_init, arginfo_spvc_msl_shader_interface_var_init)
	ZEND_FE(spvc_msl_shader_input_init, arginfo_spvc_msl_shader_input_init)
	ZEND_FE(spvc_msl_shader_interface_var_init_2, arginfo_spvc_msl_shader_interface_var_init_2)
	ZEND_FE(spvc_msl_resource_binding_init, arginfo_spvc_msl_resource_binding_init)
	ZEND_FE(spvc_msl_get_aux_buffer_struct_version, arginfo_spvc_msl_get_aux_buffer_struct_version)
	ZEND_FE(spvc_msl_constexpr_sampler_init, arginfo_spvc_msl_constexpr_sampler_init)
	ZEND_FE(spvc_msl_sampler_ycbcr_conversion_init, arginfo_spvc_msl_sampler_ycbcr_conversion_init)
	ZEND_FE(spvc_compiler_msl_is_rasterization_disabled, arginfo_spvc_compiler_msl_is_rasterization_disabled)
	ZEND_FE(spvc_compiler_msl_needs_aux_buffer, arginfo_spvc_compiler_msl_needs_aux_buffer)
	ZEND_FE(spvc_compiler_msl_needs_swizzle_buffer, arginfo_spvc_compiler_msl_needs_swizzle_buffer)
	ZEND_FE(spvc_compiler_msl_needs_buffer_size_buffer, arginfo_spvc_compiler_msl_needs_buffer_size_buffer)
	ZEND_FE(spvc_compiler_msl_needs_output_buffer, arginfo_spvc_compiler_msl_needs_output_buffer)
	ZEND_FE(spvc_compiler_msl_needs_patch_output_buffer, arginfo_spvc_compiler_msl_needs_patch_output_buffer)
	ZEND_FE(spvc_compiler_msl_needs_input_threadgroup_mem, arginfo_spvc_compiler_msl_needs_input_threadgroup_mem)
	ZEND_FE(spvc_compiler_msl_add_vertex_attribute, arginfo_spvc_compiler_msl_add_vertex_attribute)
	ZEND_FE(spvc_compiler_msl_add_resource_binding, arginfo_spvc_compiler_msl_add_resource_binding)
	ZEND_FE(spvc_compiler_msl_add_shader_input, arginfo_spvc_compiler_msl_add_shader_input)
	ZEND_FE(spvc_compiler_msl_add_shader_input_2, arginfo_spvc_compiler_msl_add_shader_input_2)
	ZEND_FE(spvc_compiler_msl_add_shader_output, arginfo_spvc_compiler_msl_add_shader_output)
	ZEND_FE(spvc_compiler_msl_add_shader_output_2, arginfo_spvc_compiler_msl_add_shader_output_2)
	ZEND_FE(spvc_compiler_msl_add_discrete_descriptor_set, arginfo_spvc_compiler_msl_add_discrete_descriptor_set)
	ZEND_FE(spvc_compiler_msl_set_argument_buffer_device_address_space, arginfo_spvc_compiler_msl_set_argument_buffer_device_address_space)
	ZEND_FE(spvc_compiler_msl_is_vertex_attribute_used, arginfo_spvc_compiler_msl_is_vertex_attribute_used)
	ZEND_FE(spvc_compiler_msl_is_shader_input_used, arginfo_spvc_compiler_msl_is_shader_input_used)
	ZEND_FE(spvc_compiler_msl_is_shader_output_used, arginfo_spvc_compiler_msl_is_shader_output_used)
	ZEND_FE(spvc_compiler_msl_is_resource_used, arginfo_spvc_compiler_msl_is_resource_used)
	ZEND_FE(spvc_compiler_msl_remap_constexpr_sampler, arginfo_spvc_compiler_msl_remap_constexpr_sampler)
	ZEND_FE(spvc_compiler_msl_remap_constexpr_sampler_by_binding, arginfo_spvc_compiler_msl_remap_constexpr_sampler_by_binding)
	ZEND_FE(spvc_compiler_msl_remap_constexpr_sampler_ycbcr, arginfo_spvc_compiler_msl_remap_constexpr_sampler_ycbcr)
	ZEND_FE(spvc_compiler_msl_remap_constexpr_sampler_by_binding_ycbcr, arginfo_spvc_compiler_msl_remap_constexpr_sampler_by_binding_ycbcr)
	ZEND_FE(spvc_compiler_msl_set_fragment_output_components, arginfo_spvc_compiler_msl_set_fragment_output_components)
	ZEND_FE(spvc_compiler_msl_get_automatic_resource_binding, arginfo_spvc_compiler_msl_get_automatic_resource_binding)
	ZEND_FE(spvc_compiler_msl_get_automatic_resource_binding_secondary, arginfo_spvc_compiler_msl_get_automatic_resource_binding_secondary)
	ZEND_FE(spvc_compiler_msl_add_dynamic_buffer, arginfo_spvc_compiler_msl_add_dynamic_buffer)
	ZEND_FE(spvc_compiler_msl_add_inline_uniform_block, arginfo_spvc_compiler_msl_add_inline_uniform_block)
	ZEND_FE(spvc_compiler_msl_set_combined_sampler_suffix, arginfo_spvc_compiler_msl_set_combined_sampler_suffix)
	ZEND_FE(spvc_compiler_msl_get_combined_sampler_suffix, arginfo_spvc_compiler_msl_get_combined_sampler_suffix)
	ZEND_FE_END
};

static zend_class_entry *register_class_spvc_msl_vertex_attribute(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "spvc_msl_vertex_attribute", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_location_default_value;
	ZVAL_LONG(&property_location_default_value, 0);
	zend_string *property_location_name = zend_string_init("location", sizeof("location") - 1, 1);
	zend_declare_typed_property(class_entry, property_location_name, &property_location_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_location_name);

	zval property_msl_buffer_default_value;
	ZVAL_LONG(&property_msl_buffer_default_value, 0);
	zend_string *property_msl_buffer_name = zend_string_init("msl_buffer", sizeof("msl_buffer") - 1, 1);
	zend_declare_typed_property(class_entry, property_msl_buffer_name, &property_msl_buffer_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_msl_buffer_name);

	zval property_msl_offset_default_value;
	ZVAL_LONG(&property_msl_offset_default_value, 0);
	zend_string *property_msl_offset_name = zend_string_init("msl_offset", sizeof("msl_offset") - 1, 1);
	zend_declare_typed_property(class_entry, property_msl_offset_name, &property_msl_offset_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_msl_offset_name);

	zval property_msl_stride_default_value;
	ZVAL_LONG(&property_msl_stride_default_value, 0);
	zend_string *property_msl_stride_name = zend_string_init("msl_stride", sizeof("msl_stride") - 1, 1);
	zend_declare_typed_property(class_entry, property_msl_stride_name, &property_msl_stride_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_msl_stride_name);

	zval property_per_instance_default_value;
	ZVAL_LONG(&property_per_instance_default_value, 0);
	zend_string *property_per_instance_name = zend_string_init("per_instance", sizeof("per_instance") - 1, 1);
	zend_declare_typed_property(class_entry, property_per_instance_name, &property_per_instance_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_per_instance_name);

	zval property_format_default_value;
	ZVAL_LONG(&property_format_default_value, 0);
	zend_string *property_format_name = zend_string_init("format", sizeof("format") - 1, 1);
	zend_declare_typed_property(class_entry, property_format_name, &property_format_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_format_name);

	zval property_builtin_default_value;
	ZVAL_LONG(&property_builtin_default_value, 0);
	zend_string *property_builtin_name = zend_string_init("builtin", sizeof("builtin") - 1, 1);
	zend_declare_typed_property(class_entry, property_builtin_name, &property_builtin_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_builtin_name);

	return class_entry;
}

static zend_class_entry *register_class_spvc_msl_shader_interface_var(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "spvc_msl_shader_interface_var", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_location_default_value;
	ZVAL_LONG(&property_location_default_value, 0);
	zend_string *property_location_name = zend_string_init("location", sizeof("location") - 1, 1);
	zend_declare_typed_property(class_entry, property_location_name, &property_location_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_location_name);

	zval property_format_default_value;
	ZVAL_LONG(&property_format_default_value, 0);
	zend_string *property_format_name = zend_string_init("format", sizeof("format") - 1, 1);
	zend_declare_typed_property(class_entry, property_format_name, &property_format_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_format_name);

	zval property_builtin_default_value;
	ZVAL_LONG(&property_builtin_default_value, 0);
	zend_string *property_builtin_name = zend_string_init("builtin", sizeof("builtin") - 1, 1);
	zend_declare_typed_property(class_entry, property_builtin_name, &property_builtin_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_builtin_name);

	zval property_vecsize_default_value;
	ZVAL_LONG(&property_vecsize_default_value, 0);
	zend_string *property_vecsize_name = zend_string_init("vecsize", sizeof("vecsize") - 1, 1);
	zend_declare_typed_property(class_entry, property_vecsize_name, &property_vecsize_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_vecsize_name);

	return class_entry;
}

static zend_class_entry *register_class_spvc_msl_shader_interface_var_2(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "spvc_msl_shader_interface_var_2", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_location_default_value;
	ZVAL_LONG(&property_location_default_value, 0);
	zend_string *property_location_name = zend_string_init("location", sizeof("location") - 1, 1);
	zend_declare_typed_property(class_entry, property_location_name, &property_location_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_location_name);

	zval property_format_default_value;
	ZVAL_LONG(&property_format_default_value, 0);
	zend_string *property_format_name = zend_string_init("format", sizeof("format") - 1, 1);
	zend_declare_typed_property(class_entry, property_format_name, &property_format_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_format_name);

	zval property_builtin_default_value;
	ZVAL_LONG(&property_builtin_default_value, 0);
	zend_string *property_builtin_name = zend_string_init("builtin", sizeof("builtin") - 1, 1);
	zend_declare_typed_property(class_entry, property_builtin_name, &property_builtin_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_builtin_name);

	zval property_vecsize_default_value;
	ZVAL_LONG(&property_vecsize_default_value, 0);
	zend_string *property_vecsize_name = zend_string_init("vecsize", sizeof("vecsize") - 1, 1);
	zend_declare_typed_property(class_entry, property_vecsize_name, &property_vecsize_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_vecsize_name);

	zval property_rate_default_value;
	ZVAL_LONG(&property_rate_default_value, 0);
	zend_string *property_rate_name = zend_string_init("rate", sizeof("rate") - 1, 1);
	zend_declare_typed_property(class_entry, property_rate_name, &property_rate_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_rate_name);

	return class_entry;
}

static zend_class_entry *register_class_spvc_msl_resource_binding(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "spvc_msl_resource_binding", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_stage_default_value;
	ZVAL_LONG(&property_stage_default_value, 0);
	zend_string *property_stage_name = zend_string_init("stage", sizeof("stage") - 1, 1);
	zend_declare_typed_property(class_entry, property_stage_name, &property_stage_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_stage_name);

	zval property_desc_set_default_value;
	ZVAL_LONG(&property_desc_set_default_value, 0);
	zend_string *property_desc_set_name = zend_string_init("desc_set", sizeof("desc_set") - 1, 1);
	zend_declare_typed_property(class_entry, property_desc_set_name, &property_desc_set_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_desc_set_name);

	zval property_binding_default_value;
	ZVAL_LONG(&property_binding_default_value, 0);
	zend_string *property_binding_name = zend_string_init("binding", sizeof("binding") - 1, 1);
	zend_declare_typed_property(class_entry, property_binding_name, &property_binding_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_binding_name);

	zval property_msl_buffer_default_value;
	ZVAL_LONG(&property_msl_buffer_default_value, 0);
	zend_string *property_msl_buffer_name = zend_string_init("msl_buffer", sizeof("msl_buffer") - 1, 1);
	zend_declare_typed_property(class_entry, property_msl_buffer_name, &property_msl_buffer_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_msl_buffer_name);

	zval property_msl_texture_default_value;
	ZVAL_LONG(&property_msl_texture_default_value, 0);
	zend_string *property_msl_texture_name = zend_string_init("msl_texture", sizeof("msl_texture") - 1, 1);
	zend_declare_typed_property(class_entry, property_msl_texture_name, &property_msl_texture_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_msl_texture_name);

	zval property_msl_sampler_default_value;
	ZVAL_LONG(&property_msl_sampler_default_value, 0);
	zend_string *property_msl_sampler_name = zend_string_init("msl_sampler", sizeof("msl_sampler") - 1, 1);
	zend_declare_typed_property(class_entry, property_msl_sampler_name, &property_msl_sampler_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_msl_sampler_name);

	return class_entry;
}

static zend_class_entry *register_class_spvc_msl_constexpr_sampler(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "spvc_msl_constexpr_sampler", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_coord_default_value;
	ZVAL_LONG(&property_coord_default_value, 0);
	zend_string *property_coord_name = zend_string_init("coord", sizeof("coord") - 1, 1);
	zend_declare_typed_property(class_entry, property_coord_name, &property_coord_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_coord_name);

	zval property_min_filter_default_value;
	ZVAL_LONG(&property_min_filter_default_value, 0);
	zend_string *property_min_filter_name = zend_string_init("min_filter", sizeof("min_filter") - 1, 1);
	zend_declare_typed_property(class_entry, property_min_filter_name, &property_min_filter_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_min_filter_name);

	zval property_mag_filter_default_value;
	ZVAL_LONG(&property_mag_filter_default_value, 0);
	zend_string *property_mag_filter_name = zend_string_init("mag_filter", sizeof("mag_filter") - 1, 1);
	zend_declare_typed_property(class_entry, property_mag_filter_name, &property_mag_filter_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_mag_filter_name);

	zval property_mip_filter_default_value;
	ZVAL_LONG(&property_mip_filter_default_value, 0);
	zend_string *property_mip_filter_name = zend_string_init("mip_filter", sizeof("mip_filter") - 1, 1);
	zend_declare_typed_property(class_entry, property_mip_filter_name, &property_mip_filter_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_mip_filter_name);

	zval property_s_address_default_value;
	ZVAL_LONG(&property_s_address_default_value, 0);
	zend_string *property_s_address_name = zend_string_init("s_address", sizeof("s_address") - 1, 1);
	zend_declare_typed_property(class_entry, property_s_address_name, &property_s_address_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_s_address_name);

	zval property_t_address_default_value;
	ZVAL_LONG(&property_t_address_default_value, 0);
	zend_string *property_t_address_name = zend_string_init("t_address", sizeof("t_address") - 1, 1);
	zend_declare_typed_property(class_entry, property_t_address_name, &property_t_address_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_t_address_name);

	zval property_r_address_default_value;
	ZVAL_LONG(&property_r_address_default_value, 0);
	zend_string *property_r_address_name = zend_string_init("r_address", sizeof("r_address") - 1, 1);
	zend_declare_typed_property(class_entry, property_r_address_name, &property_r_address_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_r_address_name);

	zval property_compare_func_default_value;
	ZVAL_LONG(&property_compare_func_default_value, 0);
	zend_string *property_compare_func_name = zend_string_init("compare_func", sizeof("compare_func") - 1, 1);
	zend_declare_typed_property(class_entry, property_compare_func_name, &property_compare_func_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_compare_func_name);

	zval property_border_color_default_value;
	ZVAL_LONG(&property_border_color_default_value, 0);
	zend_string *property_border_color_name = zend_string_init("border_color", sizeof("border_color") - 1, 1);
	zend_declare_typed_property(class_entry, property_border_color_name, &property_border_color_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_border_color_name);

	zval property_lod_clamp_min_default_value;
	ZVAL_DOUBLE(&property_lod_clamp_min_default_value, 0.0);
	zend_string *property_lod_clamp_min_name = zend_string_init("lod_clamp_min", sizeof("lod_clamp_min") - 1, 1);
	zend_declare_typed_property(class_entry, property_lod_clamp_min_name, &property_lod_clamp_min_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_lod_clamp_min_name);

	zval property_lod_clamp_max_default_value;
	ZVAL_DOUBLE(&property_lod_clamp_max_default_value, 0.0);
	zend_string *property_lod_clamp_max_name = zend_string_init("lod_clamp_max", sizeof("lod_clamp_max") - 1, 1);
	zend_declare_typed_property(class_entry, property_lod_clamp_max_name, &property_lod_clamp_max_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_DOUBLE));
	zend_string_release(property_lod_clamp_max_name);

	zval property_max_anisotropy_default_value;
	ZVAL_LONG(&property_max_anisotropy_default_value, 0);
	zend_string *property_max_anisotropy_name = zend_string_init("max_anisotropy", sizeof("max_anisotropy") - 1, 1);
	zend_declare_typed_property(class_entry, property_max_anisotropy_name, &property_max_anisotropy_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_max_anisotropy_name);

	zval property_compare_enable_default_value;
	ZVAL_LONG(&property_compare_enable_default_value, 0);
	zend_string *property_compare_enable_name = zend_string_init("compare_enable", sizeof("compare_enable") - 1, 1);
	zend_declare_typed_property(class_entry, property_compare_enable_name, &property_compare_enable_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_compare_enable_name);

	zval property_lod_clamp_enable_default_value;
	ZVAL_LONG(&property_lod_clamp_enable_default_value, 0);
	zend_string *property_lod_clamp_enable_name = zend_string_init("lod_clamp_enable", sizeof("lod_clamp_enable") - 1, 1);
	zend_declare_typed_property(class_entry, property_lod_clamp_enable_name, &property_lod_clamp_enable_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_lod_clamp_enable_name);

	zval property_anisotropy_enable_default_value;
	ZVAL_LONG(&property_anisotropy_enable_default_value, 0);
	zend_string *property_anisotropy_enable_name = zend_string_init("anisotropy_enable", sizeof("anisotropy_enable") - 1, 1);
	zend_declare_typed_property(class_entry, property_anisotropy_enable_name, &property_anisotropy_enable_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_anisotropy_enable_name);

	return class_entry;
}

static zend_class_entry *register_class_spvc_msl_sampler_ycbcr_conversion(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "spvc_msl_sampler_ycbcr_conversion", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_planes_default_value;
	ZVAL_LONG(&property_planes_default_value, 0);
	zend_string *property_planes_name = zend_string_init("planes", sizeof("planes") - 1, 1);
	zend_declare_typed_property(class_entry, property_planes_name, &property_planes_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_planes_name);

	zval property_resolution_default_value;
	ZVAL_LONG(&property_resolution_default_value, 0);
	zend_string *property_resolution_name = zend_string_init("resolution", sizeof("resolution") - 1, 1);
	zend_declare_typed_property(class_entry, property_resolution_name, &property_resolution_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_resolution_name);

	zval property_chroma_filter_default_value;
	ZVAL_LONG(&property_chroma_filter_default_value, 0);
	zend_string *property_chroma_filter_name = zend_string_init("chroma_filter", sizeof("chroma_filter") - 1, 1);
	zend_declare_typed_property(class_entry, property_chroma_filter_name, &property_chroma_filter_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_chroma_filter_name);

	zval property_x_chroma_offset_default_value;
	ZVAL_LONG(&property_x_chroma_offset_default_value, 0);
	zend_string *property_x_chroma_offset_name = zend_string_init("x_chroma_offset", sizeof("x_chroma_offset") - 1, 1);
	zend_declare_typed_property(class_entry, property_x_chroma_offset_name, &property_x_chroma_offset_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_x_chroma_offset_name);

	zval property_y_chroma_offset_default_value;
	ZVAL_LONG(&property_y_chroma_offset_default_value, 0);
	zend_string *property_y_chroma_offset_name = zend_string_init("y_chroma_offset", sizeof("y_chroma_offset") - 1, 1);
	zend_declare_typed_property(class_entry, property_y_chroma_offset_name, &property_y_chroma_offset_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_y_chroma_offset_name);

	zval property_swizzle_default_value;
	ZVAL_EMPTY_ARRAY(&property_swizzle_default_value);
	zend_string *property_swizzle_name = zend_string_init("swizzle", sizeof("swizzle") - 1, 1);
	zend_declare_typed_property(class_entry, property_swizzle_name, &property_swizzle_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_ARRAY));
	zend_string_release(property_swizzle_name);

	zval property_ycbcr_model_default_value;
	ZVAL_LONG(&property_ycbcr_model_default_value, 0);
	zend_string *property_ycbcr_model_name = zend_string_init("ycbcr_model", sizeof("ycbcr_model") - 1, 1);
	zend_declare_typed_property(class_entry, property_ycbcr_model_name, &property_ycbcr_model_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_ycbcr_model_name);

	zval property_ycbcr_range_default_value;
	ZVAL_LONG(&property_ycbcr_range_default_value, 0);
	zend_string *property_ycbcr_range_name = zend_string_init("ycbcr_range", sizeof("ycbcr_range") - 1, 1);
	zend_declare_typed_property(class_entry, property_ycbcr_range_name, &property_ycbcr_range_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_ycbcr_range_name);

	zval property_bpc_default_value;
	ZVAL_LONG(&property_bpc_default_value, 0);
	zend_string *property_bpc_name = zend_string_init("bpc", sizeof("bpc") - 1, 1);
	zend_declare_typed_property(class_entry, property_bpc_name, &property_bpc_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_bpc_name);

	return class_entry;
}
