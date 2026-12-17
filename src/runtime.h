#ifndef PHPSPVC_RUNTIME_H
#define PHPSPVC_RUNTIME_H

#ifdef HAVE_CONFIG_H
# include "config.h"
#endif

#include "php.h"
#include "php_spirv_cross.h"
#include <spirv_cross/spirv_cross_c.h>

ZEND_BEGIN_MODULE_GLOBALS(spirv_cross)
	HashTable boxes;               /* (native address, class) => zend_object*, live handles only, not refcounted */
	HashTable callbacks;           /* context address => the callable spvc_context_set_error_callback() set on this thread */
	spvc_context owner;            /* the context of the handles the current call was given: what it makes belongs to it */
ZEND_END_MODULE_GLOBALS(spirv_cross)

ZEND_EXTERN_MODULE_GLOBALS(spirv_cross)
#define PHPSPVC_G(v) ZEND_MODULE_GLOBALS_ACCESSOR(spirv_cross, v)

typedef struct {
	void *ptr;                     /* the native object; NULL once destroyed, or from fromPointer(0) */
	spvc_context owner;            /* the context that frees it; NULL for a context, or one from fromPointer() */
	zend_object std;
} phpspvc_handle;

static zend_always_inline phpspvc_handle *phpspvc_handle_from(zend_object *obj)
{
	return (phpspvc_handle *) ((char *) obj - XtOffsetOf(phpspvc_handle, std));
}

/* Handle class setup: object layout, no clone, not serializable, final. */
void phpspvc_handle_setup(zend_class_entry *ce);
/* Struct class setup: final, no clone, not serializable. */
void phpspvc_struct_setup(zend_class_entry *ce);
/* The PHP object holding ptr, or a new one of class ce; NULL ptr → null. */
void phpspvc_box(zval *rv, const void *ptr, zend_class_entry *ce);
/* The native pointer a handle holds (NULL once destroyed, or from fromPointer(0)). */
void *phpspvc_handle_ptr(zval *zv);
/* The native object is gone: pointer cleared, identity entry dropped. */
void phpspvc_release(zend_object *obj);
/* Writes the PHP object holding ptr into the by-reference parameter ref. */
void phpspvc_assign_handle(zval *ref, const void *ptr, zend_class_entry *ce);
/* Clears every handle owned by context: spvc_context_destroy and spvc_context_release_allocations free a
 * context's compilers, IR, options, resources, types, constants and sets with it. */
void phpspvc_release_owned(spvc_context context);
/* false, with a ValueError for parameter arg_num, when zv is a handle that holds NULL. A live handle names
 * the context what this call makes belongs to. A struct object passes. */
bool phpspvc_param_live(zval *zv, uint32_t arg_num);

/* Z_PARAM_OBJECT_OF_CLASS, refusing a handle that holds NULL: SPIRV-Cross dereferences every handle but a
 * context given to spvc_context_destroy. */
#define PHPSPVC_PARAM_LIVE(dest, ce) \
	Z_PARAM_OBJECT_OF_CLASS(dest, ce) \
	if (!phpspvc_param_live((dest), _i)) { /* binding:spvc-null-handle */ \
		_error_code = ZPP_ERROR_FAILURE; \
		break; \
	}

/* A struct object's field: what the engine raises for an unset typed property is left pending. */
zend_long phpspvc_long_field(zval *obj, const char *name, size_t len);
double phpspvc_double_field(zval *obj, const char *name, size_t len);
/* The field's string, owned by the object: valid while the object is. */
const char *phpspvc_string_field(zval *obj, const char *name, size_t len);
/* The field's object, or NULL with the engine's Error pending when it was never set. */
zval *phpspvc_object_field(zval *obj, const char *name, size_t len, zval *rv);
void phpspvc_set_long(zval *obj, const char *name, size_t len, zend_long value);
void phpspvc_set_double(zval *obj, const char *name, size_t len, double value);
void phpspvc_set_string(zval *obj, const char *name, size_t len, const char *value);
void phpspvc_set_zval(zval *obj, const char *name, size_t len, zval *value);

#define PHPSPVC_LONG(obj, field) phpspvc_long_field((obj), field, sizeof(field) - 1)
#define PHPSPVC_DOUBLE(obj, field) phpspvc_double_field((obj), field, sizeof(field) - 1)
#define PHPSPVC_STRING(obj, field) phpspvc_string_field((obj), field, sizeof(field) - 1)
#define PHPSPVC_SET_LONG(obj, field, value) phpspvc_set_long((obj), field, sizeof(field) - 1, (zend_long) (value))
#define PHPSPVC_SET_DOUBLE(obj, field, value) phpspvc_set_double((obj), field, sizeof(field) - 1, (double) (value))
#define PHPSPVC_SET_STRING(obj, field, value) phpspvc_set_string((obj), field, sizeof(field) - 1, (value))

/* The error callback spvc_context_set_error_callback() is given: userdata is the context. */
void phpspvc_error_callback(void *userdata, const char *error);
/* Drops the callable set for a context on this thread. */
void phpspvc_callbacks_forget(spvc_context context);

#ifdef PHPSPVC_PROBES
bool phpspvc_probe_off(const char *id);
# define PHPSPVC_PROBE_OFF(id) phpspvc_probe_off(id)
#else
# define PHPSPVC_PROBE_OFF(id) 0
#endif

/* __construct (private, empty), pointer() and fromPointer() for a handle class. fromPointer(0) answers a
 * handle that holds NULL, which SPIRV-Cross receives as NULL. Any other address is trusted. */
#define PHPSPVC_HANDLE_METHODS(cls) \
	ZEND_METHOD(cls, __construct) { ZEND_PARSE_PARAMETERS_NONE(); } \
	ZEND_METHOD(cls, pointer) { ZEND_PARSE_PARAMETERS_NONE(); RETURN_LONG((zend_long) (uintptr_t) phpspvc_handle_ptr(ZEND_THIS)); } \
	ZEND_METHOD(cls, fromPointer) { zend_long p; ZEND_PARSE_PARAMETERS_START(1, 1) Z_PARAM_LONG(p) ZEND_PARSE_PARAMETERS_END(); \
		zend_class_entry *scope = zend_get_called_scope(execute_data); \
		if (p == 0) { object_init_ex(return_value, scope); return; } \
		PHPSPVC_G(owner) = NULL; \
		phpspvc_box(return_value, (void *) (uintptr_t) p, scope); }

extern zend_class_entry *phpspvc_ce_spvc_context;
extern zend_class_entry *phpspvc_ce_spvc_parsed_ir;
extern zend_class_entry *phpspvc_ce_spvc_compiler;
extern zend_class_entry *phpspvc_ce_spvc_compiler_options;
extern zend_class_entry *phpspvc_ce_spvc_set;
extern zend_class_entry *phpspvc_ce_spvc_resources;
extern zend_class_entry *phpspvc_ce_spvc_type;
extern zend_class_entry *phpspvc_ce_spvc_constant;

void phpspvc_register_spvc_compiler(int module_number);
void phpspvc_register_spvc_reflection(int module_number);
void phpspvc_register_spvc_msl(int module_number);
void phpspvc_register_spvc_hlsl(int module_number);

#endif
