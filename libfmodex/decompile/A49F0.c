/*
 * func-name: sub_A49F0
 * func-address: 0xa49f0
 * export-type: decompile
 * callers: 0x44910, 0x711fc
 * callees: none
 */

int __fastcall sub_A49F0(_DWORD *a1, int a2)
{
  int v2; // r3
  unsigned int v3; // r2

  v2 = a1[6];
  v3 = a1[7];
  a1[93] = a2;
  a1[5] = v2;
  if ( a2 + v2 > v3 )
    a1[5] = v3 - a2;
  return 0;
}
