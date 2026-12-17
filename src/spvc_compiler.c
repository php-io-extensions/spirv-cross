#include "runtime.h"
#include "../stubs/spvc_compiler_arginfo.h"

zend_class_entry *phpspvc_ce_spvc_compiler;
zend_class_entry *phpspvc_ce_spvc_compiler_options;
zend_class_entry *phpspvc_ce_spvc_set;
static zend_class_entry *phpspvc_ce_spvc_entry_point;
static zend_class_entry *phpspvc_ce_spvc_combined_image_sampler;
static zend_class_entry *phpspvc_ce_spvc_specialization_constant;
static zend_class_entry *phpspvc_ce_spvc_buffer_range;

PHPSPVC_HANDLE_METHODS(spvc_compiler)
PHPSPVC_HANDLE_METHODS(spvc_compiler_options)
PHPSPVC_HANDLE_METHODS(spvc_set)

ZEND_FUNCTION(spvc_compiler_get_current_id_bound)
{
	zval *compiler;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_get_current_id_bound(phpspvc_handle_ptr(compiler)));
}

ZEND_FUNCTION(spvc_compiler_create_compiler_options)
{
	zval *compiler, *options;
	spvc_compiler_options o = NULL;
	spvc_result result;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_ZVAL(options)
	ZEND_PARSE_PARAMETERS_END();

	result = spvc_compiler_create_compiler_options(phpspvc_handle_ptr(compiler), &o);
	if (o != NULL) {
		phpspvc_assign_handle(options, o, phpspvc_ce_spvc_compiler_options);
	}
	RETURN_LONG(result);
}

ZEND_FUNCTION(spvc_compiler_options_set_bool)
{
	zval *options;
	zend_long option, value;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(options, phpspvc_ce_spvc_compiler_options)
		Z_PARAM_LONG(option)
		Z_PARAM_LONG(value)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_options_set_bool(phpspvc_handle_ptr(options), (spvc_compiler_option) option, (spvc_bool) value));
}

ZEND_FUNCTION(spvc_compiler_options_set_uint)
{
	zval *options;
	zend_long option, value;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(options, phpspvc_ce_spvc_compiler_options)
		Z_PARAM_LONG(option)
		Z_PARAM_LONG(value)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_options_set_uint(phpspvc_handle_ptr(options), (spvc_compiler_option) option, (unsigned) value));
}

ZEND_FUNCTION(spvc_compiler_install_compiler_options)
{
	zval *compiler, *options;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		PHPSPVC_PARAM_LIVE(options, phpspvc_ce_spvc_compiler_options)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_install_compiler_options(phpspvc_handle_ptr(compiler), phpspvc_handle_ptr(options)));
}

ZEND_FUNCTION(spvc_compiler_compile)
{
	zval *compiler, *source;
	const char *src = NULL;
	spvc_result result;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_ZVAL(source)
	ZEND_PARSE_PARAMETERS_END();

	result = spvc_compiler_compile(phpspvc_handle_ptr(compiler), &src);
	if (src != NULL) {
		ZEND_TRY_ASSIGN_REF_STRING(source, src);
	}
	RETURN_LONG(result);
}

ZEND_FUNCTION(spvc_compiler_add_header_line)
{
	zval *compiler;
	zend_string *line;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_STR(line)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_add_header_line(phpspvc_handle_ptr(compiler), ZSTR_VAL(line)));
}

ZEND_FUNCTION(spvc_compiler_require_extension)
{
	zval *compiler;
	zend_string *ext;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_STR(ext)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_require_extension(phpspvc_handle_ptr(compiler), ZSTR_VAL(ext)));
}

ZEND_FUNCTION(spvc_compiler_flatten_buffer_block)
{
	zval *compiler;
	zend_long id;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_flatten_buffer_block(phpspvc_handle_ptr(compiler), (spvc_variable_id) id));
}

ZEND_FUNCTION(spvc_compiler_variable_is_depth_or_compare)
{
	zval *compiler;
	zend_long id;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_variable_is_depth_or_compare(phpspvc_handle_ptr(compiler), (spvc_variable_id) id));
}

ZEND_FUNCTION(spvc_compiler_mask_stage_output_by_location)
{
	zval *compiler;
	zend_long location, component;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(location)
		Z_PARAM_LONG(component)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_mask_stage_output_by_location(phpspvc_handle_ptr(compiler), (unsigned) location, (unsigned) component));
}

