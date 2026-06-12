/*
 * func-name: sub_36826C
 * func-address: 0x36826c
 * export-type: decompile
 * callers: 0x3683a4, 0x376efc
 * callees: 0x376224
 */

_DWORD *__fastcall sub_36826C(_DWORD *a1, int a2)
{
  *a1 = off_3D5BB0;
  a1[1] = a2 != 0;
  a1[2] = sub_376224(a1);
  return a1;
}
