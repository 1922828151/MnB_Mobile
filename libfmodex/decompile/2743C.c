/*
 * func-name: sub_2743C
 * func-address: 0x2743c
 * export-type: decompile
 * callers: 0x2f7d4, 0x3fea0
 * callees: none
 */

int __fastcall sub_2743C(int a1, _DWORD *a2)
{
  int result; // r0
  int v3; // r3

  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(a1 + 8);
  result = 0;
  *a2 = v3;
  return result;
}
