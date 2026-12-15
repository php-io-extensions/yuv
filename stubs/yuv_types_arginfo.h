/* This is a generated file, edit the .stub.php file instead.
 * Stub hash: a3cd6976e51ad55eca96c1f14d2409fdd47aa1ea */

ZEND_BEGIN_ARG_INFO_EX(arginfo_class_YuvConstants___construct, 0, 0, 0)
ZEND_END_ARG_INFO()

ZEND_BEGIN_ARG_WITH_RETURN_TYPE_INFO_EX(arginfo_class_YuvConstants_pointer, 0, 0, IS_LONG, 0)
ZEND_END_ARG_INFO()

#define arginfo_class_ArgbConstants___construct arginfo_class_YuvConstants___construct

#define arginfo_class_ArgbConstants_pointer arginfo_class_YuvConstants_pointer

ZEND_METHOD(YuvConstants, __construct);
ZEND_METHOD(YuvConstants, pointer);
ZEND_METHOD(ArgbConstants, __construct);
ZEND_METHOD(ArgbConstants, pointer);

static const zend_function_entry class_YuvConstants_methods[] = {
	ZEND_ME(YuvConstants, __construct, arginfo_class_YuvConstants___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(YuvConstants, pointer, arginfo_class_YuvConstants_pointer, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static const zend_function_entry class_ArgbConstants_methods[] = {
	ZEND_ME(ArgbConstants, __construct, arginfo_class_ArgbConstants___construct, ZEND_ACC_PRIVATE)
	ZEND_ME(ArgbConstants, pointer, arginfo_class_ArgbConstants_pointer, ZEND_ACC_PUBLIC)
	ZEND_FE_END
};

static zend_class_entry *register_class_YuvConstants(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "YuvConstants", class_YuvConstants_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NO_DYNAMIC_PROPERTIES|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}

static zend_class_entry *register_class_ArgbConstants(void)
{
	zend_class_entry ce, *class_entry;

	INIT_CLASS_ENTRY(ce, "ArgbConstants", class_ArgbConstants_methods);
	class_entry = zend_register_internal_class_with_flags(&ce, NULL, ZEND_ACC_FINAL|ZEND_ACC_NO_DYNAMIC_PROPERTIES|ZEND_ACC_NOT_SERIALIZABLE);

	return class_entry;
}
