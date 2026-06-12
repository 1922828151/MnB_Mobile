/*
 * func-name: sub_378264
 * func-address: 0x378264
 * export-type: decompile
 * callers: 0x3782bc
 * callees: 0x352e0c, 0x383c60
 */

_DWORD *__fastcall sub_378264(_DWORD *a1)
{
  a1[1] = 0;
  *a1 = off_3D614C;
  a1[2] = off_3D5460;
  sub_383C60(a1 + 2);
  operator delete(a1);
  return a1;
}
