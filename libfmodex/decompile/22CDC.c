/*
 * func-name: sub_22CDC
 * func-address: 0x22cdc
 * export-type: decompile
 * callers: 0x9d6e0
 * callees: none
 */

int __fastcall sub_22CDC(int a1, _DWORD *a2)
{
  int result; // r0
  int v3; // r3

  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(a1 + 52);
  result = 0;
  *a2 = v3;
  return result;
}
