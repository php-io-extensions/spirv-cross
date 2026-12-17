#include "runtime.h"
#include "../stubs/spvc_hlsl_arginfo.h"

static zend_class_entry *phpspvc_ce_spvc_hlsl_resource_binding_mapping;
static zend_class_entry *phpspvc_ce_spvc_hlsl_resource_binding;
static zend_class_entry *phpspvc_ce_spvc_hlsl_root_constants;
static zend_class_entry *phpspvc_ce_spvc_hlsl_vertex_attribute_remap;

/* SPIRV-Cross reads count elements from the list: no more than the list holds, each an object of the
 * struct's class, so its fields can be read into the copy. */
static bool phpspvc_list_in(HashTable *list, zend_long count, zend_class_entry *ce, uint32_t list_arg, uint32_t count_arg)
{
	zend_long i;
	zval *element;

	if (!PHPSPVC_PROBE_OFF("spvc-list-count") && (count < 0 || (zend_ulong) count > zend_hash_num_elements(list))) {
		zend_argument_value_error(count_arg, "must be between 0 and %u, the elements the list holds", zend_hash_num_elements(list)); /* binding:spvc-list-count */
		return false;
	}
	for (i = 0; i < count; i++) {
		element = zend_hash_index_find(list, (zend_ulong) i);
		if (!PHPSPVC_PROBE_OFF("spvc-list-count") && (element == NULL || Z_TYPE_P(element) != IS_OBJECT || Z_OBJCE_P(element) != ce)) {
			zend_argument_type_error(list_arg, "must be a list of %s, indexed from 0", ZSTR_VAL(ce->name)); /* binding:spvc-list-count */
			return false;
		}
	}
	return true;
}

static void phpspvc_mapping_out(zval *binding, const char *name, size_t len, const spvc_hlsl_resource_binding_mapping *in)
{
	zval mapping;

	object_init_ex(&mapping, phpspvc_ce_spvc_hlsl_resource_binding_mapping);
	PHPSPVC_SET_LONG(&mapping, "register_space", in->register_space);
	PHPSPVC_SET_LONG(&mapping, "register_binding", in->register_binding);
	phpspvc_set_zval(binding, name, len, &mapping);
	zval_ptr_dtor(&mapping);
}

static void phpspvc_mapping_in(zval *binding, const char *name, size_t len, spvc_hlsl_resource_binding_mapping *out)
{
	zval rv, *mapping = phpspvc_object_field(binding, name, len, &rv);

	if (mapping == NULL) {
		return;
	}
	out->register_space = (unsigned) PHPSPVC_LONG(mapping, "register_space");
	out->register_binding = (unsigned) PHPSPVC_LONG(mapping, "register_binding");
}

ZEND_FUNCTION(spvc_hlsl_resource_binding_init)
{
	zval *binding;
	spvc_hlsl_resource_binding c;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(binding, phpspvc_ce_spvc_hlsl_resource_binding)
	ZEND_PARSE_PARAMETERS_END();

	spvc_hlsl_resource_binding_init(&c);
	PHPSPVC_SET_LONG(binding, "stage", c.stage);
	PHPSPVC_SET_LONG(binding, "desc_set", c.desc_set);
	PHPSPVC_SET_LONG(binding, "binding", c.binding);
	phpspvc_mapping_out(binding, ZEND_STRL("cbv"), &c.cbv);
	phpspvc_mapping_out(binding, ZEND_STRL("uav"), &c.uav);
	phpspvc_mapping_out(binding, ZEND_STRL("srv"), &c.srv);
	phpspvc_mapping_out(binding, ZEND_STRL("sampler"), &c.sampler);
}

ZEND_FUNCTION(spvc_compiler_hlsl_set_root_constants_layout)
{
	zval *compiler;
	HashTable *constant_info;
	zend_long count, i;
	spvc_hlsl_root_constants *c;
	spvc_result result;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_ARRAY_HT(constant_info)
		Z_PARAM_LONG(count)
	ZEND_PARSE_PARAMETERS_END();

	if (!phpspvc_list_in(constant_info, count, phpspvc_ce_spvc_hlsl_root_constants, 2, 3)) {
		RETURN_THROWS();
	}
	c = safe_emalloc((size_t) (count > 0 ? count : 1), sizeof(*c), 0);
	for (i = 0; i < count && !EG(exception); i++) {
		zval *element = zend_hash_index_find(constant_info, (zend_ulong) i);

		c[i].start = (unsigned) PHPSPVC_LONG(element, "start");
		c[i].end = (unsigned) PHPSPVC_LONG(element, "end");
		c[i].binding = (unsigned) PHPSPVC_LONG(element, "binding");
		c[i].space = (unsigned) PHPSPVC_LONG(element, "space");
	}
	if (EG(exception)) {
		efree(c);
		RETURN_THROWS();
	}
	/* SPIRV-Cross copies the list into the compiler before it returns. */
	result = spvc_compiler_hlsl_set_root_constants_layout(phpspvc_handle_ptr(compiler), c, (size_t) count);
	efree(c);
	RETURN_LONG(result);
}

