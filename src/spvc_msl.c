#include "runtime.h"
#include "../stubs/spvc_msl_arginfo.h"

static zend_class_entry *phpspvc_ce_spvc_msl_vertex_attribute;
static zend_class_entry *phpspvc_ce_spvc_msl_shader_interface_var;
static zend_class_entry *phpspvc_ce_spvc_msl_shader_interface_var_2;
static zend_class_entry *phpspvc_ce_spvc_msl_resource_binding;
static zend_class_entry *phpspvc_ce_spvc_msl_constexpr_sampler;
static zend_class_entry *phpspvc_ce_spvc_msl_sampler_ycbcr_conversion;

static void phpspvc_vertex_attribute_in(zval *obj, spvc_msl_vertex_attribute *out)
{
	out->location = (unsigned) PHPSPVC_LONG(obj, "location");
	out->msl_buffer = (unsigned) PHPSPVC_LONG(obj, "msl_buffer");
	out->msl_offset = (unsigned) PHPSPVC_LONG(obj, "msl_offset");
	out->msl_stride = (unsigned) PHPSPVC_LONG(obj, "msl_stride");
	out->per_instance = (spvc_bool) PHPSPVC_LONG(obj, "per_instance");
	out->format = (spvc_msl_vertex_format) PHPSPVC_LONG(obj, "format");
	out->builtin = (SpvBuiltIn) PHPSPVC_LONG(obj, "builtin");
}

static void phpspvc_vertex_attribute_out(zval *obj, const spvc_msl_vertex_attribute *in)
{
	PHPSPVC_SET_LONG(obj, "location", in->location);
	PHPSPVC_SET_LONG(obj, "msl_buffer", in->msl_buffer);
	PHPSPVC_SET_LONG(obj, "msl_offset", in->msl_offset);
	PHPSPVC_SET_LONG(obj, "msl_stride", in->msl_stride);
	PHPSPVC_SET_LONG(obj, "per_instance", in->per_instance);
	PHPSPVC_SET_LONG(obj, "format", in->format);
	PHPSPVC_SET_LONG(obj, "builtin", in->builtin);
}

static void phpspvc_interface_var_in(zval *obj, spvc_msl_shader_interface_var *out)
{
	out->location = (unsigned) PHPSPVC_LONG(obj, "location");
	out->format = (spvc_msl_vertex_format) PHPSPVC_LONG(obj, "format");
	out->builtin = (SpvBuiltIn) PHPSPVC_LONG(obj, "builtin");
	out->vecsize = (unsigned) PHPSPVC_LONG(obj, "vecsize");
}

static void phpspvc_interface_var_out(zval *obj, const spvc_msl_shader_interface_var *in)
{
	PHPSPVC_SET_LONG(obj, "location", in->location);
	PHPSPVC_SET_LONG(obj, "format", in->format);
	PHPSPVC_SET_LONG(obj, "builtin", in->builtin);
	PHPSPVC_SET_LONG(obj, "vecsize", in->vecsize);
}

static void phpspvc_interface_var_2_in(zval *obj, spvc_msl_shader_interface_var_2 *out)
{
	out->location = (unsigned) PHPSPVC_LONG(obj, "location");
	out->format = (spvc_msl_shader_variable_format) PHPSPVC_LONG(obj, "format");
	out->builtin = (SpvBuiltIn) PHPSPVC_LONG(obj, "builtin");
	out->vecsize = (unsigned) PHPSPVC_LONG(obj, "vecsize");
	out->rate = (spvc_msl_shader_variable_rate) PHPSPVC_LONG(obj, "rate");
}

static void phpspvc_interface_var_2_out(zval *obj, const spvc_msl_shader_interface_var_2 *in)
{
	PHPSPVC_SET_LONG(obj, "location", in->location);
	PHPSPVC_SET_LONG(obj, "format", in->format);
	PHPSPVC_SET_LONG(obj, "builtin", in->builtin);
	PHPSPVC_SET_LONG(obj, "vecsize", in->vecsize);
	PHPSPVC_SET_LONG(obj, "rate", in->rate);
}

