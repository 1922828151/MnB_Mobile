/*
 * func-name: sub_369388
 * func-address: 0x369388
 * export-type: decompile
 * callers: none
 * callees: 0x38740c
 */

void __noreturn sub_369388(
        int a1,
        int a2,
        int a3,
        int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        ...)
{
  va_list va; // [sp+1Ch] [bp+1Ch] BYREF

  va_start(va, a11);
  sub_38740C(a10 - 12, (char *)va);
  JUMPOUT(0x369328);
}
