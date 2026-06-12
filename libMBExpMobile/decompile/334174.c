/*
 * func-name: _ZN12Meta_mission28setup_party_for_meta_missionEi
 * func-address: 0x334174
 * export-type: decompile
 * callers: 0x334048
 * callees: 0x2131cc
 */

void __fastcall Meta_mission::setup_party_for_meta_mission(Meta_mission *this, unsigned int a2)
{
  int v2; // r0
  unsigned int v3; // r0
  int v4; // r3
  int v5; // r7
  int v6; // r1
  int v7; // r2
  int *v8; // r0
  int v9; // r1
  _DWORD *v10; // r2
  int i; // r5
  int v12; // r7

  if ( a2 == -1 )
    return;
  if ( *(_DWORD *)(cur_game + 82088) <= a2 )
    rgl_error("Hash vector failed at index %d", a2);
  if ( a2 <= 0x2716 )
  {
    v2 = cur_game + 8 * a2;
    if ( *(_DWORD *)(v2 + 2000) == a2 )
      goto LABEL_12;
  }
  v3 = a2 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (a2 % 0x2717) + 2000) == a2 )
    goto LABEL_11;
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
LABEL_11:
    v2 = cur_game + 8 * v3;
LABEL_12:
    v6 = *(_DWORD *)(v2 + 2004);
  }
  v7 = 23824 * (v6 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v6 >> 4));
  v8 = (int *)(v7 + 580);
  v9 = *(_DWORD *)(v7 + 580);
  if ( v9 >= 1 )
  {
    v10 = (_DWORD *)(v7 + 568);
    for ( i = 0; i < v9; ++i )
    {
      v12 = *v10 + 32 * i;
      if ( (*(_BYTE *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(v12 + 4) + 584) & 0x10) != 0 )
      {
        *(_DWORD *)(v12 + 16) = 0;
        *(_DWORD *)(*v10 + 32 * i) = 1;
        v9 = *v8;
      }
    }
  }
}
