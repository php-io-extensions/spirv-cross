#include "runtime.h"
#include "../stubs/spvc_reflection_arginfo.h"

zend_class_entry *phpspvc_ce_spvc_resources;
zend_class_entry *phpspvc_ce_spvc_type;
zend_class_entry *phpspvc_ce_spvc_constant;
static zend_class_entry *phpspvc_ce_spvc_reflected_resource;
static zend_class_entry *phpspvc_ce_spvc_reflected_builtin_resource;

PHPSPVC_HANDLE_METHODS(spvc_resources)
PHPSPVC_HANDLE_METHODS(spvc_type)
PHPSPVC_HANDLE_METHODS(spvc_constant)

static void phpspvc_reflected_resource_out(zval *rv, const spvc_reflected_resource *resource)
{
	object_init_ex(rv, phpspvc_ce_spvc_reflected_resource);
	PHPSPVC_SET_LONG(rv, "id", resource->id);
	PHPSPVC_SET_LONG(rv, "base_type_id", resource->base_type_id);
	PHPSPVC_SET_LONG(rv, "type_id", resource->type_id);
	PHPSPVC_SET_STRING(rv, "name", resource->name);
}

ZEND_FUNCTION(spvc_resources_get_resource_list_for_type)
{
	zval *resources, *resource_list, *resource_size, list, entry;
	zend_long type;
	const spvc_reflected_resource *values = NULL;
	size_t count = 0, i;
	spvc_result result;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		PHPSPVC_PARAM_LIVE(resources, phpspvc_ce_spvc_resources)
		Z_PARAM_LONG(type)
		Z_PARAM_ZVAL(resource_list)
		Z_PARAM_ZVAL(resource_size)
	ZEND_PARSE_PARAMETERS_END();

	result = spvc_resources_get_resource_list_for_type(phpspvc_handle_ptr(resources), (spvc_resource_type) type, &values, &count);
	if (result == SPVC_SUCCESS) {
		array_init_size(&list, (uint32_t) count);
		for (i = 0; i < count; i++) {
			phpspvc_reflected_resource_out(&entry, &values[i]);
			add_next_index_zval(&list, &entry);
		}
		ZEND_TRY_ASSIGN_REF_TMP(resource_list, &list);
		ZEND_TRY_ASSIGN_REF_LONG(resource_size, (zend_long) count);
	}
	RETURN_LONG(result);
}

ZEND_FUNCTION(spvc_resources_get_builtin_resource_list_for_type)
{
	zval *resources, *resource_list, *resource_size, list, entry, resource;
	zend_long type;
	const spvc_reflected_builtin_resource *values = NULL;
	size_t count = 0, i;
	spvc_result result;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		PHPSPVC_PARAM_LIVE(resources, phpspvc_ce_spvc_resources)
		Z_PARAM_LONG(type)
		Z_PARAM_ZVAL(resource_list)
		Z_PARAM_ZVAL(resource_size)
	ZEND_PARSE_PARAMETERS_END();

	result = spvc_resources_get_builtin_resource_list_for_type(phpspvc_handle_ptr(resources), (spvc_builtin_resource_type) type, &values, &count);
	if (result == SPVC_SUCCESS) {
		array_init_size(&list, (uint32_t) count);
		for (i = 0; i < count; i++) {
			object_init_ex(&entry, phpspvc_ce_spvc_reflected_builtin_resource);
			PHPSPVC_SET_LONG(&entry, "builtin", values[i].builtin);
			PHPSPVC_SET_LONG(&entry, "value_type_id", values[i].value_type_id);
			phpspvc_reflected_resource_out(&resource, &values[i].resource);
			phpspvc_set_zval(&entry, "resource", sizeof("resource") - 1, &resource);
			zval_ptr_dtor(&resource);
			add_next_index_zval(&list, &entry);
		}
		ZEND_TRY_ASSIGN_REF_TMP(resource_list, &list);
		ZEND_TRY_ASSIGN_REF_LONG(resource_size, (zend_long) count);
	}
	RETURN_LONG(result);
}

ZEND_FUNCTION(spvc_compiler_get_type_handle)
{
	zval *compiler;
	zend_long id;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
	ZEND_PARSE_PARAMETERS_END();

	phpspvc_box(return_value, spvc_compiler_get_type_handle(phpspvc_handle_ptr(compiler), (spvc_type_id) id), phpspvc_ce_spvc_type);
}

ZEND_FUNCTION(spvc_type_get_base_type_id)
{
	zval *type;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(type, phpspvc_ce_spvc_type)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_type_get_base_type_id(phpspvc_handle_ptr(type)));
}

ZEND_FUNCTION(spvc_type_get_basetype)
{
	zval *type;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(type, phpspvc_ce_spvc_type)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_type_get_basetype(phpspvc_handle_ptr(type)));
}

