/*
 * func-name: sub_39BCD0
 * func-address: 0x39bcd0
 * export-type: decompile
 * callers: 0x39bd3c, 0x39bd44
 * callees: 0x352e0c, 0x383c60
 */

_DWORD *__fastcall sub_39BCD0(_DWORD *a1)
{
  a1[1] = 0;
  a1[2] = off_3D6A5C;
  *a1 = off_3D6A84;
  a1[3] = off_3D5450;
  sub_383C60((int)(a1 + 3));
  operator delete(a1);
  return a1;
}
