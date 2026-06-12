/*
 * func-name: sub_356808
 * func-address: 0x356808
 * export-type: decompile
 * callers: none
 * callees: 0x39f72c
 */

_DWORD *__fastcall sub_356808(_DWORD *a1, int a2)
{
  int v2; // r12

  v2 = a2;
  a1[2] = 0;
  if ( a2 )
    v2 = 1;
  *a1 = off_3D5610;
  a1[1] = v2;
  sub_39F72C();
  return a1;
}
