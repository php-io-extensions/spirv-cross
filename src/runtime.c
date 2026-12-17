#include "runtime.h"

static zend_object_handlers phpspvc_handle_handlers;
static zend_object_handlers phpspvc_struct_handlers;

static zend_object *phpspvc_create_object(zend_class_entry *ce)
{
	phpspvc_handle *intern = zend_object_alloc(sizeof(phpspvc_handle), ce);

	zend_object_std_init(&intern->std, ce);
	object_properties_init(&intern->std, ce);
	intern->std.handlers = &phpspvc_handle_handlers;
	intern->ptr = NULL;
	intern->owner = NULL;

	return &intern->std;
}

/* The boxes key: one PHP object per native address and class, so a fromPointer() of another class at the
 * same address does not clear a live handle. */
typedef struct {
	void *ptr;
	zend_class_entry *ce;
} phpspvc_box_key;

static void phpspvc_forget(phpspvc_handle *intern)
{
	phpspvc_box_key key = { intern->ptr, intern->std.ce };

	if (intern->ptr != NULL
		&& zend_hash_str_find_ptr(&PHPSPVC_G(boxes), (const char *) &key, sizeof(key)) == &intern->std) {
		zend_hash_str_del(&PHPSPVC_G(boxes), (const char *) &key, sizeof(key));
	}
}

static void phpspvc_free_object(zend_object *object)
{
	phpspvc_handle *intern = phpspvc_handle_from(object);

	phpspvc_forget(intern);
	intern->ptr = NULL;
	zend_object_std_dtor(object);
}

void phpspvc_handle_setup(zend_class_entry *ce)
{
	static bool ready = false;

	if (!ready) {
		memcpy(&phpspvc_handle_handlers, zend_get_std_object_handlers(), sizeof(zend_object_handlers));
		phpspvc_handle_handlers.offset = XtOffsetOf(phpspvc_handle, std);
		phpspvc_handle_handlers.free_obj = phpspvc_free_object;
		phpspvc_handle_handlers.clone_obj = NULL;
		ready = true;
	}
	ce->create_object = phpspvc_create_object;
	ce->default_object_handlers = &phpspvc_handle_handlers;
	ce->ce_flags |= ZEND_ACC_NOT_SERIALIZABLE | ZEND_ACC_FINAL;
}

void phpspvc_struct_setup(zend_class_entry *ce)
{
	static bool ready = false;

	if (!ready) {
		memcpy(&phpspvc_struct_handlers, zend_get_std_object_handlers(), sizeof(zend_object_handlers));
		phpspvc_struct_handlers.clone_obj = NULL;
		ready = true;
	}
	ce->default_object_handlers = &phpspvc_struct_handlers;
	ce->ce_flags |= ZEND_ACC_NOT_SERIALIZABLE | ZEND_ACC_FINAL;
}

void phpspvc_box(zval *rv, const void *ptr, zend_class_entry *ce)
{
	phpspvc_box_key key = { (void *) ptr, ce };
	zend_object *existing;

	if (ptr == NULL) {
		ZVAL_NULL(rv);
		return;
	}
	existing = zend_hash_str_find_ptr(&PHPSPVC_G(boxes), (const char *) &key, sizeof(key));
	if (existing != NULL) {
		ZVAL_OBJ_COPY(rv, existing);
		return;
	}
	object_init_ex(rv, ce);
	phpspvc_handle_from(Z_OBJ_P(rv))->ptr = (void *) ptr;
	if (ce != phpspvc_ce_spvc_context) {
		phpspvc_handle_from(Z_OBJ_P(rv))->owner = PHPSPVC_G(owner);
	}
	zend_hash_str_update_ptr(&PHPSPVC_G(boxes), (const char *) &key, sizeof(key), Z_OBJ_P(rv));
}

static int phpspvc_release_if_owned(zval *zv, void *context)
{
	phpspvc_handle *intern = phpspvc_handle_from(Z_PTR_P(zv));

	if (intern->owner != context) {
		return ZEND_HASH_APPLY_KEEP;
	}
	intern->ptr = NULL;
	intern->owner = NULL;

	return ZEND_HASH_APPLY_REMOVE;
}

void phpspvc_release_owned(spvc_context context)
{
	zend_hash_apply_with_argument(&PHPSPVC_G(boxes), phpspvc_release_if_owned, context);
}

