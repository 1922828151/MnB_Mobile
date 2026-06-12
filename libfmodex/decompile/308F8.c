/*
 * func-name: sub_308F8
 * func-address: 0x308f8
 * export-type: decompile
 * callers: 0xa191c
 * callees: none
 */

int __fastcall sub_308F8(int a1, _DWORD *a2)
{
  int result; // r0
  int v3; // r3

  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(a1 + 376);
  result = 0;
  *a2 = v3;
  return result;
}
