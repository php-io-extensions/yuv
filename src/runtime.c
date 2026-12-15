/*
 * YuvConstants and ArgbConstants: one object per table, pointing at the
 * symbol libyuv exported. The binding does not copy the table.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "runtime.h"
#include "../stubs/yuv_types_arginfo.h"

zend_class_entry *yuv_constants_ce;
zend_class_entry *yuv_argb_constants_ce;

static zend_object_handlers yuv_constants_handlers;
static zend_object_handlers yuv_argb_constants_handlers;

static inline yuv_constants_obj *yuv_constants_from(zend_object *obj)
{
	return (yuv_constants_obj *) ((char *) obj - XtOffsetOf(yuv_constants_obj, std));
}

static inline yuv_argb_constants_obj *yuv_argb_constants_from(zend_object *obj)
{
	return (yuv_argb_constants_obj *) ((char *) obj - XtOffsetOf(yuv_argb_constants_obj, std));
}

static zend_object *yuv_constants_create(zend_class_entry *ce)
{
	yuv_constants_obj *obj = zend_object_alloc(sizeof(yuv_constants_obj), ce);
	obj->table = NULL;
	zend_object_std_init(&obj->std, ce);
	object_properties_init(&obj->std, ce);
	obj->std.handlers = &yuv_constants_handlers;
	return &obj->std;
}

static zend_object *yuv_argb_constants_create(zend_class_entry *ce)
{
	yuv_argb_constants_obj *obj = zend_object_alloc(sizeof(yuv_argb_constants_obj), ce);
	obj->table = NULL;
	zend_object_std_init(&obj->std, ce);
	object_properties_init(&obj->std, ce);
	obj->std.handlers = &yuv_argb_constants_handlers;
	return &obj->std;
}

static void yuv_table_free(zend_object *obj)
{
	zend_object_std_dtor(obj);
}

ZEND_METHOD(YuvConstants, __construct)
{
	ZEND_PARSE_PARAMETERS_NONE();
	zend_throw_error(NULL, "Cannot directly construct YuvConstants");
}

ZEND_METHOD(ArgbConstants, __construct)
{
	ZEND_PARSE_PARAMETERS_NONE();
	zend_throw_error(NULL, "Cannot directly construct ArgbConstants");
}

ZEND_METHOD(YuvConstants, pointer)
{
	ZEND_PARSE_PARAMETERS_NONE();
	RETURN_LONG((zend_long) (uintptr_t) yuv_constants_from(Z_OBJ_P(ZEND_THIS))->table);
}

ZEND_METHOD(ArgbConstants, pointer)
{
	ZEND_PARSE_PARAMETERS_NONE();
	RETURN_LONG((zend_long) (uintptr_t) yuv_argb_constants_from(Z_OBJ_P(ZEND_THIS))->table);
}

const struct YuvConstants *yuv_constants_arg(zval *zv)
{
	return yuv_constants_from(Z_OBJ_P(zv))->table;
}

const struct ArgbConstants *yuv_argb_constants_arg(zval *zv)
{
	return yuv_argb_constants_from(Z_OBJ_P(zv))->table;
}

void yuv_constants_wrap(const struct YuvConstants *table, zval *out)
{
	object_init_ex(out, yuv_constants_ce);
	yuv_constants_from(Z_OBJ_P(out))->table = table;
}

void yuv_argb_constants_wrap(const struct ArgbConstants *table, zval *out)
{
	object_init_ex(out, yuv_argb_constants_ce);
	yuv_argb_constants_from(Z_OBJ_P(out))->table = table;
}

void yuv_runtime_minit(void)
{
	yuv_constants_ce = register_class_YuvConstants();
	yuv_constants_ce->create_object = yuv_constants_create;
	memcpy(&yuv_constants_handlers, &std_object_handlers, sizeof(zend_object_handlers));
	yuv_constants_handlers.offset = XtOffsetOf(yuv_constants_obj, std);
	yuv_constants_handlers.free_obj = yuv_table_free;
	yuv_constants_handlers.clone_obj = NULL;

	yuv_argb_constants_ce = register_class_ArgbConstants();
	yuv_argb_constants_ce->create_object = yuv_argb_constants_create;
	memcpy(&yuv_argb_constants_handlers, &std_object_handlers, sizeof(zend_object_handlers));
	yuv_argb_constants_handlers.offset = XtOffsetOf(yuv_argb_constants_obj, std);
	yuv_argb_constants_handlers.free_obj = yuv_table_free;
	yuv_argb_constants_handlers.clone_obj = NULL;
}
