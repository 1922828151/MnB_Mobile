/*
 * func-name: sub_42B10
 * func-address: 0x42b10
 * export-type: decompile
 * callers: 0x42c50, 0x42d50
 * callees: 0x426bc
 */

float *__fastcall sub_42B10(int a1)
{
  int v2; // r3
  int v3; // r4
  int v4; // r2
  int v5; // lr
  int i; // r5
  int v7; // r3
  int v8; // r2
  float v9; // s14
  float v10; // s15
  _DWORD *v11; // r3
  _DWORD *v12; // t1
  _DWORD v13[10]; // [sp+0h] [bp-28h] BYREF

  if ( !*(_DWORD *)(a1 + 22408) )
    return 0;
  v2 = 0;
  v3 = a1 + 22760;
  v4 = a1 + 22760;
  do
  {
    ++v2;
    *(_DWORD *)(v4 + 4) = 0;
    v4 += 4;
  }
  while ( v2 != 8 );
  v13[1] = 0;
  v13[0] = 0;
  v5 = *(_DWORD *)(a1 + 1384);
  if ( *(_DWORD *)(a1 + 22408) == 3 )
  {
    v5 = 6;
  }
  else if ( v5 <= 0 )
  {
    return sub_426BC(a1);
  }
  for ( i = 0; i < v5; ++i )
  {
    v7 = a1 + 22412;
    v8 = 0;
    v9 = 16.0;
    do
    {
      if ( *(_DWORD *)v7 == 3 || !*(_BYTE *)(v7 + 36) )
        goto LABEL_15;
      if ( *(_DWORD *)(a1 + 22408) != 3 || *(_DWORD *)v7 != 2 )
      {
        v10 = *(float *)(v7 + 28);
        if ( v10 < v9 && !*((_BYTE *)v13 + v8) )
        {
          *(_DWORD *)(v3 + 4) = a1 + 44 * v8 + 22412;
          goto LABEL_16;
        }
LABEL_15:
        v10 = v9;
        goto LABEL_16;
      }
      v10 = v9;
LABEL_16:
      ++v8;
      v7 += 44;
      v9 = v10;
    }
    while ( v8 < v5 );
    v12 = *(_DWORD **)(v3 + 4);
    v3 += 4;
    v11 = v12;
    if ( v12 )
      *((_BYTE *)v13 + *v11) = 1;
  }
  return sub_426BC(a1);
}
