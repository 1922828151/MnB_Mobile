/*
 * func-name: sub_37E1FC
 * func-address: 0x37e1fc
 * export-type: decompile
 * callers: 0x37e24c
 * callees: 0x352e0c, 0x383c60
 */

_DWORD *__fastcall sub_37E1FC(_DWORD *a1)
{
  *a1 = off_3D61DC;
  a1[1] = off_3D5460;
  sub_383C60(a1 + 1);
  operator delete(a1);
  return a1;
}
