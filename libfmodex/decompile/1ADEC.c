/*
 * func-name: sub_1ADEC
 * func-address: 0x1adec
 * export-type: decompile
 * callers: 0x1c538, 0x1cfb8, 0x1d7f0
 * callees: 0x30910, 0x318a8, 0x31964, 0x965b4
 */

int __fastcall sub_1ADEC(int a1, int a2)
{
  int v4; // r5
  int v5; // r5
  int i; // r4
  int v7; // r4
  int v8; // r3
  _DWORD v10[9]; // [sp+Ch] [bp-24h] BYREF

  if ( !a2 )
    return 37;
  v5 = *(_DWORD *)(a1 + 8);
  for ( i = 0; i != 4; ++i )
  {
    if ( *(_DWORD *)(v5 + 88 * i + 22816) )
    {
      sub_31964(v5 + 22796, i, *(_DWORD *)(*(_DWORD *)(a1 + 20) + 52), 0, v10);
      if ( !v10[0] )
      {
        v4 = sub_965B4(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 88 * i + 22816), a2, 0, 0, v10);
        if ( v4 )
          return v4;
        sub_318A8(*(_DWORD *)(a1 + 8) + 22796, i, *(_DWORD *)(*(_DWORD *)(a1 + 20) + 52), 0, v10[0]);
        sub_30910(*(_DWORD *)(a1 + 8) + 22796, i, *(_DWORD *)(*(_DWORD *)(a1 + 20) + 52), 1065353216);
      }
      v5 = *(_DWORD *)(a1 + 8);
    }
  }
  if ( *(_DWORD *)(v5 + 24884) )
  {
    sub_31964(v5 + 24864, 0, *(_DWORD *)(*(_DWORD *)(a1 + 20) + 52), 0, v10);
    if ( !v10[0] )
    {
      v4 = sub_965B4(*(_DWORD *)(*(_DWORD *)(a1 + 8) + 24884), a2, 0, 0, v10);
      if ( v4 )
        return v4;
      sub_318A8(*(_DWORD *)(a1 + 8) + 24864, 0, *(_DWORD *)(*(_DWORD *)(a1 + 20) + 52), 0, v10[0]);
      sub_30910(*(_DWORD *)(a1 + 8) + 24864, 0, *(_DWORD *)(*(_DWORD *)(a1 + 20) + 52), 1065353216);
    }
    v5 = *(_DWORD *)(a1 + 8);
  }
  v7 = *(_DWORD *)(v5 + 25284);
  if ( v7 )
    v7 -= 4;
  while ( v7 != v5 + 25280 )
  {
    if ( *(_DWORD *)(v7 + 20) )
    {
      v4 = sub_965B4(*(_DWORD *)(v7 + 20), a2, 0, 0, v10);
      if ( v4 )
        return v4;
      sub_318A8(v7, 0, *(_DWORD *)(*(_DWORD *)(a1 + 20) + 52), 0, v10[0]);
      sub_30910(v7, 0, *(_DWORD *)(*(_DWORD *)(a1 + 20) + 52), 1065353216);
      v5 = *(_DWORD *)(a1 + 8);
    }
    v8 = *(_DWORD *)(v7 + 4);
    v7 = v8 - 4;
    if ( !v8 )
      v7 = 0;
  }
  return 0;
}