static void phpspvc_resource_binding_in(zval *obj, spvc_msl_resource_binding *out)
{
	out->stage = (SpvExecutionModel) PHPSPVC_LONG(obj, "stage");
	out->desc_set = (unsigned) PHPSPVC_LONG(obj, "desc_set");
	out->binding = (unsigned) PHPSPVC_LONG(obj, "binding");
	out->msl_buffer = (unsigned) PHPSPVC_LONG(obj, "msl_buffer");
	out->msl_texture = (unsigned) PHPSPVC_LONG(obj, "msl_texture");
	out->msl_sampler = (unsigned) PHPSPVC_LONG(obj, "msl_sampler");
}

static void phpspvc_resource_binding_out(zval *obj, const spvc_msl_resource_binding *in)
{
	PHPSPVC_SET_LONG(obj, "stage", in->stage);
	PHPSPVC_SET_LONG(obj, "desc_set", in->desc_set);
	PHPSPVC_SET_LONG(obj, "binding", in->binding);
	PHPSPVC_SET_LONG(obj, "msl_buffer", in->msl_buffer);
	PHPSPVC_SET_LONG(obj, "msl_texture", in->msl_texture);
	PHPSPVC_SET_LONG(obj, "msl_sampler", in->msl_sampler);
}

static void phpspvc_constexpr_sampler_in(zval *obj, spvc_msl_constexpr_sampler *out)
{
	out->coord = (spvc_msl_sampler_coord) PHPSPVC_LONG(obj, "coord");
	out->min_filter = (spvc_msl_sampler_filter) PHPSPVC_LONG(obj, "min_filter");
	out->mag_filter = (spvc_msl_sampler_filter) PHPSPVC_LONG(obj, "mag_filter");
	out->mip_filter = (spvc_msl_sampler_mip_filter) PHPSPVC_LONG(obj, "mip_filter");
	out->s_address = (spvc_msl_sampler_address) PHPSPVC_LONG(obj, "s_address");
	out->t_address = (spvc_msl_sampler_address) PHPSPVC_LONG(obj, "t_address");
	out->r_address = (spvc_msl_sampler_address) PHPSPVC_LONG(obj, "r_address");
	out->compare_func = (spvc_msl_sampler_compare_func) PHPSPVC_LONG(obj, "compare_func");
	out->border_color = (spvc_msl_sampler_border_color) PHPSPVC_LONG(obj, "border_color");
	out->lod_clamp_min = (float) PHPSPVC_DOUBLE(obj, "lod_clamp_min");
	out->lod_clamp_max = (float) PHPSPVC_DOUBLE(obj, "lod_clamp_max");
	out->max_anisotropy = (int) PHPSPVC_LONG(obj, "max_anisotropy");
	out->compare_enable = (spvc_bool) PHPSPVC_LONG(obj, "compare_enable");
	out->lod_clamp_enable = (spvc_bool) PHPSPVC_LONG(obj, "lod_clamp_enable");
	out->anisotropy_enable = (spvc_bool) PHPSPVC_LONG(obj, "anisotropy_enable");
}

static void phpspvc_constexpr_sampler_out(zval *obj, const spvc_msl_constexpr_sampler *in)
{
	PHPSPVC_SET_LONG(obj, "coord", in->coord);
	PHPSPVC_SET_LONG(obj, "min_filter", in->min_filter);
	PHPSPVC_SET_LONG(obj, "mag_filter", in->mag_filter);
	PHPSPVC_SET_LONG(obj, "mip_filter", in->mip_filter);
	PHPSPVC_SET_LONG(obj, "s_address", in->s_address);
	PHPSPVC_SET_LONG(obj, "t_address", in->t_address);
	PHPSPVC_SET_LONG(obj, "r_address", in->r_address);
	PHPSPVC_SET_LONG(obj, "compare_func", in->compare_func);
	PHPSPVC_SET_LONG(obj, "border_color", in->border_color);
	PHPSPVC_SET_DOUBLE(obj, "lod_clamp_min", in->lod_clamp_min);
	PHPSPVC_SET_DOUBLE(obj, "lod_clamp_max", in->lod_clamp_max);
	PHPSPVC_SET_LONG(obj, "max_anisotropy", in->max_anisotropy);
	PHPSPVC_SET_LONG(obj, "compare_enable", in->compare_enable);
	PHPSPVC_SET_LONG(obj, "lod_clamp_enable", in->lod_clamp_enable);
	PHPSPVC_SET_LONG(obj, "anisotropy_enable", in->anisotropy_enable);
}

