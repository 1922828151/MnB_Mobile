/*
 * func-name: sub_B9BF8
 * func-address: 0xb9bf8
 * export-type: decompile
 * callers: 0xc16dc, 0xc3878
 * callees: none
 */

int __fastcall sub_B9BF8(int a1, int a2)
{
  int v2; // r3
  int v3; // r1

  v2 = *(_DWORD *)(a1 + 4);
  if ( v2 < 0 )
    return -1;
  v3 = a2 + *(_DWORD *)(a1 + 8);
  if ( v3 > v2 )
    return -1;
  *(_DWORD *)(a1 + 8) = v3;
  return 0;
}
