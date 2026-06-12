/*
 * func-name: _ZNK17Agent_group_class20is_new_leader_betterERKi
 * func-address: 0x6cc28
 * export-type: decompile
 * callers: 0x6c8b0, 0x6d0f4, 0x79104
 * callees: none
 */

bool __fastcall Agent_group_class::is_new_leader_better(Agent_group_class *this, unsigned int *a2)
{
  int v2; // r3
  _BOOL4 result; // r0
  int v4; // r2
  __int16 v5; // lr
  int v6; // r3
  int v7; // r4
  unsigned int v8; // r1
  int v9; // r0
  __int16 v10; // r1
  int v11; // r0
  int v12; // r12
  int v13; // r0
  int v14; // r1
  int v15; // r4
  int v16; // r3
  int v17; // r0
  int v18; // r2
  int v19; // r2
  int v20; // r2
  int v21; // r0
  int v22; // r4
  int v23; // r4
  int v24; // r2
  int v25; // r2

  v2 = *(_DWORD *)this;
  result = 1;
  if ( v2 >= 0 && *(_DWORD *)(cur_mission + 8) > v2 )
  {
    v4 = *(_DWORD *)(cur_mission + 24);
    v5 = v2 & 0xF;
    v6 = *(_DWORD *)(v4 + (((unsigned int)v2 >> 2) & 0x3FFFFFFC));
    v7 = 24240 * v5 + v6;
    if ( *(_DWORD *)(v7 + 4) )
    {
      if ( *(_DWORD *)(v7 + 48) == 1 )
      {
        v8 = *a2;
        v9 = (v8 >> 2) & 0x3FFFFFFC;
        v10 = v8 & 0xF;
        v11 = *(_DWORD *)(v4 + v9);
        if ( off_7B8FDC )
        {
          v12 = 24240 * v5 + v6;
          v13 = 24240 * v10 + v11;
          v14 = 1000;
          v15 = *(_DWORD *)(v13 + 608);
          v16 = *(_DWORD *)(v13 + 56);
          v17 = 1000;
          if ( *(_DWORD *)(v12 + 608) == 1 )
            v17 = 0;
          if ( v15 == 1 )
            v14 = 0;
          if ( v16 >= 0 )
            v14 = *(__int16 *)((char *)&multiplayer_data + v16 * (_DWORD)&stru_101D8 + 62538);
          v18 = *(_DWORD *)(v12 + 56);
          if ( v18 >= 0 )
            v17 = *(__int16 *)((char *)&multiplayer_data + v18 * (_DWORD)&stru_101D8 + 62538);
          v19 = v17 + 5;
        }
        else
        {
          v20 = 24240 * v10 + v11;
          v21 = 0;
          v14 = 0;
          v22 = *(_DWORD *)(v20 + 648);
          if ( v22 >= 0 )
          {
            v23 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v22;
            v14 = *(_DWORD *)(v23 + 712);
            if ( (*(_BYTE *)(v23 + 584) & 0x10) != 0 )
              v14 += 50;
          }
          if ( *(_DWORD *)(v20 + 608) != 1 )
            v14 += 1000;
          v24 = *(_DWORD *)(24240 * v5 + v6 + 648);
          if ( v24 >= 0 )
          {
            v25 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v24;
            v21 = *(_DWORD *)(v25 + 712);
            if ( (*(_BYTE *)(v25 + 584) & 0x10) != 0 )
              v21 += 50;
          }
          if ( *(_DWORD *)(24240 * v5 + v6 + 608) != 1 )
            v21 += 1000;
          v19 = v21 + 10;
        }
        return v14 > v19;
      }
    }
  }
  return result;
}