static void phpspvc_ycbcr_conversion_in(zval *obj, spvc_msl_sampler_ycbcr_conversion *out)
{
	zval rv, *swizzle, *component;
	int i;

	out->planes = (unsigned) PHPSPVC_LONG(obj, "planes");
	out->resolution = (spvc_msl_format_resolution) PHPSPVC_LONG(obj, "resolution");
	out->chroma_filter = (spvc_msl_sampler_filter) PHPSPVC_LONG(obj, "chroma_filter");
	out->x_chroma_offset = (spvc_msl_chroma_location) PHPSPVC_LONG(obj, "x_chroma_offset");
	out->y_chroma_offset = (spvc_msl_chroma_location) PHPSPVC_LONG(obj, "y_chroma_offset");
	/* $swizzle is index 0 to 3; an index it lacks is 0, as in a struct C zeroes. */
	swizzle = zend_read_property(Z_OBJCE_P(obj), Z_OBJ_P(obj), ZEND_STRL("swizzle"), 0, &rv);
	for (i = 0; i < 4; i++) {
		component = Z_TYPE_P(swizzle) == IS_ARRAY ? zend_hash_index_find(Z_ARRVAL_P(swizzle), i) : NULL;
		out->swizzle[i] = (spvc_msl_component_swizzle) (component != NULL ? zval_get_long(component) : 0);
	}
	out->ycbcr_model = (spvc_msl_sampler_ycbcr_model_conversion) PHPSPVC_LONG(obj, "ycbcr_model");
	out->ycbcr_range = (spvc_msl_sampler_ycbcr_range) PHPSPVC_LONG(obj, "ycbcr_range");
	out->bpc = (unsigned) PHPSPVC_LONG(obj, "bpc");
}

static void phpspvc_ycbcr_conversion_out(zval *obj, const spvc_msl_sampler_ycbcr_conversion *in)
{
	zval swizzle;
	int i;

	PHPSPVC_SET_LONG(obj, "planes", in->planes);
	PHPSPVC_SET_LONG(obj, "resolution", in->resolution);
	PHPSPVC_SET_LONG(obj, "chroma_filter", in->chroma_filter);
	PHPSPVC_SET_LONG(obj, "x_chroma_offset", in->x_chroma_offset);
	PHPSPVC_SET_LONG(obj, "y_chroma_offset", in->y_chroma_offset);
	array_init_size(&swizzle, 4);
	for (i = 0; i < 4; i++) {
		add_next_index_long(&swizzle, in->swizzle[i]);
	}
	phpspvc_set_zval(obj, ZEND_STRL("swizzle"), &swizzle);
	zval_ptr_dtor(&swizzle);
	PHPSPVC_SET_LONG(obj, "ycbcr_model", in->ycbcr_model);
	PHPSPVC_SET_LONG(obj, "ycbcr_range", in->ycbcr_range);
	PHPSPVC_SET_LONG(obj, "bpc", in->bpc);
}

ZEND_FUNCTION(spvc_msl_vertex_attribute_init)
{
	zval *attr;
	spvc_msl_vertex_attribute c;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(attr, phpspvc_ce_spvc_msl_vertex_attribute)
	ZEND_PARSE_PARAMETERS_END();

	spvc_msl_vertex_attribute_init(&c);
	phpspvc_vertex_attribute_out(attr, &c);
}

