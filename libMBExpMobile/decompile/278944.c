/*
 * func-name: _ZN12Meta_mission23count_ready_for_upgradeEv
 * func-address: 0x278944
 * export-type: decompile
 * callers: 0x277d9c, 0x334048
 * callees: 0x2131cc
 */

int __fastcall Meta_mission::count_ready_for_upgrade(Meta_mission *this)
{
  unsigned int v1; // r4
  int v2; // r0
  unsigned int v3; // r0
  int v4; // r3
  int v5; // r5
  int v6; // r1
  __int16 v7; // r2
  int v8; // r3
  int v9; // r1
  int result; // r0
  int v11; // r6
  int v12; // r0
  int v13; // r1
  int v14; // r0
  int v15; // r2
  int v16; // r7
  bool v17; // zf

  v1 = *(_DWORD *)(cur_game + 1736);
  if ( *(_DWORD *)(cur_game + 82088) <= v1 )
    rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
  if ( v1 <= 0x2716 )
  {
    v2 = cur_game + 8 * v1;
    if ( *(_DWORD *)(v2 + 2000) == v1 )
      goto LABEL_11;
  }
  v3 = v1 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v1 % 0x2717) + 2000) == v1 )
    goto LABEL_10;
  v4 = 1;
  do
  {
    v5 = v4;
    v3 = (int)(v3 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v3 + 2000) == v1 )
      break;
    ++v4;
  }
  while ( v5 < 1000 );
  v6 = -1;
  if ( v5 < 1000 )
  {
LABEL_10:
    v2 = cur_game + 8 * v3;
LABEL_11:
    v6 = *(_DWORD *)(v2 + 2004);
  }
  v7 = v6 & 0xF;
  v8 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v6 >> 4));
  v9 = 23824 * (v6 & 0xF) + v8;
  result = 0;
  v11 = *(_DWORD *)(v9 + 580);
  if ( v11 >= 1 )
  {
    v12 = *(_DWORD *)(v9 + 568);
    v13 = 0;
    v14 = v12 + 8;
    do
    {
      if ( (*(_BYTE *)(v14 + 32 * v13) & 1) != 0 )
        break;
      ++v13;
    }
    while ( v13 < v11 );
    result = 0;
    if ( v13 >= 1 )
    {
      v15 = -*(_DWORD *)(23824 * v7 + v8 + 568);
      result = 0;
      do
      {
        v16 = *(unsigned __int8 *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(4 - v15) + 584);
        v17 = (v16 & 0x10) == 0;
        if ( (v16 & 0x10) == 0 )
          v16 = *(_DWORD *)(20 - v15);
        v15 -= 32;
        if ( v17 )
          result += v16;
        --v13;
      }
      while ( v13 );
    }
  }
  return result;
}
