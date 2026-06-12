/*
 * func-name: sub_28384
 * func-address: 0x28384
 * export-type: decompile
 * callers: 0x29750, 0xa0114
 * callees: none
 */

int __fastcall sub_28384(_DWORD *a1, int a2, _DWORD *a3)
{
  int v3; // r3
  int result; // r0
  int v5; // r3
  int v6; // r3

  if ( a2 < 0 || a2 >= a1[9] )
    return 37;
  v3 = a1[10];
  result = a1[12];
  if ( !a3 )
    result = 0;
  v5 = *(_DWORD *)(v3 + 4 * a2);
  if ( a3 )
  {
    v6 = result + v5;
    result = 0;
    *a3 = *(unsigned __int16 *)(v6 + 144);
  }
  return result;
}
