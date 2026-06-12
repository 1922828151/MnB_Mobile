/*
 * func-name: sub_3A8BC
 * func-address: 0x3a8bc
 * export-type: decompile
 * callers: 0xa43e0
 * callees: none
 */

int __fastcall sub_3A8BC(int a1, int a2, int a3)
{
  int result; // r0
  bool v5; // cc

  if ( *(_BYTE *)(a1 + 17) )
    return 32;
  v5 = a2 <= 0;
  if ( a2 )
    v5 = a3 <= 1;
  if ( v5 )
  {
    result = 37;
  }
  else
  {
    *(_DWORD *)(a1 + 1404) = a2;
    result = 0;
  }
  if ( !v5 )
    *(_DWORD *)(a1 + 1408) = a2 * a3;
  return result;
}
