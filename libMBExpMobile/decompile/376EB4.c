/*
 * func-name: sub_376EB4
 * func-address: 0x376eb4
 * export-type: decompile
 * callers: 0x377eac, 0x39a6e4, 0x39a7d8, 0x39a878, 0x39a968
 * callees: 0x39144c, 0x39a6e4
 */

void __noreturn sub_376EB4()
{
  _DWORD *exception; // r0

  exception = _cxa_allocate_exception(4u);
  *exception = off_3D5FA8;
  _cxa_throw(
    exception,
    (struct type_info *)&`typeinfo for'__gnu_cxx::__concurrence_lock_error,
    (void (*)(void *))sub_375C60);
}
