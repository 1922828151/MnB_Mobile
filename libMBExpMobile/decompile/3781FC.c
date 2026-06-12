/*
 * func-name: sub_3781FC
 * func-address: 0x3781fc
 * export-type: decompile
 * callers: 0x378254
 * callees: 0x352e0c, 0x383c60
 */

_DWORD *__fastcall sub_3781FC(_DWORD *a1)
{
  a1[1] = 0;
  *a1 = off_3D611C;
  a1[2] = off_3D5450;
  sub_383C60(a1 + 2);
  operator delete(a1);
  return a1;
}
