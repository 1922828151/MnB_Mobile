/*
 * func-name: sub_A6534
 * func-address: 0xa6534
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_A6534(int a1, unsigned int a2)
{
  unsigned int v2; // r3

  v2 = *(_DWORD *)(a1 + 28);
  *(_DWORD *)(a1 + 452) = a2;
  if ( a2 > v2 )
    *(_DWORD *)(a1 + 452) = v2;
  return 0;
}
