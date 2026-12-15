/*
 * libyuv bound 1:1. Plane pointers are integer addresses. What the headers
 * declare is what PHP calls.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "php_yuv.h"
#include "ext/standard/info.h"
#include "runtime.h"

void yuv_constants_minit(int module_number);
void yuv_tables_minit(void);
void yuv_cpu_minit(void);
void yuv_convert_from_argb_minit(void);
void yuv_planar_minit(void);
void yuv_convert_argb_minit(void);
void yuv_convert_minit(void);
void yuv_convert_from_minit(void);
void yuv_scale_minit(void);
void yuv_scale_argb_minit(void);
void yuv_scale_rgb_minit(void);
void yuv_scale_uv_minit(void);
void yuv_rotate_minit(void);
void yuv_rotate_argb_minit(void);
void yuv_compare_minit(void);
void yuv_cpu_id_minit(void);
void yuv_video_minit(void);

static const zend_function_entry yuv_functions[] = {
	ZEND_FE_END
};

static PHP_MINIT_FUNCTION(yuv)
{
#if defined(ZTS) && defined(COMPILE_DL_YUV)
	ZEND_TSRMLS_CACHE_UPDATE();
#endif
	yuv_runtime_minit();
	yuv_constants_minit(module_number);
	yuv_tables_minit();
	yuv_cpu_minit();
	yuv_convert_from_argb_minit();
	yuv_planar_minit();
	yuv_convert_argb_minit();
	yuv_convert_minit();
	yuv_convert_from_minit();
	yuv_scale_minit();
	yuv_scale_argb_minit();
	yuv_scale_rgb_minit();
	yuv_scale_uv_minit();
	yuv_rotate_minit();
	yuv_rotate_argb_minit();
	yuv_compare_minit();
	yuv_cpu_id_minit();
	yuv_video_minit();
	return SUCCESS;
}

static PHP_MINFO_FUNCTION(yuv)
{
	char libyuv_version[16];

	snprintf(libyuv_version, sizeof(libyuv_version), "%d", LIBYUV_VERSION);
	php_info_print_table_start();
	php_info_print_table_header(2, "yuv support", "enabled");
	php_info_print_table_row(2, "Version", PHP_YUV_VERSION);
	php_info_print_table_row(2, "libyuv", libyuv_version);
	php_info_print_table_end();
}

zend_module_entry yuv_module_entry = {
	STANDARD_MODULE_HEADER,
	"yuv",
	yuv_functions,
	PHP_MINIT(yuv),
	NULL,
	NULL,
	NULL,
	PHP_MINFO(yuv),
	PHP_YUV_VERSION,
	STANDARD_MODULE_PROPERTIES
};

#ifdef COMPILE_DL_YUV
#ifdef ZTS
ZEND_TSRMLS_CACHE_DEFINE()
#endif
ZEND_GET_MODULE(yuv)
#endif