bool phpspvc_param_live(zval *zv, uint32_t arg_num)
{
	phpspvc_handle *intern;

	if (Z_OBJ_P(zv)->handlers != &phpspvc_handle_handlers) {
		return true;
	}
	intern = phpspvc_handle_from(Z_OBJ_P(zv));
	if (!PHPSPVC_PROBE_OFF("spvc-null-handle") && intern->ptr == NULL) {
		zend_argument_value_error(arg_num, "holds NULL: it was destroyed, freed with its context, or made from address 0"); /* binding:spvc-null-handle */
		return false;
	}
	PHPSPVC_G(owner) = Z_OBJCE_P(zv) == phpspvc_ce_spvc_context ? intern->ptr : intern->owner;
	return true;
}

void *phpspvc_handle_ptr(zval *zv)
{
	return phpspvc_handle_from(Z_OBJ_P(zv))->ptr;
}

void phpspvc_release(zend_object *obj)
{
	phpspvc_handle *intern = phpspvc_handle_from(obj);

	phpspvc_forget(intern);
	intern->ptr = NULL;
}

void phpspvc_assign_handle(zval *ref, const void *ptr, zend_class_entry *ce)
{
	zval box;

	phpspvc_box(&box, ptr, ce);
	ZEND_TRY_ASSIGN_REF_TMP(ref, &box);
}

zend_long phpspvc_long_field(zval *obj, const char *name, size_t len)
{
	zval rv, *value = zend_read_property(Z_OBJCE_P(obj), Z_OBJ_P(obj), name, len, 0, &rv);

	return EG(exception) ? 0 : zval_get_long(value);
}

double phpspvc_double_field(zval *obj, const char *name, size_t len)
{
	zval rv, *value = zend_read_property(Z_OBJCE_P(obj), Z_OBJ_P(obj), name, len, 0, &rv);

	return EG(exception) ? 0.0 : zval_get_double(value);
}

const char *phpspvc_string_field(zval *obj, const char *name, size_t len)
{
	zval rv, *value = zend_read_property(Z_OBJCE_P(obj), Z_OBJ_P(obj), name, len, 0, &rv);

	return EG(exception) || Z_TYPE_P(value) != IS_STRING ? "" : Z_STRVAL_P(value);
}

zval *phpspvc_object_field(zval *obj, const char *name, size_t len, zval *rv)
{
	zval *value = zend_read_property(Z_OBJCE_P(obj), Z_OBJ_P(obj), name, len, 0, rv);

	return EG(exception) || Z_TYPE_P(value) != IS_OBJECT ? NULL : value;
}

void phpspvc_set_long(zval *obj, const char *name, size_t len, zend_long value)
{
	zend_update_property_long(Z_OBJCE_P(obj), Z_OBJ_P(obj), name, len, value);
}

void phpspvc_set_double(zval *obj, const char *name, size_t len, double value)
{
	zend_update_property_double(Z_OBJCE_P(obj), Z_OBJ_P(obj), name, len, value);
}

void phpspvc_set_string(zval *obj, const char *name, size_t len, const char *value)
{
	zend_update_property_string(Z_OBJCE_P(obj), Z_OBJ_P(obj), name, len, value != NULL ? value : "");
}

void phpspvc_set_zval(zval *obj, const char *name, size_t len, zval *value)
{
	zend_update_property(Z_OBJCE_P(obj), Z_OBJ_P(obj), name, len, value);
}

void phpspvc_error_callback(void *userdata, const char *error)
{
	zval *callable = zend_hash_str_find(&PHPSPVC_G(callbacks), (const char *) &userdata, sizeof(userdata));
	zval arg, retval;

	/* A context whose callback was set on another thread reports nothing here: that callable belongs to
	 * the other thread's engine. */
	if (callable == NULL) {
		return;
	}
	ZVAL_STRING(&arg, error != NULL ? error : "");
	ZVAL_UNDEF(&retval);
	call_user_function(NULL, NULL, callable, &retval, 1, &arg);
	zval_ptr_dtor(&retval);
	zval_ptr_dtor(&arg);
}

void phpspvc_callbacks_forget(spvc_context context)
{
	zend_hash_str_del(&PHPSPVC_G(callbacks), (const char *) &context, sizeof(context));
}

#ifdef PHPSPVC_PROBES
bool phpspvc_probe_off(const char *id)
{
	const char *off = getenv("PHPSPVC_PROBE_OFF");

	return off != NULL && strcmp(off, id) == 0;
}
#endif