ZEND_FUNCTION(spvc_type_get_bit_width)
{
	zval *type;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(type, phpspvc_ce_spvc_type)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_type_get_bit_width(phpspvc_handle_ptr(type)));
}

ZEND_FUNCTION(spvc_type_get_vector_size)
{
	zval *type;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(type, phpspvc_ce_spvc_type)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_type_get_vector_size(phpspvc_handle_ptr(type)));
}

ZEND_FUNCTION(spvc_type_get_columns)
{
	zval *type;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(type, phpspvc_ce_spvc_type)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_type_get_columns(phpspvc_handle_ptr(type)));
}

ZEND_FUNCTION(spvc_type_get_num_array_dimensions)
{
	zval *type;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(type, phpspvc_ce_spvc_type)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_type_get_num_array_dimensions(phpspvc_handle_ptr(type)));
}

ZEND_FUNCTION(spvc_type_array_dimension_is_literal)
{
	zval *type;
	zend_long dimension;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(type, phpspvc_ce_spvc_type)
		Z_PARAM_LONG(dimension)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_type_array_dimension_is_literal(phpspvc_handle_ptr(type), (unsigned) dimension));
}

ZEND_FUNCTION(spvc_type_get_array_dimension)
{
	zval *type;
	zend_long dimension;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(type, phpspvc_ce_spvc_type)
		Z_PARAM_LONG(dimension)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_type_get_array_dimension(phpspvc_handle_ptr(type), (unsigned) dimension));
}

ZEND_FUNCTION(spvc_type_get_num_member_types)
{
	zval *type;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(type, phpspvc_ce_spvc_type)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_type_get_num_member_types(phpspvc_handle_ptr(type)));
}

ZEND_FUNCTION(spvc_type_get_member_type)
{
	zval *type;
	zend_long index;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(type, phpspvc_ce_spvc_type)
		Z_PARAM_LONG(index)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_type_get_member_type(phpspvc_handle_ptr(type), (unsigned) index));
}

ZEND_FUNCTION(spvc_type_get_storage_class)
{
	zval *type;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(type, phpspvc_ce_spvc_type)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_type_get_storage_class(phpspvc_handle_ptr(type)));
}

ZEND_FUNCTION(spvc_type_get_image_sampled_type)
{
	zval *type;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(type, phpspvc_ce_spvc_type)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_type_get_image_sampled_type(phpspvc_handle_ptr(type)));
}

ZEND_FUNCTION(spvc_type_get_image_dimension)
{
	zval *type;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(type, phpspvc_ce_spvc_type)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_type_get_image_dimension(phpspvc_handle_ptr(type)));
}

ZEND_FUNCTION(spvc_type_get_image_is_depth)
{
	zval *type;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(type, phpspvc_ce_spvc_type)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_type_get_image_is_depth(phpspvc_handle_ptr(type)));
}

ZEND_FUNCTION(spvc_type_get_image_arrayed)
{
	zval *type;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(type, phpspvc_ce_spvc_type)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_type_get_image_arrayed(phpspvc_handle_ptr(type)));
}

ZEND_FUNCTION(spvc_type_get_image_multisampled)
{
	zval *type;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(type, phpspvc_ce_spvc_type)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_type_get_image_multisampled(phpspvc_handle_ptr(type)));
}

ZEND_FUNCTION(spvc_type_get_image_is_storage)
{
	zval *type;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(type, phpspvc_ce_spvc_type)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_type_get_image_is_storage(phpspvc_handle_ptr(type)));
}

ZEND_FUNCTION(spvc_type_get_image_storage_format)
{
	zval *type;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(type, phpspvc_ce_spvc_type)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_type_get_image_storage_format(phpspvc_handle_ptr(type)));
}

ZEND_FUNCTION(spvc_type_get_image_access_qualifier)
{
	zval *type;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(type, phpspvc_ce_spvc_type)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_type_get_image_access_qualifier(phpspvc_handle_ptr(type)));
}

ZEND_FUNCTION(spvc_compiler_get_declared_struct_size)
{
	zval *compiler, *struct_type, *size;
	size_t value = 0;
	spvc_result result;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		PHPSPVC_PARAM_LIVE(struct_type, phpspvc_ce_spvc_type)
		Z_PARAM_ZVAL(size)
	ZEND_PARSE_PARAMETERS_END();

	result = spvc_compiler_get_declared_struct_size(phpspvc_handle_ptr(compiler), phpspvc_handle_ptr(struct_type), &value);
	if (result == SPVC_SUCCESS) {
		ZEND_TRY_ASSIGN_REF_LONG(size, (zend_long) value);
	}
	RETURN_LONG(result);
}

