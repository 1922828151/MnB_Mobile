/*
 * func-name: sub_2215C
 * func-address: 0x2215c
 * export-type: decompile
 * callers: 0x9dd58
 * callees: none
 */

int __fastcall sub_2215C(int a1, float a2, float a3, float a4)
{
  int v5; // r3
  int v6; // r3
  int v7; // r2

  v5 = *(_DWORD *)(a1 + 72);
  if ( !v5 )
    return 36;
  if ( (*(_DWORD *)(v5 + 36) & 0x10) == 0 )
    return 47;
  if ( a2 > a3 )
    return 37;
  *(float *)(a1 + 404) = a3;
  v7 = *(_DWORD *)(a1 + 140);
  v6 = 0;
  *(float *)(a1 + 400) = a2;
  if ( a4 > 1.0 )
    a4 = 1.0;
  *(_DWORD *)(a1 + 140) = v7 | 0x10;
  if ( a4 < 0.0 )
    a4 = 0.0;
  *(float *)(a1 + 408) = a4;
  return v6;
}
