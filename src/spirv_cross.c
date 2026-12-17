/*
 * spirv_cross: 1:1 bindings of SPIRV-Cross's C API at the 0.54 floor. Functions, handles, structs and
 * constants keep their C names. Dropping the last PHP reference does not destroy the native object.
 */

#include "runtime.h"
#include "ext/standard/info.h"
#include "../stubs/spirv_cross_arginfo.h"

ZEND_DECLARE_MODULE_GLOBALS(spirv_cross)

zend_class_entry *phpspvc_ce_spvc_context;
zend_class_entry *phpspvc_ce_spvc_parsed_ir;

PHPSPVC_HANDLE_METHODS(spvc_context)
PHPSPVC_HANDLE_METHODS(spvc_parsed_ir)

ZEND_FUNCTION(spvc_get_version)
{
	zval *major, *minor, *patch;
	unsigned c_major = 0, c_minor = 0, c_patch = 0;

	ZEND_PARSE_PARAMETERS_START(3, 3)
		Z_PARAM_ZVAL(major)
		Z_PARAM_ZVAL(minor)
		Z_PARAM_ZVAL(patch)
	ZEND_PARSE_PARAMETERS_END();

	spvc_get_version(&c_major, &c_minor, &c_patch);
	ZEND_TRY_ASSIGN_REF_LONG(major, c_major);
	ZEND_TRY_ASSIGN_REF_LONG(minor, c_minor);
	ZEND_TRY_ASSIGN_REF_LONG(patch, c_patch);
}

ZEND_FUNCTION(spvc_get_commit_revision_and_timestamp)
{
	ZEND_PARSE_PARAMETERS_NONE();

	RETURN_STRING(spvc_get_commit_revision_and_timestamp());
}

ZEND_FUNCTION(spvc_context_create)
{
	zval *context;
	spvc_context c = NULL;
	spvc_result result;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_ZVAL(context)
	ZEND_PARSE_PARAMETERS_END();

	result = spvc_context_create(&c);
	if (c != NULL) {
		phpspvc_assign_handle(context, c, phpspvc_ce_spvc_context);
	}
	RETURN_LONG(result);
}

ZEND_FUNCTION(spvc_context_destroy)
{
	zval *context;
	spvc_context c;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_OBJECT_OF_CLASS(context, phpspvc_ce_spvc_context)
	ZEND_PARSE_PARAMETERS_END();

	/* spvc_context_destroy deletes the context: NULL is a no-op, so a second destroy passes through. */
	c = phpspvc_handle_ptr(context);
	if (c != NULL) {
		phpspvc_callbacks_forget(c);
		phpspvc_release_owned(c);
	}
	spvc_context_destroy(c);
	phpspvc_release(Z_OBJ_P(context));
}

ZEND_FUNCTION(spvc_context_release_allocations)
{
	zval *context;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(context, phpspvc_ce_spvc_context)
	ZEND_PARSE_PARAMETERS_END();

	phpspvc_release_owned(phpspvc_handle_ptr(context));
	spvc_context_release_allocations(phpspvc_handle_ptr(context));
}

ZEND_FUNCTION(spvc_context_get_last_error_string)
{
	zval *context;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		PHPSPVC_PARAM_LIVE(context, phpspvc_ce_spvc_context)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_STRING(spvc_context_get_last_error_string(phpspvc_handle_ptr(context)));
}

ZEND_FUNCTION(spvc_context_set_error_callback)
{
	zval *context;
	zend_fcall_info fci = empty_fcall_info;
	zend_fcall_info_cache fcc = empty_fcall_info_cache;
	spvc_context c;

	ZEND_PARSE_PARAMETERS_START(2, 2)
		PHPSPVC_PARAM_LIVE(context, phpspvc_ce_spvc_context)
		Z_PARAM_FUNC_OR_NULL(fci, fcc)
	ZEND_PARSE_PARAMETERS_END();

	c = phpspvc_handle_ptr(context);
	if (!ZEND_FCI_INITIALIZED(fci)) {
		spvc_context_set_error_callback(c, NULL, NULL);
		if (c != NULL) {
			phpspvc_callbacks_forget(c);
		}
		return;
	}
	spvc_context_set_error_callback(c, phpspvc_error_callback, c);
	if (c != NULL) {
		Z_TRY_ADDREF(fci.function_name);
		zend_hash_str_update(&PHPSPVC_G(callbacks), (const char *) &c, sizeof(c), &fci.function_name);
	}
}

ZEND_FUNCTION(spvc_context_parse_spirv)
{
	zval *context, *parsed_ir;
	zend_string *spirv;
	zend_long word_count;
	spvc_parsed_ir ir = NULL;
	spvc_result result;

	ZEND_PARSE_PARAMETERS_START(4, 4)
		PHPSPVC_PARAM_LIVE(context, phpspvc_ce_spvc_context)
		Z_PARAM_STR(spirv)
		Z_PARAM_LONG(word_count)
		Z_PARAM_ZVAL(parsed_ir)
	ZEND_PARSE_PARAMETERS_END();

	/* SPIRV-Cross reads word_count words from the string: no more than the string holds. */
	if (!PHPSPVC_PROBE_OFF("spvc-spirv-word-count")
		&& (word_count < 0 || (size_t) word_count > ZSTR_LEN(spirv) / sizeof(SpvId))) {
		zend_argument_value_error(3, "must be between 0 and %zu, the words $spirv holds", ZSTR_LEN(spirv) / sizeof(SpvId)); /* binding:spvc-spirv-word-count */
		RETURN_THROWS();
	}

	/* SPIRV-Cross's parser copies the words before the call returns. */
	result = spvc_context_parse_spirv(phpspvc_handle_ptr(context), (const SpvId *) ZSTR_VAL(spirv), (size_t) word_count, &ir);
	if (ir != NULL) {
		phpspvc_assign_handle(parsed_ir, ir, phpspvc_ce_spvc_parsed_ir);
	}
	RETURN_LONG(result);
}

