/*
 * func-name: sub_3667DC
 * func-address: 0x3667dc
 * export-type: decompile
 * callers: none
 * callees: 0x39f5f0
 */

_DWORD *__fastcall sub_3667DC(_DWORD *a1, int a2)
{
  int v2; // r12

  v2 = a2;
  a1[2] = 0;
  if ( a2 )
    v2 = 1;
  *a1 = off_3D5B78;
  a1[1] = v2;
  sub_39F5F0();
  return a1;
}