ZEND_FUNCTION(spvc_msl_shader_interface_var_init)
{
	zval *var;
	spvc_msl_shader_interface_var c;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(var, phpspvc_ce_spvc_msl_shader_interface_var)
	ZEND_PARSE_PARAMETERS_END();

	spvc_msl_shader_interface_var_init(&c);
	phpspvc_interface_var_out(var, &c);
}

ZEND_FUNCTION(spvc_msl_shader_input_init)
{
	zval *input;
	spvc_msl_shader_input c;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(input, phpspvc_ce_spvc_msl_shader_interface_var)
	ZEND_PARSE_PARAMETERS_END();

	spvc_msl_shader_input_init(&c);
	phpspvc_interface_var_out(input, &c);
}

ZEND_FUNCTION(spvc_msl_shader_interface_var_init_2)
{
	zval *var;
	spvc_msl_shader_interface_var_2 c;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(var, phpspvc_ce_spvc_msl_shader_interface_var_2)
	ZEND_PARSE_PARAMETERS_END();

	spvc_msl_shader_interface_var_init_2(&c);
	phpspvc_interface_var_2_out(var, &c);
}

ZEND_FUNCTION(spvc_msl_resource_binding_init)
{
	zval *binding;
	spvc_msl_resource_binding c;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(binding, phpspvc_ce_spvc_msl_resource_binding)
	ZEND_PARSE_PARAMETERS_END();

	spvc_msl_resource_binding_init(&c);
	phpspvc_resource_binding_out(binding, &c);
}

ZEND_FUNCTION(spvc_msl_get_aux_buffer_struct_version)
{
	ZEND_PARSE_PARAMETERS_NONE();

	RETURN_LONG(spvc_msl_get_aux_buffer_struct_version());
}

ZEND_FUNCTION(spvc_msl_constexpr_sampler_init)
{
	zval *sampler;
	spvc_msl_constexpr_sampler c;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(sampler, phpspvc_ce_spvc_msl_constexpr_sampler)
	ZEND_PARSE_PARAMETERS_END();

	spvc_msl_constexpr_sampler_init(&c);
	phpspvc_constexpr_sampler_out(sampler, &c);
}

ZEND_FUNCTION(spvc_msl_sampler_ycbcr_conversion_init)
{
	zval *conv;
	spvc_msl_sampler_ycbcr_conversion c;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(conv, phpspvc_ce_spvc_msl_sampler_ycbcr_conversion)
	ZEND_PARSE_PARAMETERS_END();

	spvc_msl_sampler_ycbcr_conversion_init(&c);
	phpspvc_ycbcr_conversion_out(conv, &c);
}

ZEND_FUNCTION(spvc_compiler_msl_is_rasterization_disabled)
{
	zval *compiler;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_msl_is_rasterization_disabled(phpspvc_handle_ptr(compiler)));
}

ZEND_FUNCTION(spvc_compiler_msl_needs_aux_buffer)
{
	zval *compiler;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_msl_needs_aux_buffer(phpspvc_handle_ptr(compiler)));
}

ZEND_FUNCTION(spvc_compiler_msl_needs_swizzle_buffer)
{
	zval *compiler;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_msl_needs_swizzle_buffer(phpspvc_handle_ptr(compiler)));
}

ZEND_FUNCTION(spvc_compiler_msl_needs_buffer_size_buffer)
{
	zval *compiler;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_msl_needs_buffer_size_buffer(phpspvc_handle_ptr(compiler)));
}

ZEND_FUNCTION(spvc_compiler_msl_needs_output_buffer)
{
	zval *compiler;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_msl_needs_output_buffer(phpspvc_handle_ptr(compiler)));
}

ZEND_FUNCTION(spvc_compiler_msl_needs_patch_output_buffer)
{
	zval *compiler;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_msl_needs_patch_output_buffer(phpspvc_handle_ptr(compiler)));
}

ZEND_FUNCTION(spvc_compiler_msl_needs_input_threadgroup_mem)
{
	zval *compiler;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_msl_needs_input_threadgroup_mem(phpspvc_handle_ptr(compiler)));
}

