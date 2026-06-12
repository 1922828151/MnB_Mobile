/*
 * func-name: _ZSt15set_new_handlerPFvvE
 * func-address: 0x352df0
 * export-type: decompile
 * callers: none
 * callees: none
 */

void *__fastcall std::set_new_handler(void (*a1)(void))
{
  void *v1; // r2

  v1 = off_27871DC;
  off_27871DC = a1;
  return v1;
}
