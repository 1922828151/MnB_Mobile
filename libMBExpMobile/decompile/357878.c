/*
 * func-name: sub_357878
 * func-address: 0x357878
 * export-type: decompile
 * callers: none
 * callees: 0x376254, 0x39d46c
 */

_DWORD *__fastcall sub_357878(_DWORD *a1, int a2)
{
  a1[2] = 0;
  a1[1] = a2 != 0;
  *a1 = off_3D5600;
  a1[4] = sub_376254();
  sub_39D46C(a1, 0);
  return a1;
}
