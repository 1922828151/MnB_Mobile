/*
 * func-name: sub_375FBC
 * func-address: 0x375fbc
 * export-type: decompile
 * callers: none
 * callees: 0x351aa0, 0x38740c
 */

void __noreturn sub_375FBC(int a1, int a2, int a3, int a4, int a5, int a6, int a7, ...)
{
  _DWORD *v7; // r4
  va_list va; // [sp+Ch] [bp+Ch] BYREF

  va_start(va, a7);
  sub_38740C(*v7 - 12, (char *)va);
  _cxa_end_cleanup();
}
