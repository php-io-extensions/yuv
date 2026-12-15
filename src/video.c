/*
 * Generated from libyuv headers by tools/generate.php. Do not edit.
 */

#ifdef HAVE_CONFIG_H
#include "config.h"
#endif

#include "php.h"
#include "runtime.h"
#include "../stubs/video_arginfo.h"
ZEND_FUNCTION(CanonicalFourCC)
{
	zend_long fourcc;

	ZEND_PARSE_PARAMETERS_START(1, 1)
		Z_PARAM_LONG(fourcc)
	ZEND_PARSE_PARAMETERS_END();

	RETURN_LONG(CanonicalFourCC((uint32_t)fourcc));
}


void yuv_video_minit(void)
{
	zend_register_functions(NULL, ext_functions, NULL, MODULE_PERSISTENT);
}
