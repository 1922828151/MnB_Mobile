/*
 * func-name: sub_367A88
 * func-address: 0x367a88
 * export-type: decompile
 * callers: none
 * callees: 0x376254, 0x39cfdc
 */

_DWORD *__fastcall sub_367A88(_DWORD *a1, int a2)
{
  a1[2] = 0;
  a1[1] = a2 != 0;
  *a1 = off_3D5B30;
  a1[4] = sub_376254();
  sub_39CFDC(a1, 0);
  return a1;
}
