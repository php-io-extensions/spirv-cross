/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: b407d31c62b69c59cd9d59a0b94b88d44e7e6bb7 */

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_resources_get_resource_list_for_type, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, resources, spvc_resources, 0)
	ZEND_ARG_TYPE_INFO(0, type, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, resource_list, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(1, resource_size, IS_LONG, 1)
ZEND_END_ARG_INFO()

#define arginfo_spvc_resources_get_builtin_resource_list_for_type arginfo_spvc_resources_get_resource_list_for_type

ZEND_BEGIN_ARG_WITH_RETURN_OBJ_INFO_EX(arginfo_spvc_compiler_get_type_handle, 0, 2, spvc_type, 1)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_TYPE_INFO(0, id, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_type_get_base_type_id, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, type, spvc_type, 0)
ZEND_END_ARG_INFO()

#define arginfo_spvc_type_get_basetype arginfo_spvc_type_get_base_type_id

#define arginfo_spvc_type_get_bit_width arginfo_spvc_type_get_base_type_id

#define arginfo_spvc_type_get_vector_size arginfo_spvc_type_get_base_type_id

#define arginfo_spvc_type_get_columns arginfo_spvc_type_get_base_type_id

#define arginfo_spvc_type_get_num_array_dimensions arginfo_spvc_type_get_base_type_id

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_type_array_dimension_is_literal, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, type, spvc_type, 0)
	ZEND_ARG_TYPE_INFO(0, dimension, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_spvc_type_get_array_dimension arginfo_spvc_type_array_dimension_is_literal

#define arginfo_spvc_type_get_num_member_types arginfo_spvc_type_get_base_type_id

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_type_get_member_type, 0, 2, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, type, spvc_type, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_spvc_type_get_storage_class arginfo_spvc_type_get_base_type_id

#define arginfo_spvc_type_get_image_sampled_type arginfo_spvc_type_get_base_type_id

#define arginfo_spvc_type_get_image_dimension arginfo_spvc_type_get_base_type_id

#define arginfo_spvc_type_get_image_is_depth arginfo_spvc_type_get_base_type_id

#define arginfo_spvc_type_get_image_arrayed arginfo_spvc_type_get_base_type_id

#define arginfo_spvc_type_get_image_multisampled arginfo_spvc_type_get_base_type_id

#define arginfo_spvc_type_get_image_is_storage arginfo_spvc_type_get_base_type_id

#define arginfo_spvc_type_get_image_storage_format arginfo_spvc_type_get_base_type_id

#define arginfo_spvc_type_get_image_access_qualifier arginfo_spvc_type_get_base_type_id

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_get_declared_struct_size, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_OBJ_INFO(0, struct_type, spvc_type, 0)
	ZEND_ARG_TYPE_INFO(1, size, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_get_declared_struct_size_runtime_array, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_OBJ_INFO(0, struct_type, spvc_type, 0)
	ZEND_ARG_TYPE_INFO(0, array_size, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, size, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_get_declared_struct_member_size, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_OBJ_INFO(0, type, spvc_type, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, size, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_type_struct_member_offset, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_OBJ_INFO(0, type, spvc_type, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, offset, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_compiler_type_struct_member_array_stride, 0, 4, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, compiler, spvc_compiler, 0)
	ZEND_ARG_OBJ_INFO(0, type, spvc_type, 0)
	ZEND_ARG_TYPE_INFO(0, index, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(1, stride, IS_LONG, 1)
ZEND_END_ARG_INFO()

#define arginfo_spvc_compiler_type_struct_member_matrix_stride arginfo_spvc_compiler_type_struct_member_array_stride

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_constant_get_scalar_fp16, 0, 3, IS_DOUBLE, 0)
	ZEND_ARG_OBJ_INFO(0, constant, spvc_constant, 0)
	ZEND_ARG_TYPE_INFO(0, column, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, row, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_spvc_constant_get_scalar_fp32 arginfo_spvc_constant_get_scalar_fp16

#define arginfo_spvc_constant_get_scalar_fp64 arginfo_spvc_constant_get_scalar_fp16

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_constant_get_scalar_u32, 0, 3, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, constant, spvc_constant, 0)
	ZEND_ARG_TYPE_INFO(0, column, IS_LONG, 0)
	ZEND_ARG_TYPE_INFO(0, row, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_spvc_constant_get_scalar_i32 arginfo_spvc_constant_get_scalar_u32

#define arginfo_spvc_constant_get_scalar_u16 arginfo_spvc_constant_get_scalar_u32

#define arginfo_spvc_constant_get_scalar_i16 arginfo_spvc_constant_get_scalar_u32

#define arginfo_spvc_constant_get_scalar_u8 arginfo_spvc_constant_get_scalar_u32

#define arginfo_spvc_constant_get_scalar_i8 arginfo_spvc_constant_get_scalar_u32

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_constant_get_subconstants, 0, 3, IS_VOID, 0)
	ZEND_ARG_OBJ_INFO(0, constant, spvc_constant, 0)
	ZEND_ARG_TYPE_INFO(1, constituents, IS_ARRAY, 1)
	ZEND_ARG_TYPE_INFO(1, count, IS_LONG, 1)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_spvc_constant_get_type, 0, 1, IS_LONG, 0)
	ZEND_ARG_OBJ_INFO(0, constant, spvc_constant, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_spvc_resources___construct, 0, 0, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_spvc_resources_pointer, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_spvc_resources_fromPointer, 0, 1, IS_STATIC, 0)
	ZEND_ARG_TYPE_INFO(0, pointer, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_spvc_type___construct arginfo_class_spvc_resources___construct

#define arginfo_class_spvc_type_pointer arginfo_class_spvc_resources_pointer

#define arginfo_class_spvc_type_fromPointer arginfo_class_spvc_resources_fromPointer

#define arginfo_class_spvc_constant___construct arginfo_class_spvc_resources___construct

#define arginfo_class_spvc_constant_pointer arginfo_class_spvc_resources_pointer

#define arginfo_class_spvc_constant_fromPointer arginfo_class_spvc_resources_fromPointer

ZEND_FUNCTION(spvc_resources_get_resource_list_for_type);
ZEND_FUNCTION(spvc_resources_get_builtin_resource_list_for_type);
ZEND_FUNCTION(spvc_compiler_get_type_handle);
ZEND_FUNCTION(spvc_type_get_base_type_id);
ZEND_FUNCTION(spvc_type_get_basetype);
ZEND_FUNCTION(spvc_type_get_bit_width);
ZEND_FUNCTION(spvc_type_get_vector_size);
ZEND_FUNCTION(spvc_type_get_columns);
ZEND_FUNCTION(spvc_type_get_num_array_dimensions);
ZEND_FUNCTION(spvc_type_array_dimension_is_literal);
ZEND_FUNCTION(spvc_type_get_array_dimension);
ZEND_FUNCTION(spvc_type_get_num_member_types);
ZEND_FUNCTION(spvc_type_get_member_type);
ZEND_FUNCTION(spvc_type_get_storage_class);
ZEND_FUNCTION(spvc_type_get_image_sampled_type);
ZEND_FUNCTION(spvc_type_get_image_dimension);
ZEND_FUNCTION(spvc_type_get_image_is_depth);
ZEND_FUNCTION(spvc_type_get_image_arrayed);
ZEND_FUNCTION(spvc_type_get_image_multisampled);
ZEND_FUNCTION(spvc_type_get_image_is_storage);
ZEND_FUNCTION(spvc_type_get_image_storage_format);
ZEND_FUNCTION(spvc_type_get_image_access_qualifier);
ZEND_FUNCTION(spvc_compiler_get_declared_struct_size);
ZEND_FUNCTION(spvc_compiler_get_declared_struct_size_runtime_array);
ZEND_FUNCTION(spvc_compiler_get_declared_struct_member_size);
ZEND_FUNCTION(spvc_compiler_type_struct_member_offset);
ZEND_FUNCTION(spvc_compiler_type_struct_member_array_stride);
ZEND_FUNCTION(spvc_compiler_type_struct_member_matrix_stride);
ZEND_FUNCTION(spvc_constant_get_scalar_fp16);
ZEND_FUNCTION(spvc_constant_get_scalar_fp32);
ZEND_FUNCTION(spvc_constant_get_scalar_fp64);
ZEND_FUNCTION(spvc_constant_get_scalar_u32);
ZEND_FUNCTION(spvc_constant_get_scalar_i32);
ZEND_FUNCTION(spvc_constant_get_scalar_u16);
ZEND_FUNCTION(spvc_constant_get_scalar_i16);
ZEND_FUNCTION(spvc_constant_get_scalar_u8);
ZEND_FUNCTION(spvc_constant_get_scalar_i8);
ZEND_FUNCTION(spvc_constant_get_subconstants);
ZEND_FUNCTION(spvc_constant_get_type);
ZEND_METHOD(spvc_resources, __construct);
ZEND_METHOD(spvc_resources, pointer);
ZEND_METHOD(spvc_resources, fromPointer);
ZEND_METHOD(spvc_type, __construct);
ZEND_METHOD(spvc_type, pointer);
ZEND_METHOD(spvc_type, fromPointer);
ZEND_METHOD(spvc_constant, __construct);
ZEND_METHOD(spvc_constant, pointer);
ZEND_METHOD(spvc_constant, fromPointer);

static const zend_function_entry ext_functions[] = {
	ZEND_FE(spvc_resources_get_resource_list_for_type, arginfo_spvc_resources_get_resource_list_for_type)
	ZEND_FE(spvc_resources_get_builtin_resource_list_for_type, arginfo_spvc_resources_get_builtin_resource_list_for_type)
	ZEND_FE(spvc_compiler_get_type_handle, arginfo_spvc_compiler_get_type_handle)
	ZEND_FE(spvc_type_get_base_type_id, arginfo_spvc_type_get_base_type_id)
	ZEND_FE(spvc_type_get_basetype, arginfo_spvc_type_get_basetype)
	ZEND_FE(spvc_type_get_bit_width, arginfo_spvc_type_get_bit_width)
	ZEND_FE(spvc_type_get_vector_size, arginfo_spvc_type_get_vector_size)
	ZEND_FE(spvc_type_get_columns, arginfo_spvc_type_get_columns)
	ZEND_FE(spvc_type_get_num_array_dimensions, arginfo_spvc_type_get_num_array_dimensions)
	ZEND_FE(spvc_type_array_dimension_is_literal, arginfo_spvc_type_array_dimension_is_literal)
	ZEND_FE(spvc_type_get_array_dimension, arginfo_spvc_type_get_array_dimension)
	ZEND_FE(spvc_type_get_num_member_types, arginfo_spvc_type_get_num_member_types)
	ZEND_FE(spvc_type_get_member_type, arginfo_spvc_type_get_member_type)
	ZEND_FE(spvc_type_get_storage_class, arginfo_spvc_type_get_storage_class)
	ZEND_FE(spvc_type_get_image_sampled_type, arginfo_spvc_type_get_image_sampled_type)
	ZEND_FE(spvc_type_get_image_dimension, arginfo_spvc_type_get_image_dimension)
	ZEND_FE(spvc_type_get_image_is_depth, arginfo_spvc_type_get_image_is_depth)
	ZEND_FE(spvc_type_get_image_arrayed, arginfo_spvc_type_get_image_arrayed)
	ZEND_FE(spvc_type_get_image_multisampled, arginfo_spvc_type_get_image_multisampled)
	ZEND_FE(spvc_type_get_image_is_storage, arginfo_spvc_type_get_image_is_storage)
	ZEND_FE(spvc_type_get_image_storage_format, arginfo_spvc_type_get_image_storage_format)
	ZEND_FE(spvc_type_get_image_access_qualifier, arginfo_spvc_type_get_image_access_qualifier)
	ZEND_FE(spvc_compiler_get_declared_struct_size, arginfo_spvc_compiler_get_declared_struct_size)
	ZEND_FE(spvc_compiler_get_declared_struct_size_runtime_array, arginfo_spvc_compiler_get_declared_struct_size_runtime_array)
	ZEND_FE(spvc_compiler_get_declared_struct_member_size, arginfo_spvc_compiler_get_declared_struct_member_size)
	ZEND_FE(spvc_compiler_type_struct_member_offset, arginfo_spvc_compiler_type_struct_member_offset)
	ZEND_FE(spvc_compiler_type_struct_member_array_stride, arginfo_spvc_compiler_type_struct_member_array_stride)
	ZEND_FE(spvc_compiler_type_struct_member_matrix_stride, arginfo_spvc_compiler_type_struct_member_matrix_stride)
	ZEND_FE(spvc_constant_get_scalar_fp16, arginfo_spvc_constant_get_scalar_fp16)
	ZEND_FE(spvc_constant_get_scalar_fp32, arginfo_spvc_constant_get_scalar_fp32)
	ZEND_FE(spvc_constant_get_scalar_fp64, arginfo_spvc_constant_get_scalar_fp64)
	ZEND_FE(spvc_constant_get_scalar_u32, arginfo_spvc_constant_get_scalar_u32)
	ZEND_FE(spvc_constant_get_scalar_i32, arginfo_spvc_constant_get_scalar_i32)
	ZEND_FE(spvc_constant_get_scalar_u16, arginfo_spvc_constant_get_scalar_u16)
	ZEND_FE(spvc_constant_get_scalar_i16, arginfo_spvc_constant_get_scalar_i16)
	ZEND_FE(spvc_constant_get_scalar_u8, arginfo_spvc_constant_get_scalar_u8)
	ZEND_FE(spvc_constant_get_scalar_i8, arginfo_spvc_constant_get_scalar_i8)
	ZEND_FE(spvc_constant_get_subconstants, arginfo_spvc_constant_get_subconstants)
	ZEND_FE(spvc_constant_get_type, arginfo_spvc_constant_get_type)
	ZEND_FE_END
};

static const zend_function_entry class_spvc_resources_methods[] = {
	ZEND_ME(spvc_resources, __construct, arginfo_class_spvc_resources___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(spvc_resources, pointer, arginfo_class_spvc_resources_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(spvc_resources, fromPointer, arginfo_class_spvc_resources_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static const zend_function_entry class_spvc_type_methods[] = {
	ZEND_ME(spvc_type, __construct, arginfo_class_spvc_type___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(spvc_type, pointer, arginfo_class_spvc_type_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(spvc_type, fromPointer, arginfo_class_spvc_type_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static const zend_function_entry class_spvc_constant_methods[] = {
	ZEND_ME(spvc_constant, __construct, arginfo_class_spvc_constant___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(spvc_constant, pointer, arginfo_class_spvc_constant_pointer, ZEND_ACC_PUBLIC)
	ZEND_ME(spvc_constant, fromPointer, arginfo_class_spvc_constant_fromPointer, ZEND_ACC_PUBLIC|ZEND_ACC_STATIC)
	ZEND_FE_END
};

static zend_class_entry *register_class_spvc_resources(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "spvc_resources", class_spvc_resources_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}

static zend_class_entry *register_class_spvc_type(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "spvc_type", class_spvc_type_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}

static zend_class_entry *register_class_spvc_constant(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "spvc_constant", class_spvc_constant_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	return class_entry;
}

static zend_class_entry *register_class_spvc_reflected_resource(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "spvc_reflected_resource", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_id_default_value;
	ZVAL_LONG(&property_id_default_value, 0);
	zend_string *property_id_name = zend_string_init("id", sizeof("id") - 1, 1);
	zend_declare_typed_property(class_entry, property_id_name, &property_id_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_id_name);

	zval property_base_type_id_default_value;
	ZVAL_LONG(&property_base_type_id_default_value, 0);
	zend_string *property_base_type_id_name = zend_string_init("base_type_id", sizeof("base_type_id") - 1, 1);
	zend_declare_typed_property(class_entry, property_base_type_id_name, &property_base_type_id_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_base_type_id_name);

	zval property_type_id_default_value;
	ZVAL_LONG(&property_type_id_default_value, 0);
	zend_string *property_type_id_name = zend_string_init("type_id", sizeof("type_id") - 1, 1);
	zend_declare_typed_property(class_entry, property_type_id_name, &property_type_id_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_type_id_name);

	zval property_name_default_value;
	ZVAL_EMPTY_STRING(&property_name_default_value);
	zend_string *property_name_name = zend_string_init("name", sizeof("name") - 1, 1);
	zend_declare_typed_property(class_entry, property_name_name, &property_name_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_STRING));
	zend_string_release(property_name_name);

	return class_entry;
}

static zend_class_entry *register_class_spvc_reflected_builtin_resource(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "spvc_reflected_builtin_resource", NULL);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL);

	zval property_builtin_default_value;
	ZVAL_LONG(&property_builtin_default_value, 0);
	zend_string *property_builtin_name = zend_string_init("builtin", sizeof("builtin") - 1, 1);
	zend_declare_typed_property(class_entry, property_builtin_name, &property_builtin_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_builtin_name);

	zval property_value_type_id_default_value;
	ZVAL_LONG(&property_value_type_id_default_value, 0);
	zend_string *property_value_type_id_name = zend_string_init("value_type_id", sizeof("value_type_id") - 1, 1);
	zend_declare_typed_property(class_entry, property_value_type_id_name, &property_value_type_id_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_MASK(MAY_BE_LONG));
	zend_string_release(property_value_type_id_name);

	zval property_resource_default_value;
	ZVAL_UNDEF(&property_resource_default_value);
	zend_string *property_resource_name = zend_string_init("resource", sizeof("resource") - 1, 1);
	zend_string *property_resource_class_spvc_reflected_resource = zend_string_init("spvc_reflected_resource", sizeof("spvc_reflected_resource")-1, 1);
	zend_declare_typed_property(class_entry, property_resource_name, &property_resource_default_value, ZEND_ACC_PUBLIC, NULL, (zend_type) ZEND_TYPE_INIT_CLASS(property_resource_class_spvc_reflected_resource, 0, 0));
	zend_string_release(property_resource_name);

	return class_entry;
}
