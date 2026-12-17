/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: 1bf91916d397c4970f75899b6984b411d08089c8 */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_hlsl_resource_binding_init, 0, 1, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, binding, spvc_hlsl_resource_binding, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_hlsl_set_root_constants_layout, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, constant_info, IS_ARRAY, 0)
	ZEND_ARG_TYPE_INFO(0, count, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_hlsl_add_vertex_attribute_remap, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, remap, IS_ARRAY, 0)
	ZEND_ARG_TYPE_INFO(0, remaps, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_hlsl_remap_num_workgroups_builtin, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_hlsl_set_resource_binding_flags, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, flags, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_hlsl_add_resource_binding, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_OBJ_INFO(0, binding, spvc_hlsl_resource_binding, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_hlsl_is_resource_used, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, model, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, set, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, binding, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_buffer_is_hlsl_counter_buffer, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_buffer_get_hlsl_counter_buffer, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, counter_id, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_FUNCTION(spvc_hlsl_resource_binding_init);
ZEND_FUNCTION(spvc_compiler_hlsl_set_root_constants_layout);
ZEND_FUNCTION(spvc_compiler_hlsl_add_vertex_attribute_remap);
ZEND_FUNCTION(spvc_compiler_hlsl_remap_num_workgroups_builtin);
ZEND_FUNCTION(spvc_compiler_hlsl_set_resource_binding_flags);
ZEND_FUNCTION(spvc_compiler_hlsl_add_resource_binding);
ZEND_FUNCTION(spvc_compiler_hlsl_is_resource_used);
ZEND_FUNCTION(spvc_compiler_buffer_is_hlsl_counter_buffer);
ZEND_FUNCTION(spvc_compiler_buffer_get_hlsl_counter_buffer);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(spvc_hlsl_resource_binding_init, arginfo_spvc_hlsl_resource_binding_init)
	ZEND_FE(spvc_compiler_hlsl_set_root_constants_layout, arginfo_spvc_compiler_hlsl_set_root_constants_layout)
	ZEND_FE(spvc_compiler_hlsl_add_vertex_attribute_remap, arginfo_spvc_compiler_hlsl_add_vertex_attribute_remap)
	ZEND_FE(spvc_compiler_hlsl_remap_num_workgroups_builtin, arginfo_spvc_compiler_hlsl_remap_num_workgroups_builtin)
	ZEND_FE(spvc_compiler_hlsl_set_resource_binding_flags, arginfo_spvc_compiler_hlsl_set_resource_binding_flags)
	ZEND_FE(spvc_compiler_hlsl_add_resource_binding, arginfo_spvc_compiler_hlsl_add_resource_binding)
	ZEND_FE(spvc_compiler_hlsl_is_resource_used, arginfo_spvc_compiler_hlsl_is_resource_used)
	ZEND_FE(spvc_compiler_buffer_is_hlsl_counter_buffer, arginfo_spvc_compiler_buffer_is_hlsl_counter_buffer)
	ZEND_FE(spvc_compiler_buffer_get_hlsl_counter_buffer, arginfo_spvc_compiler_buffer_get_hlsl_counter_buffer)
	ZEND_FE_END
};

static zend_class_entry *register_class_spvc_hlsl_resource_binding_mapping(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "spvc_hlsl_resource_binding_mapping", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_register_space_default_value;
	ZVAL_LONG(&property_register_space_default_value, 0);
	zend_string *property_register_space_name = zend_string_init("register_space", sizeof("register_space") - 1, 1);
	zend_declare_typed_property(class_entry, property_register_space_name, &property_register_space_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_register_space_name);

	zval property_register_binding_default_value;
	ZVAL_LONG(&property_register_binding_default_value, 0);
	zend_string *property_register_binding_name = zend_string_init("register_binding", sizeof("register_binding") - 1, 1);
	zend_declare_typed_property(class_entry, property_register_binding_name, &property_register_binding_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_register_binding_name);

	return class_entry;
}

static zend_class_entry *register_class_spvc_hlsl_resource_binding(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "spvc_hlsl_resource_binding", NULL);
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

	zval property_cbv_default_value;
	ZVAL_UNDEF(&property_cbv_default_value);
	zend_string *property_cbv_name = zend_string_init("cbv", sizeof("cbv") - 1, 1);
	zend_string *property_cbv_class_spvc_hlsl_resource_binding_mapping = zend_string_init("spvc_hlsl_resource_binding_mapping", sizeof("spvc_hlsl_resource_binding_mapping")-1, 1);
	zend_declare_typed_property(class_entry, property_cbv_name, &property_cbv_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_cbv_class_spvc_hlsl_resource_binding_mapping, 0, 0));
	zend_string_release(property_cbv_name);

	zval property_uav_default_value;
	ZVAL_UNDEF(&property_uav_default_value);
	zend_string *property_uav_name = zend_string_init("uav", sizeof("uav") - 1, 1);
	zend_string *property_uav_class_spvc_hlsl_resource_binding_mapping = zend_string_init("spvc_hlsl_resource_binding_mapping", sizeof("spvc_hlsl_resource_binding_mapping")-1, 1);
	zend_declare_typed_property(class_entry, property_uav_name, &property_uav_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_uav_class_spvc_hlsl_resource_binding_mapping, 0, 0));
	zend_string_release(property_uav_name);

	zval property_srv_default_value;
	ZVAL_UNDEF(&property_srv_default_value);
	zend_string *property_srv_name = zend_string_init("srv", sizeof("srv") - 1, 1);
	zend_string *property_srv_class_spvc_hlsl_resource_binding_mapping = zend_string_init("spvc_hlsl_resource_binding_mapping", sizeof("spvc_hlsl_resource_binding_mapping")-1, 1);
	zend_declare_typed_property(class_entry, property_srv_name, &property_srv_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_srv_class_spvc_hlsl_resource_binding_mapping, 0, 0));
	zend_string_release(property_srv_name);

	zval property_sampler_default_value;
	ZVAL_UNDEF(&property_sampler_default_value);
	zend_string *property_sampler_name = zend_string_init("sampler", sizeof("sampler") - 1, 1);
	zend_string *property_sampler_class_spvc_hlsl_resource_binding_mapping = zend_string_init("spvc_hlsl_resource_binding_mapping", sizeof("spvc_hlsl_resource_binding_mapping")-1, 1);
	zend_declare_typed_property(class_entry, property_sampler_name, &property_sampler_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_sampler_class_spvc_hlsl_resource_binding_mapping, 0, 0));
	zend_string_release(property_sampler_name);

	return class_entry;
}

