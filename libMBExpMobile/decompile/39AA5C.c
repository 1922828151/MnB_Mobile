/*
 * func-name: __cxa_bad_typeid
 * func-address: 0x39aa5c
 * export-type: decompile
 * callers: none
 * callees: 0x39144c, 0x39a6e4
 */

void __noreturn _cxa_bad_typeid(void)
{
  _DWORD *exception; // r0

  exception = _cxa_allocate_exception(4u);
  *exception = off_3D68D0;
  _cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'std::bad_typeid,
    (void (*)(void *))std::bad_typeid::~bad_typeid);
}
