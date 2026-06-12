/*
 * func-name: _ZN14Server_network27disconnect_player_immediateERKi
 * func-address: 0x2222ac
 * export-type: decompile
 * callers: 0x221dc4, 0x2285c8, 0x258880
 * callees: 0x512bc, 0xa2378, 0xadec4, 0x141060, 0x14b87c, 0x1543cc, 0x1549d0, 0x22c150
 */

int __fastcall Server_network::disconnect_player_immediate(Server_network *this, int *a2)
{
  int v3; // r11
  char *v4; // r10
  Network_player *v5; // r10
  int v6; // t1
  int v7; // r0
  _DWORD *v8; // r4
  _DWORD *v9; // r5
  int v10; // r7
  int v11; // r6
  char *v12; // r5
  int v13; // r0
  _DWORD *v14; // r5
  int v15; // t1
  int v16; // r2
  __int16 v17; // r0
  int v18; // r1
  int v19; // r2
  Agent *v20; // r0
  char *v21; // r6
  int v22; // r4
  char *v23; // r6
  int v25; // [sp+18h] [bp-280h] BYREF
  int v26; // [sp+1Ch] [bp-27Ch] BYREF
  _BYTE v27[552]; // [sp+20h] [bp-278h] BYREF
  __int64 v28; // [sp+248h] [bp-50h] BYREF
  int v29; // [sp+250h] [bp-48h]
  int v30; // [sp+25Ch] [bp-3Ch] BYREF
  int v31; // [sp+260h] [bp-38h] BYREF
  int v32; // [sp+264h] [bp-34h] BYREF
  int v33; // [sp+268h] [bp-30h] BYREF
  int v34; // [sp+26Ch] [bp-2Ch] BYREF

  v3 = *a2;
  v4 = (char *)multiplayer_data + *a2 * (_DWORD)&stru_101D8;
  v6 = *((_DWORD *)v4 + 74);
  v5 = (Network_player *)(v4 + 296);
  if ( v6 == 2 )
  {
    if ( cur_mission )
    {
      qword_7B2060 = v3;
      v7 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
      v8 = (_DWORD *)(v7 + 460);
      if ( *(int *)(v7 + 460) >= 1 )
      {
        v9 = (_DWORD *)(v7 + 464);
        v10 = 0;
        v11 = 0;
        do
        {
          Trigger::tick((Trigger *)(*v9 + v10), -29);
          v10 += 376;
          ++v11;
        }
        while ( v11 < *v8 );
      }
    }
    v12 = (char *)multiplayer_data + v3 * (_DWORD)&stru_101D8;
    v15 = *((_DWORD *)v12 + 15563);
    v14 = v12 + 62252;
    v13 = v15;
    if ( v15 >= 0 && *(_DWORD *)(cur_mission + 8) > v13 )
    {
      v16 = ((unsigned int)v13 >> 2) & 0x3FFFFFFC;
      v17 = v13 & 0xF;
      v18 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v16);
      v19 = 24240 * v17 + v18;
      if ( *(_DWORD *)(v19 + 4) )
      {
        if ( *(_DWORD *)(v19 + 48) == 1 )
        {
          v20 = (Agent *)(24240 * v17 + v18);
          *((_BYTE *)v20 + 23712) = 0;
          v28 = 0;
          v33 = 0;
          v29 = 0;
          v32 = -10000;
          v31 = -10000;
          v30 = -10000;
          v34 = -1;
          Agent::become_dead(v20, &v34, &v33, &v32, &v31, &v30, -1, &v28, -1);
        }
      }
    }
    v21 = (char *)multiplayer_data + v3 * (_DWORD)&stru_101D8;
    *v14 = -1;
    v21[62256] = 0;
    Network_player::reset(v5);
    *((_QWORD *)v21 + 39) = (_QWORD)&unk_112A880 + rgl_cur_msec[*((_DWORD *)v21 + 76)];
    MPL_event::MPL_event((MPL_event *)v27);
    Network_manager::get_player_quit_event((Network_manager *)&network_manager, (MPL_event *)v27, a2);
    v22 = 249;
    v23 = (char *)&unk_7CAFE0;
    do
    {
      Network_player::add_event_to_send(v23, (const MPL_event *)v27);
      v23 = (char *)&stru_101D8 + (_DWORD)v23;
      --v22;
    }
    while ( v22 );
    v26 = 1;
    v25 = 2 * *a2;
    Server_network::reset_table_data_to_default((Server_network *)&unk_3D97A8, &v26, &v25);
    v26 = 1;
    v25 = (2 * *a2) | 1;
    Server_network::reset_table_data_to_default((Server_network *)&unk_3D97A8, &v26, &v25);
  }
  else
  {
    Network_player::reset(v5);
    *(_QWORD *)((char *)&multiplayer_data[78] + v3 * (_DWORD)&stru_101D8) = (_QWORD)&unk_4C4B40
                                                                          + rgl_cur_msec[*(int *)((char *)&multiplayer_data[76]
                                                                                                + v3
                                                                                                * (_DWORD)&stru_101D8)];
  }
  return _stack_chk_guard;
}
