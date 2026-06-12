/*
 * func-name: sub_25B28
 * func-address: 0x25b28
 * export-type: decompile
 * callers: 0x9dbac
 * callees: none
 */

int __fastcall sub_25B28(int a1, float a2, float a3)
{
  int v3; // r3
  float v7; // r2
  float v8; // r1

  v3 = *(_DWORD *)(a1 + 72);
  if ( !v3 )
    return 36;
  if ( (*(_DWORD *)(v3 + 36) & 0x10) == 0 )
    return 47;
  v7 = *(float *)(a1 + 428);
  v8 = *(float *)(a1 + 424);
  if ( a2 < 0.0 )
    a2 = 0.0;
  if ( a3 < 0.0 )
    a3 = 0.0;
  if ( a2 > 1.0 )
    a2 = 1.0;
  if ( a3 > 1.0 )
    a3 = 1.0;
  *(float *)(a1 + 440) = a2;
  *(float *)(a1 + 444) = a3;
  return sub_252F0((_DWORD *)a1, v8, v7, 0);
}
