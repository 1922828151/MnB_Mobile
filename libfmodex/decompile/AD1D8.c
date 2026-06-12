/*
 * func-name: sub_AD1D8
 * func-address: 0xad1d8
 * export-type: decompile
 * callers: 0xad5c8
 * callees: none
 */

int __fastcall sub_AD1D8(int a1, _DWORD *a2)
{
  int v2; // r3
  int result; // r0

  if ( a1 )
    a1 -= 28;
  v2 = *(_DWORD *)(a1 + 624);
  result = 0;
  *a2 = v2;
  return result;
}
