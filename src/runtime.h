/*
 * Shared machinery: the two matrix-table classes. Plane addresses are plain ints
 * at each call; libyuv does not keep them.
 */

#ifndef YUV_RUNTIME_H
#define YUV_RUNTIME_H

#include "php.h"
#include "libyuv.h"
/* libyuv.h leaves this one out in 1904. */
#include "libyuv/scale_rgb.h"

typedef struct {
	const struct YuvConstants *table;
	zend_object std;
} yuv_constants_obj;

typedef struct {
	const struct ArgbConstants *table;
	zend_object std;
} yuv_argb_constants_obj;

extern zend_class_entry *yuv_constants_ce;
extern zend_class_entry *yuv_argb_constants_ce;

void yuv_runtime_minit(void);

const struct YuvConstants *yuv_constants_arg(zval *zv);
const struct ArgbConstants *yuv_argb_constants_arg(zval *zv);
void yuv_constants_wrap(const struct YuvConstants *table, zval *out);
void yuv_argb_constants_wrap(const struct ArgbConstants *table, zval *out);

#endif
