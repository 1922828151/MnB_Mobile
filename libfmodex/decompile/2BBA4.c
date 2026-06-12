/*
 * func-name: sub_2BBA4
 * func-address: 0x2bba4
 * export-type: decompile
 * callers: 0x2bc04
 * callees: 0x12938, 0x18210
 */

int __fastcall sub_2BBA4(_DWORD *a1, _DWORD *a2)
{
  int result; // r0
  _DWORD *v5; // r5
  int v6; // r2

  if ( !a2 )
    return 37;
  v5 = a1 + 296;
  memset(a1 + 296, 0, 0x58u);
  sub_18210(a1 + 296);
  v6 = a1[306];
  result = 0;
  *a2 = v5;
  a1[317] = a1;
  a1[296] = off_F26A0;
  a1[306] = v6 | 0x10;
  return result;
}