ZEND_FUNCTION(spvc_compiler_mask_stage_output_by_builtin)
{
	zval *compiler;
	zend_long builtin;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(builtin)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_mask_stage_output_by_builtin(phpspvc_handle_ptr(compiler), (SpvBuiltIn) builtin));
}

ZEND_FUNCTION(spvc_compiler_get_active_interface_variables)
{
	zval *compiler, *set;
	spvc_set s = NULL;
	spvc_result result;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_ZVAL(set)
	ZEND_PARSE_PARAMETERS_END();

	result = spvc_compiler_get_active_interface_variables(phpspvc_handle_ptr(compiler), &s);
	if (s != NULL) {
		phpspvc_assign_handle(set, s, phpspvc_ce_spvc_set);
	}
	RETURN_LONG(result);
}

ZEND_FUNCTION(spvc_compiler_set_enabled_interface_variables)
{
	zval *compiler, *set;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		PHPSPVC_PARAM_LIVE(set, phpspvc_ce_spvc_set)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_set_enabled_interface_variables(phpspvc_handle_ptr(compiler), phpspvc_handle_ptr(set)));
}

ZEND_FUNCTION(spvc_compiler_create_shader_resources)
{
	zval *compiler, *resources;
	spvc_resources r = NULL;
	spvc_result result;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_ZVAL(resources)
	ZEND_PARSE_PARAMETERS_END();

	result = spvc_compiler_create_shader_resources(phpspvc_handle_ptr(compiler), &r);
	if (r != NULL) {
		phpspvc_assign_handle(resources, r, phpspvc_ce_spvc_resources);
	}
	RETURN_LONG(result);
}

ZEND_FUNCTION(spvc_compiler_create_shader_resources_for_active_variables)
{
	zval *compiler, *resources, *active;
	spvc_resources r = NULL;
	spvc_result result;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_ZVAL(resources)
		PHPSPVC_PARAM_LIVE(active, phpspvc_ce_spvc_set)
	ZEND_PARSE_PARAMETERS_END();

	result = spvc_compiler_create_shader_resources_for_active_variables(phpspvc_handle_ptr(compiler), &r, phpspvc_handle_ptr(active));
	if (r != NULL) {
		phpspvc_assign_handle(resources, r, phpspvc_ce_spvc_resources);
	}
	RETURN_LONG(result);
}

ZEND_FUNCTION(spvc_compiler_set_decoration)
{
	zval *compiler;
	zend_long id, decoration, argument;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
		Z_PARAM_LONG(decoration)
		Z_PARAM_LONG(argument)
	ZEND_PARSE_PARAMETERS_END();

	spvc_compiler_set_decoration(phpspvc_handle_ptr(compiler), (SpvId) id, (SpvDecoration) decoration, (unsigned) argument);
}

ZEND_FUNCTION(spvc_compiler_set_decoration_string)
{
	zval *compiler;
	zend_long id, decoration;
	zend_string *argument;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
		Z_PARAM_LONG(decoration)
		Z_PARAM_STR(argument)
	ZEND_PARSE_PARAMETERS_END();

	spvc_compiler_set_decoration_string(phpspvc_handle_ptr(compiler), (SpvId) id, (SpvDecoration) decoration, ZSTR_VAL(argument));
}

ZEND_FUNCTION(spvc_compiler_set_name)
{
	zval *compiler;
	zend_long id;
	zend_string *argument;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
		Z_PARAM_STR(argument)
	ZEND_PARSE_PARAMETERS_END();

	spvc_compiler_set_name(phpspvc_handle_ptr(compiler), (SpvId) id, ZSTR_VAL(argument));
}

ZEND_FUNCTION(spvc_compiler_set_member_decoration)
{
	zval *compiler;
	zend_long id, member_index, decoration, argument;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
		Z_PARAM_LONG(member_index)
		Z_PARAM_LONG(decoration)
		Z_PARAM_LONG(argument)
	ZEND_PARSE_PARAMETERS_END();

	spvc_compiler_set_member_decoration(phpspvc_handle_ptr(compiler), (spvc_type_id) id, (unsigned) member_index,
		(SpvDecoration) decoration, (unsigned) argument);
}

