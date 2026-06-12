/*
 * func-name: sub_3578DC
 * func-address: 0x3578dc
 * export-type: decompile
 * callers: 0x376efc
 * callees: 0x376254, 0x39d46c
 */

_DWORD *__fastcall sub_3578DC(_DWORD *a1, int a2, int a3)
{
  *a1 = off_3D5600;
  a1[2] = a2;
  a1[1] = a3 != 0;
  a1[4] = sub_376254();
  sub_39D46C(a1, 0);
  return a1;
}
