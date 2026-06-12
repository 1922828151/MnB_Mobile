/*
 * func-name: sub_3565CC
 * func-address: 0x3565cc
 * export-type: decompile
 * callers: none
 * callees: 0x39f86c
 */

_DWORD *__fastcall sub_3565CC(_DWORD *a1, int a2)
{
  int v2; // r12

  v2 = a2;
  a1[2] = 0;
  if ( a2 )
    v2 = 1;
  *a1 = off_3D5648;
  a1[1] = v2;
  sub_39F86C();
  return a1;
}
