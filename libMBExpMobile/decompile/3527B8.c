/*
 * func-name: _ZSt13set_terminatePFvvE
 * func-address: 0x3527b8
 * export-type: decompile
 * callers: none
 * callees: none
 */

void (__noreturn *__fastcall std::set_terminate(void (__noreturn *a1)(void)))(void)
{
  void (__noreturn *v1)(void); // r2

  v1 = __cxxabiv1::__terminate_handler;
  __cxxabiv1::__terminate_handler = a1;
  return v1;
}
