#ifndef PHP_YUV_H
#define PHP_YUV_H

extern zend_module_entry yuv_module_entry;
#define phpext_yuv_ptr &yuv_module_entry

#define PHP_YUV_VERSION "0.11.0"

#if defined(ZTS) && defined(COMPILE_DL_YUV)
ZEND_TSRMLS_CACHE_EXTERN()
#endif

#endif