ZEND_FUNCTION(spvc_compiler_hlsl_add_vertex_attribute_remap)
{
	zval *compiler;
	HashTable *remap;
	zend_long remaps, i;
	spvc_hlsl_vertex_attribute_remap *c;
	spvc_result result;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_ARRAY_HT(remap)
		Z_PARAM_LONG(remaps)
	ZEND_PARSE_PARAMETERS_END();

	if (!phpspvc_list_in(remap, remaps, phpspvc_ce_spvc_hlsl_vertex_attribute_remap, 2, 3)) {
		RETURN_THROWS();
	}
	c = safe_emalloc((size_t) (remaps > 0 ? remaps : 1), sizeof(*c), 0);
	for (i = 0; i < remaps && !EG(exception); i++) {
		zval *element = zend_hash_index_find(remap, (zend_ulong) i);

		c[i].location = (unsigned) PHPSPVC_LONG(element, "location");
		/* The objects' strings, valid for the call; SPIRV-Cross copies each into a std::string. */
		c[i].semantic = PHPSPVC_STRING(element, "semantic");
	}
	if (EG(exception)) {
		efree(c);
		RETURN_THROWS();
	}
	result = spvc_compiler_hlsl_add_vertex_attribute_remap(phpspvc_handle_ptr(compiler), c, (size_t) remaps);
	efree(c);
	RETURN_LONG(result);
}

ZEND_FUNCTION(spvc_compiler_hlsl_set_resource_binding_flags)
{
	zval *compiler;
	zend_long flags;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(flags)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_hlsl_set_resource_binding_flags(phpspvc_handle_ptr(compiler), (spvc_hlsl_binding_flags) flags));
}

ZEND_FUNCTION(spvc_compiler_hlsl_remap_num_workgroups_builtin)
{
	zval *compiler;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_hlsl_remap_num_workgroups_builtin(phpspvc_handle_ptr(compiler)));
}

ZEND_FUNCTION(spvc_compiler_hlsl_add_resource_binding)
{
	zval *compiler, *binding;
	spvc_hlsl_resource_binding c;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		PHPSPVC_PARAM_LIVE(binding, phpspvc_ce_spvc_hlsl_resource_binding)
	ZEND_PARSE_PARAMETERS_END();

	memset(&c, 0, sizeof(c));
	c.stage = (SpvExecutionModel) PHPSPVC_LONG(binding, "stage");
	c.desc_set = (unsigned) PHPSPVC_LONG(binding, "desc_set");
	c.binding = (unsigned) PHPSPVC_LONG(binding, "binding");
	phpspvc_mapping_in(binding, ZEND_STRL("cbv"), &c.cbv);
	phpspvc_mapping_in(binding, ZEND_STRL("uav"), &c.uav);
	phpspvc_mapping_in(binding, ZEND_STRL("srv"), &c.srv);
	phpspvc_mapping_in(binding, ZEND_STRL("sampler"), &c.sampler);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_LONG(spvc_compiler_hlsl_add_resource_binding(phpspvc_handle_ptr(compiler), &c));
}

ZEND_FUNCTION(spvc_compiler_hlsl_is_resource_used)
{
	zval *compiler;
	zend_long model, set, binding;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(model)
		Z_PARAM_LONG(set)
		Z_PARAM_LONG(binding)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_hlsl_is_resource_used(phpspvc_handle_ptr(compiler), (SpvExecutionModel) model, (unsigned) set, (unsigned) binding));
}

ZEND_FUNCTION(spvc_compiler_buffer_is_hlsl_counter_buffer)
{
	zval *compiler;
	zend_long id;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_buffer_is_hlsl_counter_buffer(phpspvc_handle_ptr(compiler), (spvc_variable_id) id));
}

ZEND_FUNCTION(spvc_compiler_buffer_get_hlsl_counter_buffer)
{
	zval *compiler, *counter_id;
	zend_long id;
	spvc_variable_id counter = 0;
	spvc_bool found;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
		Z_PARAM_ZVAL(counter_id)
	ZEND_PARSE_PARAMETERS_END();

	found = spvc_compiler_buffer_get_hlsl_counter_buffer(phpspvc_handle_ptr(compiler), (spvc_variable_id) id, &counter);
	if (found) {
		ZEND_TRY_ASSIGN_REF_LONG(counter_id, (zend_long) counter);
	}
	RETURN_LONG(found);
}

void phpspvc_register_spvc_hlsl(int module_number)
{
	(void) module_number;
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
	phpspvc_ce_spvc_hlsl_resource_binding_mapping = register_class_spvc_hlsl_resource_binding_mapping();
	phpspvc_struct_setup(phpspvc_ce_spvc_hlsl_resource_binding_mapping);
	phpspvc_ce_spvc_hlsl_resource_binding = register_class_spvc_hlsl_resource_binding();
	phpspvc_struct_setup(phpspvc_ce_spvc_hlsl_resource_binding);
	phpspvc_ce_spvc_hlsl_root_constants = register_class_spvc_hlsl_root_constants();
	phpspvc_struct_setup(phpspvc_ce_spvc_hlsl_root_constants);
	phpspvc_ce_spvc_hlsl_vertex_attribute_remap = register_class_spvc_hlsl_vertex_attribute_remap();
	phpspvc_struct_setup(phpspvc_ce_spvc_hlsl_vertex_attribute_remap);
}