ZEND_FUNCTION(spvc_compiler_set_member_decoration_string)
{
	zval *compiler;
	zend_long id, member_index, decoration;
	zend_string *argument;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
		Z_PARAM_LONG(member_index)
		Z_PARAM_LONG(decoration)
		Z_PARAM_STR(argument)
	ZEND_PARSE_PARAMETERS_END();

	spvc_compiler_set_member_decoration_string(phpspvc_handle_ptr(compiler), (spvc_type_id) id, (unsigned) member_index,
		(SpvDecoration) decoration, ZSTR_VAL(argument));
}

ZEND_FUNCTION(spvc_compiler_set_member_name)
{
	zval *compiler;
	zend_long id, member_index;
	zend_string *argument;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
		Z_PARAM_LONG(member_index)
		Z_PARAM_STR(argument)
	ZEND_PARSE_PARAMETERS_END();

	spvc_compiler_set_member_name(phpspvc_handle_ptr(compiler), (spvc_type_id) id, (unsigned) member_index, ZSTR_VAL(argument));
}

ZEND_FUNCTION(spvc_compiler_unset_decoration)
{
	zval *compiler;
	zend_long id, decoration;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
		Z_PARAM_LONG(decoration)
	ZEND_PARSE_PARAMETERS_END();

	spvc_compiler_unset_decoration(phpspvc_handle_ptr(compiler), (SpvId) id, (SpvDecoration) decoration);
}

ZEND_FUNCTION(spvc_compiler_unset_member_decoration)
{
	zval *compiler;
	zend_long id, member_index, decoration;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
		Z_PARAM_LONG(member_index)
		Z_PARAM_LONG(decoration)
	ZEND_PARSE_PARAMETERS_END();

	spvc_compiler_unset_member_decoration(phpspvc_handle_ptr(compiler), (spvc_type_id) id, (unsigned) member_index, (SpvDecoration) decoration);
}

ZEND_FUNCTION(spvc_compiler_has_decoration)
{
	zval *compiler;
	zend_long id, decoration;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
		Z_PARAM_LONG(decoration)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_has_decoration(phpspvc_handle_ptr(compiler), (SpvId) id, (SpvDecoration) decoration));
}

ZEND_FUNCTION(spvc_compiler_has_member_decoration)
{
	zval *compiler;
	zend_long id, member_index, decoration;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
		Z_PARAM_LONG(member_index)
		Z_PARAM_LONG(decoration)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_has_member_decoration(phpspvc_handle_ptr(compiler), (spvc_type_id) id, (unsigned) member_index, (SpvDecoration) decoration));
}

ZEND_FUNCTION(spvc_compiler_get_name)
{
	zval *compiler;
	zend_long id;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_STRING(spvc_compiler_get_name(phpspvc_handle_ptr(compiler), (SpvId) id));
}

ZEND_FUNCTION(spvc_compiler_get_decoration)
{
	zval *compiler;
	zend_long id, decoration;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
		Z_PARAM_LONG(decoration)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_get_decoration(phpspvc_handle_ptr(compiler), (SpvId) id, (SpvDecoration) decoration));
}

ZEND_FUNCTION(spvc_compiler_get_decoration_string)
{
	zval *compiler;
	zend_long id, decoration;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
		Z_PARAM_LONG(decoration)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_STRING(spvc_compiler_get_decoration_string(phpspvc_handle_ptr(compiler), (SpvId) id, (SpvDecoration) decoration));
}

ZEND_FUNCTION(spvc_compiler_get_member_decoration)
{
	zval *compiler;
	zend_long id, member_index, decoration;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
		Z_PARAM_LONG(member_index)
		Z_PARAM_LONG(decoration)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_get_member_decoration(phpspvc_handle_ptr(compiler), (spvc_type_id) id, (unsigned) member_index, (SpvDecoration) decoration));
}

ZEND_FUNCTION(spvc_compiler_get_member_decoration_string)
{
	zval *compiler;
	zend_long id, member_index, decoration;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
		Z_PARAM_LONG(member_index)
		Z_PARAM_LONG(decoration)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_STRING(spvc_compiler_get_member_decoration_string(phpspvc_handle_ptr(compiler), (spvc_type_id) id, (unsigned) member_index,
		(SpvDecoration) decoration));
}

ZEND_FUNCTION(spvc_compiler_get_member_name)
{
	zval *compiler;
	zend_long id, member_index;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
		Z_PARAM_LONG(member_index)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_STRING(spvc_compiler_get_member_name(phpspvc_handle_ptr(compiler), (spvc_type_id) id, (unsigned) member_index));
}

