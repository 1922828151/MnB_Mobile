/*
 * func-name: sub_366A18
 * func-address: 0x366a18
 * export-type: decompile
 * callers: none
 * callees: 0x39f4b4
 */

_DWORD *__fastcall sub_366A18(_DWORD *a1, int a2)
{
  int v2; // r12

  v2 = a2;
  a1[2] = 0;
  if ( a2 )
    v2 = 1;
  *a1 = off_3D5B40;
  a1[1] = v2;
  sub_39F4B4();
  return a1;
}
