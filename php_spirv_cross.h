#ifndef PHP_SPIRV_CROSS_H
#define PHP_SPIRV_CROSS_H

extern zend_module_entry spirv_cross_module_entry;
#define phpext_spirv_cross_ptr &spirv_cross_module_entry

#define PHP_SPIRV_CROSS_VERSION "0.11.0"

#if defined(ZTS) && defined(COMPILE_DL_SPIRV_CROSS)
ZEND_TSRMLS_CACHE_EXTERN()
#endif

#endif
