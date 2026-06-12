/*
 * func-name: sub_22518
 * func-address: 0x22518
 * export-type: decompile
 * callers: 0x9da3c
 * callees: none
 */

int __fastcall sub_22518(int a1, float a2)
{
  int v2; // r3

  v2 = *(_DWORD *)(a1 + 72);
  if ( !v2 )
    return 36;
  if ( (*(_DWORD *)(v2 + 36) & 0x10) == 0 )
    return 47;
  if ( a2 < 0.0 || a2 > 5.0 )
    return 37;
  *(float *)(a1 + 472) = a2;
  return 0;
}