ZEND_FUNCTION(spvc_compiler_msl_add_vertex_attribute)
{
	zval *compiler, *attrs;
	spvc_msl_vertex_attribute c;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		PHPSPVC_PARAM_LIVE(attrs, phpspvc_ce_spvc_msl_vertex_attribute)
	ZEND_PARSE_PARAMETERS_END();

	phpspvc_vertex_attribute_in(attrs, &c);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_LONG(spvc_compiler_msl_add_vertex_attribute(phpspvc_handle_ptr(compiler), &c));
}

ZEND_FUNCTION(spvc_compiler_msl_add_resource_binding)
{
	zval *compiler, *binding;
	spvc_msl_resource_binding c;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		PHPSPVC_PARAM_LIVE(binding, phpspvc_ce_spvc_msl_resource_binding)
	ZEND_PARSE_PARAMETERS_END();

	phpspvc_resource_binding_in(binding, &c);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_LONG(spvc_compiler_msl_add_resource_binding(phpspvc_handle_ptr(compiler), &c));
}

ZEND_FUNCTION(spvc_compiler_msl_add_shader_input)
{
	zval *compiler, *input;
	spvc_msl_shader_interface_var c;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		PHPSPVC_PARAM_LIVE(input, phpspvc_ce_spvc_msl_shader_interface_var)
	ZEND_PARSE_PARAMETERS_END();

	phpspvc_interface_var_in(input, &c);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_LONG(spvc_compiler_msl_add_shader_input(phpspvc_handle_ptr(compiler), &c));
}

ZEND_FUNCTION(spvc_compiler_msl_add_shader_input_2)
{
	zval *compiler, *input;
	spvc_msl_shader_interface_var_2 c;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		PHPSPVC_PARAM_LIVE(input, phpspvc_ce_spvc_msl_shader_interface_var_2)
	ZEND_PARSE_PARAMETERS_END();

	phpspvc_interface_var_2_in(input, &c);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_LONG(spvc_compiler_msl_add_shader_input_2(phpspvc_handle_ptr(compiler), &c));
}

ZEND_FUNCTION(spvc_compiler_msl_add_shader_output)
{
	zval *compiler, *output;
	spvc_msl_shader_interface_var c;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		PHPSPVC_PARAM_LIVE(output, phpspvc_ce_spvc_msl_shader_interface_var)
	ZEND_PARSE_PARAMETERS_END();

	phpspvc_interface_var_in(output, &c);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_LONG(spvc_compiler_msl_add_shader_output(phpspvc_handle_ptr(compiler), &c));
}

ZEND_FUNCTION(spvc_compiler_msl_add_shader_output_2)
{
	zval *compiler, *output;
	spvc_msl_shader_interface_var_2 c;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		PHPSPVC_PARAM_LIVE(output, phpspvc_ce_spvc_msl_shader_interface_var_2)
	ZEND_PARSE_PARAMETERS_END();

	phpspvc_interface_var_2_in(output, &c);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_LONG(spvc_compiler_msl_add_shader_output_2(phpspvc_handle_ptr(compiler), &c));
}

ZEND_FUNCTION(spvc_compiler_msl_add_discrete_descriptor_set)
{
	zval *compiler;
	zend_long desc_set;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(desc_set)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_msl_add_discrete_descriptor_set(phpspvc_handle_ptr(compiler), (unsigned) desc_set));
}

ZEND_FUNCTION(spvc_compiler_msl_set_argument_buffer_device_address_space)
{
	zval *compiler;
	zend_long desc_set, device_address;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(desc_set)
		Z_PARAM_LONG(device_address)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_msl_set_argument_buffer_device_address_space(phpspvc_handle_ptr(compiler), (unsigned) desc_set, (spvc_bool) device_address));
}

ZEND_FUNCTION(spvc_compiler_msl_is_vertex_attribute_used)
{
	zval *compiler;
	zend_long location;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(location)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_msl_is_vertex_attribute_used(phpspvc_handle_ptr(compiler), (unsigned) location));
}

