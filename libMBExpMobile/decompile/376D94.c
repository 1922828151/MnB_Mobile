/*
 * func-name: sub_376D94
 * func-address: 0x376d94
 * export-type: decompile
 * callers: 0x35822c, 0x376efc
 * callees: 0x376224
 */

_DWORD *__fastcall sub_376D94(_DWORD *a1, int a2)
{
  int v3; // r0

  v3 = a2;
  if ( a2 )
    v3 = 1;
  a1[1] = v3;
  *a1 = off_3D6030;
  a1[2] = sub_376224();
  return a1;
}