ZEND_FUNCTION(spvc_compiler_get_declared_struct_size_runtime_array)
{
	zval *compiler, *struct_type, *size;
	zend_long array_size;
	size_t value = 0;
	spvc_result result;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		PHPSPVC_PARAM_LIVE(struct_type, phpspvc_ce_spvc_type)
		Z_PARAM_LONG(array_size)
		Z_PARAM_ZVAL(size)
	ZEND_PARSE_PARAMETERS_END();

	result = spvc_compiler_get_declared_struct_size_runtime_array(phpspvc_handle_ptr(compiler), phpspvc_handle_ptr(struct_type),
		(size_t) array_size, &value);
	if (result == SPVC_SUCCESS) {
		ZEND_TRY_ASSIGN_REF_LONG(size, (zend_long) value);
	}
	RETURN_LONG(result);
}

ZEND_FUNCTION(spvc_compiler_get_declared_struct_member_size)
{
	zval *compiler, *type, *size;
	zend_long index;
	size_t value = 0;
	spvc_result result;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		PHPSPVC_PARAM_LIVE(type, phpspvc_ce_spvc_type)
		Z_PARAM_LONG(index)
		Z_PARAM_ZVAL(size)
	ZEND_PARSE_PARAMETERS_END();

	result = spvc_compiler_get_declared_struct_member_size(phpspvc_handle_ptr(compiler), phpspvc_handle_ptr(type), (unsigned) index, &value);
	if (result == SPVC_SUCCESS) {
		ZEND_TRY_ASSIGN_REF_LONG(size, (zend_long) value);
	}
	RETURN_LONG(result);
}

ZEND_FUNCTION(spvc_compiler_type_struct_member_offset)
{
	zval *compiler, *type, *offset;
	zend_long index;
	unsigned value = 0;
	spvc_result result;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		PHPSPVC_PARAM_LIVE(type, phpspvc_ce_spvc_type)
		Z_PARAM_LONG(index)
		Z_PARAM_ZVAL(offset)
	ZEND_PARSE_PARAMETERS_END();

	result = spvc_compiler_type_struct_member_offset(phpspvc_handle_ptr(compiler), phpspvc_handle_ptr(type), (unsigned) index, &value);
	if (result == SPVC_SUCCESS) {
		ZEND_TRY_ASSIGN_REF_LONG(offset, (zend_long) value);
	}
	RETURN_LONG(result);
}

ZEND_FUNCTION(spvc_compiler_type_struct_member_array_stride)
{
	zval *compiler, *type, *stride;
	zend_long index;
	unsigned value = 0;
	spvc_result result;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		PHPSPVC_PARAM_LIVE(type, phpspvc_ce_spvc_type)
		Z_PARAM_LONG(index)
		Z_PARAM_ZVAL(stride)
	ZEND_PARSE_PARAMETERS_END();

	result = spvc_compiler_type_struct_member_array_stride(phpspvc_handle_ptr(compiler), phpspvc_handle_ptr(type), (unsigned) index, &value);
	if (result == SPVC_SUCCESS) {
		ZEND_TRY_ASSIGN_REF_LONG(stride, (zend_long) value);
	}
	RETURN_LONG(result);
}

ZEND_FUNCTION(spvc_compiler_type_struct_member_matrix_stride)
{
	zval *compiler, *type, *stride;
	zend_long index;
	unsigned value = 0;
	spvc_result result;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		PHPSPVC_PARAM_LIVE(type, phpspvc_ce_spvc_type)
		Z_PARAM_LONG(index)
		Z_PARAM_ZVAL(stride)
	ZEND_PARSE_PARAMETERS_END();

	result = spvc_compiler_type_struct_member_matrix_stride(phpspvc_handle_ptr(compiler), phpspvc_handle_ptr(type), (unsigned) index, &value);
	if (result == SPVC_SUCCESS) {
		ZEND_TRY_ASSIGN_REF_LONG(stride, (zend_long) value);
	}
	RETURN_LONG(result);
}

ZEND_FUNCTION(spvc_constant_get_scalar_fp16)
{
	zval *constant;
	zend_long column, row;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(constant, phpspvc_ce_spvc_constant)
		Z_PARAM_LONG(column)
		Z_PARAM_LONG(row)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_DOUBLE(spvc_constant_get_scalar_fp16(phpspvc_handle_ptr(constant), (unsigned) column, (unsigned) row));
}

ZEND_FUNCTION(spvc_constant_get_scalar_fp32)
{
	zval *constant;
	zend_long column, row;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(constant, phpspvc_ce_spvc_constant)
		Z_PARAM_LONG(column)
		Z_PARAM_LONG(row)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_DOUBLE(spvc_constant_get_scalar_fp32(phpspvc_handle_ptr(constant), (unsigned) column, (unsigned) row));
}

