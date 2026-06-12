/*
 * func-name: sub_3898C8
 * func-address: 0x3898c8
 * export-type: decompile
 * callers: none
 * callees: 0x39144c, 0x39a6e4
 */

void __noreturn sub_3898C8()
{
  _DWORD *exception; // r0

  exception = _cxa_allocate_exception(4u);
  *exception = off_3D7000;
  _cxa_throw(exception, (struct type_info *)&`typeinfo for'std::bad_function_call, (void (*)(void *))sub_3A0B68);
}