ZEND_FUNCTION(spvc_context_create_compiler)
{
	zval *context, *parsed_ir, *compiler;
	zend_long backend, mode;
	spvc_compiler comp = NULL;
	spvc_result result;

	ZEND_PARSE_PARAMETERS_START(5, 5)
		PHPSPVC_PARAM_LIVE(context, phpspvc_ce_spvc_context)
		Z_PARAM_LONG(backend)
		PHPSPVC_PARAM_LIVE(parsed_ir, phpspvc_ce_spvc_parsed_ir)
		Z_PARAM_LONG(mode)
		Z_PARAM_ZVAL(compiler)
	ZEND_PARSE_PARAMETERS_END();

	result = spvc_context_create_compiler(phpspvc_handle_ptr(context), (spvc_backend) backend,
		phpspvc_handle_ptr(parsed_ir), (spvc_capture_mode) mode, &comp);
	if (comp != NULL) {
		phpspvc_assign_handle(compiler, comp, phpspvc_ce_spvc_compiler);
	}
	RETURN_LONG(result);
}

static PHP_GINIT_FUNCTION(spirv_cross)
{
#if defined(COMPILE_DL_SPIRV_CROSS) && defined(ZTS)
	ZEND_TSRMLS_CACHE_UPDATE();
#endif
	zend_hash_init(&spirv_cross_globals->boxes, 64, NULL, NULL, 1);
}

static PHP_GSHUTDOWN_FUNCTION(spirv_cross)
{
	zend_hash_destroy(&spirv_cross_globals->boxes);
}

PHP_MINIT_FUNCTION(spirv_cross)
{
	register_spirv_cross_symbols(module_number);
#ifdef PHPSPVC_PROBES
	/* A probe build: env PHPSPVC_PROBE_OFF=<site id> turns that kept refusal off (tests/Probes). */
	REGISTER_BOOL_CONSTANT("PHPSPVC_PROBES", true, CONST_PERSISTENT);
#endif
	phpspvc_ce_spvc_context = register_class_spvc_context();
	phpspvc_handle_setup(phpspvc_ce_spvc_context);
	phpspvc_ce_spvc_parsed_ir = register_class_spvc_parsed_ir();
	phpspvc_handle_setup(phpspvc_ce_spvc_parsed_ir);
	phpspvc_register_spvc_compiler(module_number);
	phpspvc_register_spvc_reflection(module_number);
	phpspvc_register_spvc_msl(module_number);
	phpspvc_register_spvc_hlsl(module_number);

	return SUCCESS;
}

PHP_RINIT_FUNCTION(spirv_cross)
{
#if defined(COMPILE_DL_SPIRV_CROSS) && defined(ZTS)
	ZEND_TSRMLS_CACHE_UPDATE();
#endif
	/* The callables are request values: the table lives as long as the request. */
	zend_hash_init(&PHPSPVC_G(callbacks), 8, NULL, ZVAL_PTR_DTOR, 0);
	PHPSPVC_G(owner) = NULL;

	return SUCCESS;
}

PHP_RSHUTDOWN_FUNCTION(spirv_cross)
{
	zend_hash_destroy(&PHPSPVC_G(callbacks));

	return SUCCESS;
}

PHP_MINFO_FUNCTION(spirv_cross)
{
	unsigned major = 0, minor = 0, patch = 0;
	char headers[32], library[32];

	spvc_get_version(&major, &minor, &patch);
	snprintf(headers, sizeof(headers), "%d.%d.%d", SPVC_C_API_VERSION_MAJOR, SPVC_C_API_VERSION_MINOR, SPVC_C_API_VERSION_PATCH);
	snprintf(library, sizeof(library), "%u.%u.%u", major, minor, patch);

	php_info_print_table_start();
	php_info_print_table_row(2, "SPIRV-Cross support", "enabled");
	php_info_print_table_row(2, "Version", PHP_SPIRV_CROSS_VERSION);
	php_info_print_table_row(2, "SPIRV-Cross C API headers", headers);
	php_info_print_table_row(2, "SPIRV-Cross C API library", library);
	php_info_print_table_row(2, "SPIRV-Cross revision", spvc_get_commit_revision_and_timestamp());
	php_info_print_table_end();
}

zend_module_entry spirv_cross_module_entry = {
	STANDARD_MODULE_HEADER,
	"spirv_cross",
	ext_functions,
	PHP_MINIT(spirv_cross),
	NULL,
	PHP_RINIT(spirv_cross),
	PHP_RSHUTDOWN(spirv_cross),
	PHP_MINFO(spirv_cross),
	PHP_SPIRV_CROSS_VERSION,
	PHP_MODULE_GLOBALS(spirv_cross),
	PHP_GINIT(spirv_cross),
	PHP_GSHUTDOWN(spirv_cross),
	NULL,
	STANDARD_MODULE_PROPERTIES_EX
};

#ifdef COMPILE_DL_SPIRV_CROSS
# ifdef ZTS
ZEND_TSRMLS_CACHE_DEFINE()
# endif
ZEND_GET_MODULE(spirv_cross)
#endif