ZEND_FUNCTION(spvc_compiler_get_entry_points)
{
	zval *compiler, *entry_points, *num_entry_points, list, entry;
	const spvc_entry_point *points = NULL;
	size_t count = 0, i;
	spvc_result result;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_ZVAL(entry_points)
		Z_PARAM_ZVAL(num_entry_points)
	ZEND_PARSE_PARAMETERS_END();

	result = spvc_compiler_get_entry_points(phpspvc_handle_ptr(compiler), &points, &count);
	if (result == SPVC_SUCCESS) {
		array_init_size(&list, (uint32_t) count);
		for (i = 0; i < count; i++) {
			object_init_ex(&entry, phpspvc_ce_spvc_entry_point);
			PHPSPVC_SET_LONG(&entry, "execution_model", points[i].execution_model);
			PHPSPVC_SET_STRING(&entry, "name", points[i].name);
			add_next_index_zval(&list, &entry);
		}
		ZEND_TRY_ASSIGN_REF_TMP(entry_points, &list);
		ZEND_TRY_ASSIGN_REF_LONG(num_entry_points, (zend_long) count);
	}
	RETURN_LONG(result);
}

ZEND_FUNCTION(spvc_compiler_set_entry_point)
{
	zval *compiler;
	zend_string *name;
	zend_long model;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_STR(name)
		Z_PARAM_LONG(model)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_set_entry_point(phpspvc_handle_ptr(compiler), ZSTR_VAL(name), (SpvExecutionModel) model));
}

ZEND_FUNCTION(spvc_compiler_rename_entry_point)
{
	zval *compiler;
	zend_string *old_name, *new_name;
	zend_long model;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_STR(old_name)
		Z_PARAM_STR(new_name)
		Z_PARAM_LONG(model)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_rename_entry_point(phpspvc_handle_ptr(compiler), ZSTR_VAL(old_name), ZSTR_VAL(new_name), (SpvExecutionModel) model));
}

ZEND_FUNCTION(spvc_compiler_get_cleansed_entry_point_name)
{
	zval *compiler;
	zend_string *name;
	zend_long model;
	const char *cleansed;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_STR(name)
		Z_PARAM_LONG(model)
	ZEND_PARSE_PARAMETERS_END();

	cleansed = spvc_compiler_get_cleansed_entry_point_name(phpspvc_handle_ptr(compiler), ZSTR_VAL(name), (SpvExecutionModel) model);
	if (cleansed == NULL) {
		RETURN_NULL();
	}
	RETURN_STRING(cleansed);
}

ZEND_FUNCTION(spvc_compiler_set_execution_mode)
{
	zval *compiler;
	zend_long mode;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(mode)
	ZEND_PARSE_PARAMETERS_END();

	spvc_compiler_set_execution_mode(phpspvc_handle_ptr(compiler), (SpvExecutionMode) mode);
}

ZEND_FUNCTION(spvc_compiler_unset_execution_mode)
{
	zval *compiler;
	zend_long mode;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(mode)
	ZEND_PARSE_PARAMETERS_END();

	spvc_compiler_unset_execution_mode(phpspvc_handle_ptr(compiler), (SpvExecutionMode) mode);
}

ZEND_FUNCTION(spvc_compiler_set_execution_mode_with_arguments)
{
	zval *compiler;
	zend_long mode, arg0, arg1, arg2;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(mode)
		Z_PARAM_LONG(arg0)
		Z_PARAM_LONG(arg1)
		Z_PARAM_LONG(arg2)
	ZEND_PARSE_PARAMETERS_END();

	spvc_compiler_set_execution_mode_with_arguments(phpspvc_handle_ptr(compiler), (SpvExecutionMode) mode,
		(unsigned) arg0, (unsigned) arg1, (unsigned) arg2);
}

ZEND_FUNCTION(spvc_compiler_get_execution_modes)
{
	zval *compiler, *modes, *num_modes, list;
	const SpvExecutionMode *values = NULL;
	size_t count = 0, i;
	spvc_result result;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_ZVAL(modes)
		Z_PARAM_ZVAL(num_modes)
	ZEND_PARSE_PARAMETERS_END();

	result = spvc_compiler_get_execution_modes(phpspvc_handle_ptr(compiler), &values, &count);
	if (result == SPVC_SUCCESS) {
		array_init_size(&list, (uint32_t) count);
		for (i = 0; i < count; i++) {
			add_next_index_long(&list, (zend_long) values[i]);
		}
		ZEND_TRY_ASSIGN_REF_TMP(modes, &list);
		ZEND_TRY_ASSIGN_REF_LONG(num_modes, (zend_long) count);
	}
	RETURN_LONG(result);
}

