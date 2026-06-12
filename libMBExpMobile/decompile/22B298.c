/*
 * func-name: _ZN14Server_network25process_team_change_eventERKiS1_
 * func-address: 0x22b298
 * export-type: decompile
 * callers: 0x1555e0
 * callees: 0x512bc, 0xa2378, 0x141060, 0x14b674, 0x1549d0
 */

int __fastcall Server_network::process_team_change_event(Server_network *this, int *a2, int *a3)
{
  int v5; // r8
  int v6; // r1
  int *v7; // r0
  int *v8; // r0
  int v9; // t1
  int v10; // r5
  char *v11; // r4
  int v12; // r0
  int v13; // r2
  __int16 v14; // r0
  int v15; // r1
  int v16; // r2
  Agent *v17; // r0
  _BYTE v19[552]; // [sp+18h] [bp-270h] BYREF
  __int64 v20; // [sp+240h] [bp-48h] BYREF
  int v21; // [sp+248h] [bp-40h]
  int v22; // [sp+250h] [bp-38h] BYREF
  int v23; // [sp+254h] [bp-34h] BYREF
  int v24; // [sp+258h] [bp-30h] BYREF
  int v25; // [sp+25Ch] [bp-2Ch] BYREF
  int v26; // [sp+260h] [bp-28h] BYREF

  v5 = *a2;
  v6 = *a3;
  v7 = &multiplayer_data[16502 * v5];
  v9 = v7[15565];
  v8 = v7 + 15565;
  if ( v9 != *a3 && v6 <= 3 )
  {
    *v8 = v6;
    if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
    {
      MPL_event::MPL_event((MPL_event *)v19);
      Network_manager::get_notify_change_team_event((Network_manager *)network_manager, (MPL_event *)v19, a2, a3);
      v10 = 249;
      v11 = (char *)&unk_7CAFE0;
      do
      {
        Network_player::add_event_to_send(v11, (const MPL_event *)v19);
        v11 += 66008;
        --v10;
      }
      while ( v10 );
      v12 = multiplayer_data[16502 * v5 + 15563];
      if ( v12 >= 0 && *(_DWORD *)(cur_mission + 8) > v12 )
      {
        v13 = ((unsigned int)v12 >> 2) & 0x3FFFFFFC;
        v14 = v12 & 0xF;
        v15 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v13);
        v16 = 24240 * v14 + v15;
        if ( *(_DWORD *)(v16 + 4) )
        {
          if ( *(_DWORD *)(v16 + 48) == 1 )
          {
            v17 = (Agent *)(24240 * v14 + v15);
            *((_BYTE *)v17 + 23712) = 0;
            v20 = 0;
            v25 = 0;
            v21 = 0;
            v24 = -10000;
            v23 = -10000;
            v22 = -10000;
            v26 = -1;
            Agent::become_dead(v17, &v26, &v25, &v24, &v23, &v22, -1, &v20, -1);
          }
        }
      }
    }
  }
  return _stack_chk_guard;
}
