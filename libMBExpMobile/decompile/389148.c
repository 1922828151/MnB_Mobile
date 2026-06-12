/*
 * func-name: sub_389148
 * func-address: 0x389148
 * export-type: decompile
 * callers: none
 * callees: 0x39144c, 0x39a6e4
 */

void __noreturn sub_389148()
{
  _DWORD *exception; // r0

  exception = _cxa_allocate_exception(4u);
  *exception = off_3D68D0;
  _cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'std::bad_typeid,
    (void (*)(void *))std::bad_typeid::~bad_typeid);
}