ZEND_FUNCTION(spvc_compiler_get_execution_mode_argument)
{
	zval *compiler;
	zend_long mode;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(mode)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_get_execution_mode_argument(phpspvc_handle_ptr(compiler), (SpvExecutionMode) mode));
}

ZEND_FUNCTION(spvc_compiler_get_execution_mode_argument_by_index)
{
	zval *compiler;
	zend_long mode, index;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(mode)
		Z_PARAM_LONG(index)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_get_execution_mode_argument_by_index(phpspvc_handle_ptr(compiler), (SpvExecutionMode) mode, (unsigned) index));
}

ZEND_FUNCTION(spvc_compiler_get_execution_model)
{
	zval *compiler;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_get_execution_model(phpspvc_handle_ptr(compiler)));
}

ZEND_FUNCTION(spvc_compiler_update_active_builtins)
{
	zval *compiler;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
	ZEND_PARSE_PARAMETERS_END();

	spvc_compiler_update_active_builtins(phpspvc_handle_ptr(compiler));
}

ZEND_FUNCTION(spvc_compiler_has_active_builtin)
{
	zval *compiler;
	zend_long builtin, storage;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(builtin)
		Z_PARAM_LONG(storage)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_has_active_builtin(phpspvc_handle_ptr(compiler), (SpvBuiltIn) builtin, (SpvStorageClass) storage));
}

ZEND_FUNCTION(spvc_compiler_build_dummy_sampler_for_combined_images)
{
	zval *compiler, *id;
	spvc_variable_id value = 0;
	spvc_result result;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_ZVAL(id)
	ZEND_PARSE_PARAMETERS_END();

	result = spvc_compiler_build_dummy_sampler_for_combined_images(phpspvc_handle_ptr(compiler), &value);
	if (result == SPVC_SUCCESS) {
		ZEND_TRY_ASSIGN_REF_LONG(id, (zend_long) value);
	}
	RETURN_LONG(result);
}

ZEND_FUNCTION(spvc_compiler_build_combined_image_samplers)
{
	zval *compiler;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_build_combined_image_samplers(phpspvc_handle_ptr(compiler)));
}

ZEND_FUNCTION(spvc_compiler_get_combined_image_samplers)
{
	zval *compiler, *samplers, *num_samplers, list, entry;
	const spvc_combined_image_sampler *values = NULL;
	size_t count = 0, i;
	spvc_result result;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_ZVAL(samplers)
		Z_PARAM_ZVAL(num_samplers)
	ZEND_PARSE_PARAMETERS_END();

	result = spvc_compiler_get_combined_image_samplers(phpspvc_handle_ptr(compiler), &values, &count);
	if (result == SPVC_SUCCESS) {
		array_init_size(&list, (uint32_t) count);
		for (i = 0; i < count; i++) {
			object_init_ex(&entry, phpspvc_ce_spvc_combined_image_sampler);
			PHPSPVC_SET_LONG(&entry, "combined_id", values[i].combined_id);
			PHPSPVC_SET_LONG(&entry, "image_id", values[i].image_id);
			PHPSPVC_SET_LONG(&entry, "sampler_id", values[i].sampler_id);
			add_next_index_zval(&list, &entry);
		}
		ZEND_TRY_ASSIGN_REF_TMP(samplers, &list);
		ZEND_TRY_ASSIGN_REF_LONG(num_samplers, (zend_long) count);
	}
	RETURN_LONG(result);
}

ZEND_FUNCTION(spvc_compiler_get_specialization_constants)
{
	zval *compiler, *constants, *num_constants, list, entry;
	const spvc_specialization_constant *values = NULL;
	size_t count = 0, i;
	spvc_result result;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_ZVAL(constants)
		Z_PARAM_ZVAL(num_constants)
	ZEND_PARSE_PARAMETERS_END();

	result = spvc_compiler_get_specialization_constants(phpspvc_handle_ptr(compiler), &values, &count);
	if (result == SPVC_SUCCESS) {
		array_init_size(&list, (uint32_t) count);
		for (i = 0; i < count; i++) {
			object_init_ex(&entry, phpspvc_ce_spvc_specialization_constant);
			PHPSPVC_SET_LONG(&entry, "id", values[i].id);
			PHPSPVC_SET_LONG(&entry, "constant_id", values[i].constant_id);
			add_next_index_zval(&list, &entry);
		}
		ZEND_TRY_ASSIGN_REF_TMP(constants, &list);
		ZEND_TRY_ASSIGN_REF_LONG(num_constants, (zend_long) count);
	}
	RETURN_LONG(result);
}

