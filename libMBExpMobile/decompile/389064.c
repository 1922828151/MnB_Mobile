/*
 * func-name: sub_389064
 * func-address: 0x389064
 * export-type: decompile
 * callers: none
 * callees: 0x39144c, 0x39a6e4
 */

void __noreturn sub_389064()
{
  _DWORD *exception; // r0

  exception = _cxa_allocate_exception(4u);
  *exception = off_3D67F8;
  _cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'std::bad_exception,
    (void (*)(void *))std::bad_exception::~bad_exception);
}
