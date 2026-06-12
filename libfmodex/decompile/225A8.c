/*
 * func-name: sub_225A8
 * func-address: 0x225a8
 * export-type: decompile
 * callers: 0x9d9b8
 * callees: none
 */

int __fastcall sub_225A8(int a1, int a2, float a3, float a4)
{
  int v5; // r3
  int v7; // r3
  unsigned int v8; // r3

  v5 = *(_DWORD *)(a1 + 72);
  if ( !v5 )
    return 36;
  if ( (*(_DWORD *)(v5 + 36) & 0x10) == 0 )
    return 47;
  if ( a3 < 0.0 || a3 > 1.0 )
    return 37;
  if ( a4 < 0.0001 )
  {
    a4 = *(float *)(*(_DWORD *)(a1 + 64) + 22056);
  }
  else if ( a4 < 10.0 || a4 > 22050.0 )
  {
    return 37;
  }
  v7 = *(_DWORD *)(a1 + 140);
  *(float *)(a1 + 480) = a4;
  *(float *)(a1 + 476) = a3;
  if ( a2 )
    v8 = v7 | 0x1000;
  else
    v8 = v7 & 0xFFFFEFFF;
  *(_DWORD *)(a1 + 140) = v8;
  return 0;
}