ZEND_FUNCTION(spvc_compiler_get_constant_handle)
{
	zval *compiler;
	zend_long id;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
	ZEND_PARSE_PARAMETERS_END();

	phpspvc_box(return_value, spvc_compiler_get_constant_handle(phpspvc_handle_ptr(compiler), (spvc_constant_id) id), phpspvc_ce_spvc_constant);
}

ZEND_FUNCTION(spvc_compiler_get_work_group_size_specialization_constants)
{
	zval *compiler, *x, *y, *z;
	spvc_specialization_constant cx = {0}, cy = {0}, cz = {0};
	spvc_constant_id id;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		PHPSPVC_PARAM_LIVE(x, phpspvc_ce_spvc_specialization_constant)
		PHPSPVC_PARAM_LIVE(y, phpspvc_ce_spvc_specialization_constant)
		PHPSPVC_PARAM_LIVE(z, phpspvc_ce_spvc_specialization_constant)
	ZEND_PARSE_PARAMETERS_END();

	id = spvc_compiler_get_work_group_size_specialization_constants(phpspvc_handle_ptr(compiler), &cx, &cy, &cz);
	PHPSPVC_SET_LONG(x, "id", cx.id);
	PHPSPVC_SET_LONG(x, "constant_id", cx.constant_id);
	PHPSPVC_SET_LONG(y, "id", cy.id);
	PHPSPVC_SET_LONG(y, "constant_id", cy.constant_id);
	PHPSPVC_SET_LONG(z, "id", cz.id);
	PHPSPVC_SET_LONG(z, "constant_id", cz.constant_id);
	RETURN_LONG(id);
}

ZEND_FUNCTION(spvc_compiler_get_active_buffer_ranges)
{
	zval *compiler, *ranges, *num_ranges, list, entry;
	zend_long id;
	const spvc_buffer_range *values = NULL;
	size_t count = 0, i;
	spvc_result result;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
		Z_PARAM_ZVAL(ranges)
		Z_PARAM_ZVAL(num_ranges)
	ZEND_PARSE_PARAMETERS_END();

	result = spvc_compiler_get_active_buffer_ranges(phpspvc_handle_ptr(compiler), (spvc_variable_id) id, &values, &count);
	if (result == SPVC_SUCCESS) {
		array_init_size(&list, (uint32_t) count);
		for (i = 0; i < count; i++) {
			object_init_ex(&entry, phpspvc_ce_spvc_buffer_range);
			PHPSPVC_SET_LONG(&entry, "index", values[i].index);
			PHPSPVC_SET_LONG(&entry, "offset", values[i].offset);
			PHPSPVC_SET_LONG(&entry, "range", values[i].range);
			add_next_index_zval(&list, &entry);
		}
		ZEND_TRY_ASSIGN_REF_TMP(ranges, &list);
		ZEND_TRY_ASSIGN_REF_LONG(num_ranges, (zend_long) count);
	}
	RETURN_LONG(result);
}

ZEND_FUNCTION(spvc_compiler_get_binary_offset_for_decoration)
{
	zval *compiler, *word_offset;
	zend_long id, decoration;
	unsigned offset = 0;
	spvc_bool found;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
		Z_PARAM_LONG(decoration)
		Z_PARAM_ZVAL(word_offset)
	ZEND_PARSE_PARAMETERS_END();

	found = spvc_compiler_get_binary_offset_for_decoration(phpspvc_handle_ptr(compiler), (spvc_variable_id) id, (SpvDecoration) decoration, &offset);
	if (found) {
		ZEND_TRY_ASSIGN_REF_LONG(word_offset, (zend_long) offset);
	}
	RETURN_LONG(found);
}

