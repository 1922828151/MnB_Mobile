/*
 * func-name: _ZN12Meta_mission34setup_party_encounter_conversationEv
 * func-address: 0x276ac8
 * export-type: decompile
 * callers: 0x2760dc
 * callees: 0x2131cc, 0x276d4c
 */

int __fastcall Meta_mission::setup_party_encounter_conversation(Meta_mission *this)
{
  unsigned __int32 v2; // r5
  int v3; // r0
  unsigned int v4; // r0
  int v5; // r3
  int v6; // r6
  int v7; // r1
  unsigned int v8; // r6
  int v9; // r10
  int v10; // r3
  int v11; // r2
  int v12; // r0
  unsigned int v13; // r0
  int v14; // r3
  int v15; // r5
  int v16; // r1
  int v17; // r0

  v2 = *((_DWORD *)this + *((_DWORD *)this + 78));
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v2 )
    rgl_error("Hash vector failed at index %d", v2);
  if ( v2 <= 0x2716 )
  {
    v3 = cur_game + 8 * v2;
    if ( *(_DWORD *)(v3 + 2000) == v2 )
      goto LABEL_11;
  }
  v4 = v2 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v2 % 0x2717) + 2000) == v2 )
    goto LABEL_10;
  v5 = 1;
  do
  {
    v6 = v5;
    v4 = (int)(v4 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v4 + 2000) == v2 )
      break;
    ++v5;
  }
  while ( v6 < 1000 );
  v7 = -1;
  if ( v6 < 1000 )
  {
LABEL_10:
    v3 = cur_game + 8 * v4;
LABEL_11:
    v7 = *(_DWORD *)(v3 + 2004);
  }
  v8 = *((_DWORD *)this + *((_DWORD *)this + 78));
  v9 = *(_DWORD *)(*(_DWORD *)(23824 * (v7 & 0xF)
                             + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v7 >> 4))
                             + 568)
                 + 4);
  if ( *(_DWORD *)(cur_game + 1736) != v8 )
  {
    if ( (v8 & 0x80000000) != 0 )
    {
      v17 = -447;
      v10 = *((_DWORD *)this + *((_DWORD *)this + 78));
      goto LABEL_28;
    }
    if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v8 )
      rgl_error("Hash vector failed at index %d", *((_DWORD *)this + *((_DWORD *)this + 78)));
    if ( v8 > 0x2716 || (v12 = cur_game + 8 * v8, *(_DWORD *)(v12 + 2000) != v8) )
    {
      v13 = v8 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v8 % 0x2717) + 2000) != v8 )
      {
        v14 = 1;
        do
        {
          v15 = v14;
          v13 = (int)(v13 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v13 + 2000) == v8 )
            break;
          ++v14;
        }
        while ( v15 < 1000 );
        v16 = -1;
        if ( v15 >= 1000 )
          goto LABEL_26;
      }
      v12 = cur_game + 8 * v13;
    }
    v16 = *(_DWORD *)(v12 + 2004);
LABEL_26:
    v10 = *((_DWORD *)this + *((_DWORD *)this + 78));
    v17 = 447
        * *(_DWORD *)(*(_DWORD *)(23824 * (v16 & 0xF)
                                + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                            + 4 * (v16 >> 4))
                                + 568)
                    + 4);
LABEL_28:
    v11 = v17 + 31671 * v8 + 17883;
    return Meta_mission::setup_conversation(this, v9, v11, v10, 1);
  }
  v10 = *((_DWORD *)this + *((_DWORD *)this + 78));
  v11 = *(_DWORD *)(&stru_16228.st_info + cur_game);
  return Meta_mission::setup_conversation(this, v9, v11, v10, 1);
}
