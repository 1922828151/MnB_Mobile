/*
 * func-name: sub_25980
 * func-address: 0x25980
 * export-type: decompile
 * callers: 0x9dab0
 * callees: none
 */

int __fastcall sub_25980(int a1, float a2)
{
  int v2; // r2
  int v4; // r2

  v2 = *(_DWORD *)(a1 + 72);
  if ( !v2 )
    return 36;
  if ( (*(_DWORD *)(v2 + 36) & 0x10) == 0 )
    return 47;
  if ( a2 < 0.0 || a2 > 1.0 )
    return 37;
  v4 = *(_DWORD *)(v2 + 40);
  *(float *)(a1 + 468) = a2;
  if ( (v4 & 0x20) != 0 && a2 < 1.0 )
    return sub_253C8(a1, 0, 0);
  else
    return 0;
}