ZEND_FUNCTION(spvc_compiler_get_declared_capabilities)
{
	zval *compiler, *capabilities, *num_capabilities, list;
	const SpvCapability *values = NULL;
	size_t count = 0, i;
	spvc_result result;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_ZVAL(capabilities)
		Z_PARAM_ZVAL(num_capabilities)
	ZEND_PARSE_PARAMETERS_END();

	result = spvc_compiler_get_declared_capabilities(phpspvc_handle_ptr(compiler), &values, &count);
	if (result == SPVC_SUCCESS) {
		array_init_size(&list, (uint32_t) count);
		for (i = 0; i < count; i++) {
			add_next_index_long(&list, (zend_long) values[i]);
		}
		ZEND_TRY_ASSIGN_REF_TMP(capabilities, &list);
		ZEND_TRY_ASSIGN_REF_LONG(num_capabilities, (zend_long) count);
	}
	RETURN_LONG(result);
}

ZEND_FUNCTION(spvc_compiler_get_declared_extensions)
{
	zval *compiler, *extensions, *num_extensions, list;
	const char **values = NULL;
	size_t count = 0, i;
	spvc_result result;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_ZVAL(extensions)
		Z_PARAM_ZVAL(num_extensions)
	ZEND_PARSE_PARAMETERS_END();

	result = spvc_compiler_get_declared_extensions(phpspvc_handle_ptr(compiler), &values, &count);
	if (result == SPVC_SUCCESS) {
		array_init_size(&list, (uint32_t) count);
		for (i = 0; i < count; i++) {
			add_next_index_string(&list, values[i] != NULL ? values[i] : "");
		}
		ZEND_TRY_ASSIGN_REF_TMP(extensions, &list);
		ZEND_TRY_ASSIGN_REF_LONG(num_extensions, (zend_long) count);
	}
	RETURN_LONG(result);
}

ZEND_FUNCTION(spvc_compiler_get_remapped_declared_block_name)
{
	zval *compiler;
	zend_long id;
	const char *name;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
	ZEND_PARSE_PARAMETERS_END();

	name = spvc_compiler_get_remapped_declared_block_name(phpspvc_handle_ptr(compiler), (spvc_variable_id) id);
	if (name == NULL) {
		RETURN_NULL();
	}
	RETURN_STRING(name);
}

ZEND_FUNCTION(spvc_compiler_get_buffer_block_decorations)
{
	zval *compiler, *decorations, *num_decorations, list;
	zend_long id;
	const SpvDecoration *values = NULL;
	size_t count = 0, i;
	spvc_result result;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
		Z_PARAM_ZVAL(decorations)
		Z_PARAM_ZVAL(num_decorations)
	ZEND_PARSE_PARAMETERS_END();

	result = spvc_compiler_get_buffer_block_decorations(phpspvc_handle_ptr(compiler), (spvc_variable_id) id, &values, &count);
	if (result == SPVC_SUCCESS) {
		array_init_size(&list, (uint32_t) count);
		for (i = 0; i < count; i++) {
			add_next_index_long(&list, (zend_long) values[i]);
		}
		ZEND_TRY_ASSIGN_REF_TMP(decorations, &list);
		ZEND_TRY_ASSIGN_REF_LONG(num_decorations, (zend_long) count);
	}
	RETURN_LONG(result);
}

void phpspvc_register_spvc_compiler(int module_number)
{
	(void) module_number;
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
	phpspvc_ce_spvc_compiler = register_class_spvc_compiler();
	phpspvc_handle_setup(phpspvc_ce_spvc_compiler);
	phpspvc_ce_spvc_compiler_options = register_class_spvc_compiler_options();
	phpspvc_handle_setup(phpspvc_ce_spvc_compiler_options);
	phpspvc_ce_spvc_set = register_class_spvc_set();
	phpspvc_handle_setup(phpspvc_ce_spvc_set);
	phpspvc_ce_spvc_entry_point = register_class_spvc_entry_point();
	phpspvc_struct_setup(phpspvc_ce_spvc_entry_point);
	phpspvc_ce_spvc_combined_image_sampler = register_class_spvc_combined_image_sampler();
	phpspvc_struct_setup(phpspvc_ce_spvc_combined_image_sampler);
	phpspvc_ce_spvc_specialization_constant = register_class_spvc_specialization_constant();
	phpspvc_struct_setup(phpspvc_ce_spvc_specialization_constant);
	phpspvc_ce_spvc_buffer_range = register_class_spvc_buffer_range();
	phpspvc_struct_setup(phpspvc_ce_spvc_buffer_range);
}
