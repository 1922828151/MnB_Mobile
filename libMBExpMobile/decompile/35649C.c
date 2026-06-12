/*
 * func-name: sub_35649C
 * func-address: 0x35649c
 * export-type: decompile
 * callers: none
 * callees: 0x351aa0, 0x384a44
 */

void __noreturn sub_35649C(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8, int a9, ...)
{
  _DWORD *v9; // r7
  va_list va; // [sp+14h] [bp+14h] BYREF

  va_start(va, a9);
  sub_384A44(*v9 - 12, (char *)va);
  _cxa_end_cleanup();
}