static zend_class_entry *register_class_spvc_hlsl_root_constants(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "spvc_hlsl_root_constants", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_start_default_value;
	ZVAL_LONG(&property_start_default_value, 0);
	zend_string *property_start_name = zend_string_init("start", sizeof("start") - 1, 1);
	zend_declare_typed_property(class_entry, property_start_name, &property_start_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_start_name);

	zval property_end_default_value;
	ZVAL_LONG(&property_end_default_value, 0);
	zend_string *property_end_name = zend_string_init("end", sizeof("end") - 1, 1);
	zend_declare_typed_property(class_entry, property_end_name, &property_end_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_end_name);

	zval property_binding_default_value;
	ZVAL_LONG(&property_binding_default_value, 0);
	zend_string *property_binding_name = zend_string_init("binding", sizeof("binding") - 1, 1);
	zend_declare_typed_property(class_entry, property_binding_name, &property_binding_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_binding_name);

	zval property_space_default_value;
	ZVAL_LONG(&property_space_default_value, 0);
	zend_string *property_space_name = zend_string_init("space", sizeof("space") - 1, 1);
	zend_declare_typed_property(class_entry, property_space_name, &property_space_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_space_name);

	return class_entry;
}

static zend_class_entry *register_class_spvc_hlsl_vertex_attribute_remap(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "spvc_hlsl_vertex_attribute_remap", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_location_default_value;
	ZVAL_LONG(&property_location_default_value, 0);
	zend_string *property_location_name = zend_string_init("location", sizeof("location") - 1, 1);
	zend_declare_typed_property(class_entry, property_location_name, &property_location_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_location_name);

	zval property_semantic_default_value;
	ZVAL_EMPTY_STRING(&property_semantic_default_value);
	zend_string *property_semantic_name = zend_string_init("semantic", sizeof("semantic") - 1, 1);
	zend_declare_typed_property(class_entry, property_semantic_name, &property_semantic_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_STRING));
	zend_string_release(property_semantic_name);

	return class_entry;
}
