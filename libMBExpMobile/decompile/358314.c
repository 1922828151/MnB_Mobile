/*
 * func-name: sub_358314
 * func-address: 0x358314
 * export-type: decompile
 * callers: none
 * callees: 0x365820
 */

_DWORD *__fastcall sub_358314(_DWORD *a1, int a2, int a3)
{
  int v5; // [sp+4h] [bp-Ch] BYREF

  *a1 = off_3D54B0;
  a1[1] = a3 != 0;
  v5 = a2;
  a1[2] = sub_365820(&v5);
  return a1;
}
