/*
 * func-name: sub_47D18
 * func-address: 0x47d18
 * export-type: decompile
 * callers: 0x47f80
 * callees: 0xa9238, 0xadb74, 0xadb98
 */

int __fastcall sub_47D18(int a1, int a2)
{
  _DWORD *v4; // r3
  _DWORD *v5; // r3
  int v6; // r2
  int v7; // r3
  bool v8; // cc
  int *i; // r4

  if ( *(_DWORD *)(a1 + 356) )
    sub_A9238(a2, 0, 128, 4 * (*(__int64 *)(a1 + 300) >> 8));
  sub_A9238(a2, 0, 128, (*(__int64 *)(a1 + 308) >> 8) + (*(__int64 *)(a1 + 304) >> 8));
  if ( *(_DWORD *)(a1 + 280) )
  {
    sub_A9238(a2, 0, 128, 376);
    v4 = *(_DWORD **)(a1 + 280);
    if ( v4[16] )
    {
      sub_A9238(a2, 0, 128, 296);
      v4 = *(_DWORD **)(a1 + 280);
    }
    if ( v4[60] )
      sub_A9238(a2, 0, 128, v4[62] + 16);
  }
  if ( *(_DWORD *)(a1 + 288) )
  {
    sub_A9238(a2, 0, 128, 308);
    v5 = *(_DWORD **)(a1 + 288);
    if ( v5[16] )
    {
      sub_A9238(a2, 0, 128, 296);
      v5 = *(_DWORD **)(a1 + 288);
    }
    v6 = v5[71];
    if ( v6 )
    {
      v7 = *(_DWORD *)(a1 + 384);
      v8 = v7 <= 2;
      if ( v7 <= 2 )
        v7 = 18748;
      else
        v6 = 18732;
      if ( !v8 )
        v7 = v6 * v7 + 16;
      sub_A9238(a2, 0, 128, v7);
      v5 = *(_DWORD **)(a1 + 288);
    }
    if ( v5[75] )
      sub_A9238(a2, 0, 128, v5[62] + 16);
  }
  if ( *(_DWORD *)(a1 + 228) )
    sub_A9238(a2, 0, 128, *(_DWORD *)(a1 + 232));
  if ( *(_DWORD *)(a1 + 240) )
    sub_A9238(a2, 0, 128, *(_DWORD *)(a1 + 248) + 16);
  if ( *(_DWORD *)(a1 + 372) )
    sub_A9238(a2, 0, 128, 4 * (*(__int64 *)(a1 + 300) >> 8));
  sub_ADB98(*(_DWORD *)((char *)&word_28 + (_DWORD)_data_start));
  for ( i = (int *)dword_1051B8; i != &dword_1051B8; i = (int *)*i )
    sub_A9238(a2, 0, 128, 92);
  sub_ADB74(*(_DWORD *)((char *)&word_28 + (_DWORD)_data_start));
  return 0;
}
