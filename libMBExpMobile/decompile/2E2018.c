/*
 * func-name: _ZN12Meta_mission25process_party_mission_endEi
 * func-address: 0x2e2018
 * export-type: decompile
 * callers: 0x2dfd38
 * callees: 0x2131cc
 */

int __fastcall Meta_mission::process_party_mission_end(Meta_mission *this, unsigned int a2)
{
  int v2; // r0
  unsigned int v3; // r0
  int v4; // r3
  int v5; // r5
  int v6; // r2
  __int16 v7; // r1
  int v8; // r2
  int result; // r0
  int v10; // r3
  int v11; // r6
  int v12; // r4
  _DWORD *v13; // r1
  int v14; // r2

  if ( *(_DWORD *)(cur_game + 82088) <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  if ( a2 <= 0x2716 )
  {
    v2 = cur_game + 8 * a2;
    if ( *(_DWORD *)(v2 + 2000) == a2 )
      goto LABEL_11;
  }
  v3 = a2 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (a2 % 0x2717) + 2000) == a2 )
    goto LABEL_10;
  v4 = 1;
  do
  {
    v5 = v4;
    v3 = (int)(v3 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v3 + 2000) == a2 )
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
  result = 23824 * v7 + v8;
  v10 = *(_DWORD *)(result + 580);
  if ( v10 >= 1 )
  {
    v11 = *(_DWORD *)(result + 568) + 8;
    for ( result = 0; result < v10; ++result )
    {
      if ( (*(_BYTE *)(v11 + 32 * result) & 1) != 0 )
        break;
    }
    if ( result >= 1 )
    {
      v12 = 0;
      v13 = (_DWORD *)(23824 * v7 + v8 + 568);
      do
      {
        v14 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(*v13 + 32 * v12 + 4);
        if ( (*(_BYTE *)(v14 + 584) & 0x10) != 0 && *(float *)(v14 + 696) < 0.0 )
          *(_DWORD *)(v14 + 696) = 0;
        ++v12;
      }
      while ( result != v12 );
    }
  }
  return result;
}