ZEND_FUNCTION(spvc_constant_get_scalar_fp64)
{
	zval *constant;
	zend_long column, row;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(constant, phpspvc_ce_spvc_constant)
		Z_PARAM_LONG(column)
		Z_PARAM_LONG(row)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_DOUBLE(spvc_constant_get_scalar_fp64(phpspvc_handle_ptr(constant), (unsigned) column, (unsigned) row));
}

ZEND_FUNCTION(spvc_constant_get_scalar_u32)
{
	zval *constant;
	zend_long column, row;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(constant, phpspvc_ce_spvc_constant)
		Z_PARAM_LONG(column)
		Z_PARAM_LONG(row)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_constant_get_scalar_u32(phpspvc_handle_ptr(constant), (unsigned) column, (unsigned) row));
}

ZEND_FUNCTION(spvc_constant_get_scalar_i32)
{
	zval *constant;
	zend_long column, row;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(constant, phpspvc_ce_spvc_constant)
		Z_PARAM_LONG(column)
		Z_PARAM_LONG(row)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_constant_get_scalar_i32(phpspvc_handle_ptr(constant), (unsigned) column, (unsigned) row));
}

ZEND_FUNCTION(spvc_constant_get_scalar_u16)
{
	zval *constant;
	zend_long column, row;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(constant, phpspvc_ce_spvc_constant)
		Z_PARAM_LONG(column)
		Z_PARAM_LONG(row)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_constant_get_scalar_u16(phpspvc_handle_ptr(constant), (unsigned) column, (unsigned) row));
}

ZEND_FUNCTION(spvc_constant_get_scalar_i16)
{
	zval *constant;
	zend_long column, row;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(constant, phpspvc_ce_spvc_constant)
		Z_PARAM_LONG(column)
		Z_PARAM_LONG(row)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_constant_get_scalar_i16(phpspvc_handle_ptr(constant), (unsigned) column, (unsigned) row));
}

ZEND_FUNCTION(spvc_constant_get_scalar_u8)
{
	zval *constant;
	zend_long column, row;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(constant, phpspvc_ce_spvc_constant)
		Z_PARAM_LONG(column)
		Z_PARAM_LONG(row)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_constant_get_scalar_u8(phpspvc_handle_ptr(constant), (unsigned) column, (unsigned) row));
}

ZEND_FUNCTION(spvc_constant_get_scalar_i8)
{
	zval *constant;
	zend_long column, row;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(constant, phpspvc_ce_spvc_constant)
		Z_PARAM_LONG(column)
		Z_PARAM_LONG(row)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_constant_get_scalar_i8(phpspvc_handle_ptr(constant), (unsigned) column, (unsigned) row));
}

ZEND_FUNCTION(spvc_constant_get_subconstants)
{
	zval *constant, *constituents, *count, list;
	const spvc_constant_id *values = NULL;
	size_t n = 0, i;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(constant, phpspvc_ce_spvc_constant)
		Z_PARAM_ZVAL(constituents)
		Z_PARAM_ZVAL(count)
	ZEND_PARSE_PARAMETERS_END();

	spvc_constant_get_subconstants(phpspvc_handle_ptr(constant), &values, &n);
	array_init_size(&list, (uint32_t) n);
	for (i = 0; i < n; i++) {
		add_next_index_long(&list, (zend_long) values[i]);
	}
	ZEND_TRY_ASSIGN_REF_TMP(constituents, &list);
	ZEND_TRY_ASSIGN_REF_LONG(count, (zend_long) n);
}

ZEND_FUNCTION(spvc_constant_get_type)
{
	zval *constant;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(constant, phpspvc_ce_spvc_constant)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_constant_get_type(phpspvc_handle_ptr(constant)));
}

void phpspvc_register_spvc_reflection(int module_number)
{
	(void) module_number;
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
	phpspvc_ce_spvc_resources = register_class_spvc_resources();
	phpspvc_handle_setup(phpspvc_ce_spvc_resources);
	phpspvc_ce_spvc_type = register_class_spvc_type();
	phpspvc_handle_setup(phpspvc_ce_spvc_type);
	phpspvc_ce_spvc_constant = register_class_spvc_constant();
	phpspvc_handle_setup(phpspvc_ce_spvc_constant);
	phpspvc_ce_spvc_reflected_resource = register_class_spvc_reflected_resource();
	phpspvc_struct_setup(phpspvc_ce_spvc_reflected_resource);
	phpspvc_ce_spvc_reflected_builtin_resource = register_class_spvc_reflected_builtin_resource();
	phpspvc_struct_setup(phpspvc_ce_spvc_reflected_builtin_resource);
}
