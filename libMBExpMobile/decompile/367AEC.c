/*
 * func-name: sub_367AEC
 * func-address: 0x367aec
 * export-type: decompile
 * callers: 0x376efc
 * callees: 0x376254, 0x39cfdc
 */

_DWORD *__fastcall sub_367AEC(_DWORD *a1, int a2, int a3)
{
  *a1 = off_3D5B30;
  a1[2] = a2;
  a1[1] = a3 != 0;
  a1[4] = sub_376254();
  sub_39CFDC(a1, 0);
  return a1;
}
