/*
 * func-name: sub_389914
 * func-address: 0x389914
 * export-type: decompile
 * callers: none
 * callees: 0x390a80, 0x39144c, 0x39a6e4
 */

void __fastcall __noreturn sub_389914(int a1)
{
  void *exception; // r5

  exception = _cxa_allocate_exception(0xCu);
  sub_390A80(exception, a1);
  _cxa_throw(exception, (struct type_info *)&`typeinfo for'std::regex_error, (void (*)(void *))sub_390A28);
}
