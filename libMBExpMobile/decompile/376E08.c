/*
 * func-name: sub_376E08
 * func-address: 0x376e08
 * export-type: decompile
 * callers: none
 * callees: 0x365820
 */

_DWORD *__fastcall sub_376E08(_DWORD *a1, int a2, int a3)
{
  *a1 = off_3D6030;
  a1[1] = a3 != 0;
  a1[2] = sub_365820();
  return a1;
}
