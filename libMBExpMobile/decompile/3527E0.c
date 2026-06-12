/*
 * func-name: _ZSt14set_unexpectedPFvvE
 * func-address: 0x3527e0
 * export-type: decompile
 * callers: none
 * callees: none
 */

void (__noreturn *__fastcall std::set_unexpected(void (__noreturn *a1)(void)))(void)
{
  void (__noreturn *v1)(void); // r2

  v1 = __cxxabiv1::__unexpected_handler;
  __cxxabiv1::__unexpected_handler = a1;
  return v1;
}