ZEND_FUNCTION(spvc_compiler_msl_is_shader_input_used)
{
	zval *compiler;
	zend_long location;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(location)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_msl_is_shader_input_used(phpspvc_handle_ptr(compiler), (unsigned) location));
}

ZEND_FUNCTION(spvc_compiler_msl_is_shader_output_used)
{
	zval *compiler;
	zend_long location;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(location)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_msl_is_shader_output_used(phpspvc_handle_ptr(compiler), (unsigned) location));
}

ZEND_FUNCTION(spvc_compiler_msl_is_resource_used)
{
	zval *compiler;
	zend_long model, set, binding;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(model)
		Z_PARAM_LONG(set)
		Z_PARAM_LONG(binding)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_msl_is_resource_used(phpspvc_handle_ptr(compiler), (SpvExecutionModel) model, (unsigned) set, (unsigned) binding));
}

ZEND_FUNCTION(spvc_compiler_msl_remap_constexpr_sampler)
{
	zval *compiler, *sampler;
	zend_long id;
	spvc_msl_constexpr_sampler c;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
		PHPSPVC_PARAM_LIVE(sampler, phpspvc_ce_spvc_msl_constexpr_sampler)
	ZEND_PARSE_PARAMETERS_END();

	phpspvc_constexpr_sampler_in(sampler, &c);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_LONG(spvc_compiler_msl_remap_constexpr_sampler(phpspvc_handle_ptr(compiler), (spvc_variable_id) id, &c));
}

ZEND_FUNCTION(spvc_compiler_msl_remap_constexpr_sampler_by_binding)
{
	zval *compiler, *sampler;
	zend_long desc_set, binding;
	spvc_msl_constexpr_sampler c;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(desc_set)
		Z_PARAM_LONG(binding)
		PHPSPVC_PARAM_LIVE(sampler, phpspvc_ce_spvc_msl_constexpr_sampler)
	ZEND_PARSE_PARAMETERS_END();

	phpspvc_constexpr_sampler_in(sampler, &c);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_LONG(spvc_compiler_msl_remap_constexpr_sampler_by_binding(phpspvc_handle_ptr(compiler), (unsigned) desc_set, (unsigned) binding, &c));
}

ZEND_FUNCTION(spvc_compiler_msl_remap_constexpr_sampler_ycbcr)
{
	zval *compiler, *sampler, *conv;
	zend_long id;
	spvc_msl_constexpr_sampler c;
	spvc_msl_sampler_ycbcr_conversion y;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
		PHPSPVC_PARAM_LIVE(sampler, phpspvc_ce_spvc_msl_constexpr_sampler)
		PHPSPVC_PARAM_LIVE(conv, phpspvc_ce_spvc_msl_sampler_ycbcr_conversion)
	ZEND_PARSE_PARAMETERS_END();

	phpspvc_constexpr_sampler_in(sampler, &c);
	phpspvc_ycbcr_conversion_in(conv, &y);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_LONG(spvc_compiler_msl_remap_constexpr_sampler_ycbcr(phpspvc_handle_ptr(compiler), (spvc_variable_id) id, &c, &y));
}

ZEND_FUNCTION(spvc_compiler_msl_remap_constexpr_sampler_by_binding_ycbcr)
{
	zval *compiler, *sampler, *conv;
	zend_long desc_set, binding;
	spvc_msl_constexpr_sampler c;
	spvc_msl_sampler_ycbcr_conversion y;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(desc_set)
		Z_PARAM_LONG(binding)
		PHPSPVC_PARAM_LIVE(sampler, phpspvc_ce_spvc_msl_constexpr_sampler)
		PHPSPVC_PARAM_LIVE(conv, phpspvc_ce_spvc_msl_sampler_ycbcr_conversion)
	ZEND_PARSE_PARAMETERS_END();

	phpspvc_constexpr_sampler_in(sampler, &c);
	phpspvc_ycbcr_conversion_in(conv, &y);
	if (EG(exception)) {
		RETURN_THROWS();
	}
	RETURN_LONG(spvc_compiler_msl_remap_constexpr_sampler_by_binding_ycbcr(phpspvc_handle_ptr(compiler), (unsigned) desc_set, (unsigned) binding, &c, &y));
}

ZEND_FUNCTION(spvc_compiler_msl_set_fragment_output_components)
{
	zval *compiler;
	zend_long location, components;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(location)
		Z_PARAM_LONG(components)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_msl_set_fragment_output_components(phpspvc_handle_ptr(compiler), (unsigned) location, (unsigned) components));
}

ZEND_FUNCTION(spvc_compiler_msl_get_automatic_resource_binding)
{
	zval *compiler;
	zend_long id;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_msl_get_automatic_resource_binding(phpspvc_handle_ptr(compiler), (spvc_variable_id) id));
}

ZEND_FUNCTION(spvc_compiler_msl_get_automatic_resource_binding_secondary)
{
	zval *compiler;
	zend_long id;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(id)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_msl_get_automatic_resource_binding_secondary(phpspvc_handle_ptr(compiler), (spvc_variable_id) id));
}

ZEND_FUNCTION(spvc_compiler_msl_add_dynamic_buffer)
{
	zval *compiler;
	zend_long desc_set, binding, index;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(desc_set)
		Z_PARAM_LONG(binding)
		Z_PARAM_LONG(index)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_msl_add_dynamic_buffer(phpspvc_handle_ptr(compiler), (unsigned) desc_set, (unsigned) binding, (unsigned) index));
}

ZEND_FUNCTION(spvc_compiler_msl_add_inline_uniform_block)
{
	zval *compiler;
	zend_long desc_set, binding;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_LONG(desc_set)
		Z_PARAM_LONG(binding)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_msl_add_inline_uniform_block(phpspvc_handle_ptr(compiler), (unsigned) desc_set, (unsigned) binding));
}

ZEND_FUNCTION(spvc_compiler_msl_set_combined_sampler_suffix)
{
	zval *compiler;
	zend_string *suffix;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
		Z_PARAM_STR(suffix)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(spvc_compiler_msl_set_combined_sampler_suffix(phpspvc_handle_ptr(compiler), ZSTR_VAL(suffix)));
}

ZEND_FUNCTION(spvc_compiler_msl_get_combined_sampler_suffix)
{
	zval *compiler;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(compiler, phpspvc_ce_spvc_compiler)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_STRING(spvc_compiler_msl_get_combined_sampler_suffix(phpspvc_handle_ptr(compiler)));
}

void phpspvc_register_spvc_msl(int module_number)
{
	(void) module_number;
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
	phpspvc_ce_spvc_msl_vertex_attribute = register_class_spvc_msl_vertex_attribute();
	phpspvc_struct_setup(phpspvc_ce_spvc_msl_vertex_attribute);
	phpspvc_ce_spvc_msl_shader_interface_var = register_class_spvc_msl_shader_interface_var();
	phpspvc_struct_setup(phpspvc_ce_spvc_msl_shader_interface_var);
	phpspvc_ce_spvc_msl_shader_interface_var_2 = register_class_spvc_msl_shader_interface_var_2();
	phpspvc_struct_setup(phpspvc_ce_spvc_msl_shader_interface_var_2);
	phpspvc_ce_spvc_msl_resource_binding = register_class_spvc_msl_resource_binding();
	phpspvc_struct_setup(phpspvc_ce_spvc_msl_resource_binding);
	phpspvc_ce_spvc_msl_constexpr_sampler = register_class_spvc_msl_constexpr_sampler();
	phpspvc_struct_setup(phpspvc_ce_spvc_msl_constexpr_sampler);
	phpspvc_ce_spvc_msl_sampler_ycbcr_conversion = register_class_spvc_msl_sampler_ycbcr_conversion();
	phpspvc_struct_setup(phpspvc_ce_spvc_msl_sampler_ycbcr_conversion);
}
