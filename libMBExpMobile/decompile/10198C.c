/*
 * func-name: _ZN7Mission22assign_player_to_agentERKiS1_
 * func-address: 0x10198c
 * export-type: decompile
 * callers: 0xb7998, 0x1555e0
 * callees: 0x512bc, 0x6c8b0, 0x9b604, 0x141060, 0x14ef08, 0x221a84
 */

int __fastcall Mission::assign_player_to_agent(Mission *this, const int *a2, unsigned int *a3)
{
  int *v6; // r1
  _DWORD *v7; // r3
  __int64 v8; // d17
  unsigned int v9; // r0
  unsigned int v10; // r1
  int v11; // r2
  int v12; // r5
  int v13; // r3
  unsigned int v14; // r1
  _BYTE v16[512]; // [sp+0h] [bp-250h] BYREF
  bool v17; // [sp+22Bh] [bp-25h] BYREF

  v6 = &multiplayer_data[16502 * *a2];
  v6[15563] = *a3;
  *((_BYTE *)v6 + 62256) = 1;
  *(_DWORD *)(24240 * (*a3 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*a3 >> 2) & 0x3FFFFFFC)) + 56) = *a2;
  v7 = (_DWORD *)(24240 * (*a3 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*a3 >> 2) & 0x3FFFFFFC)) + 608);
  if ( *a2 == dword_7BADA0 )
  {
    *v7 = 2;
    *((_DWORD *)this + 30) = *a3;
    v8 = *(_QWORD *)(24240 * (*a3 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*a3 >> 2) & 0x3FFFFFFC)) + 72);
    *(_QWORD *)((char *)this + 49668) = *(_QWORD *)(24240 * (*a3 & 0xF)
                                                  + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*a3 >> 2) & 0x3FFFFFFC))
                                                  + 64);
    *(_QWORD *)((char *)this + 49676) = v8;
    *(_DWORD *)(cur_game + 1756) = *(_DWORD *)(24240 * (*a3 & 0xF)
                                             + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*a3 >> 2) & 0x3FFFFFFC))
                                             + 648);
    *((_DWORD *)this + 82230) = 0;
    *((_DWORD *)this + 82231) = 0;
    *((_DWORD *)this + 88376) = 0;
    *((_DWORD *)this + 88377) = 0;
    *((_BYTE *)this + 1128) = 1;
    Mission::reset_first_third_person_view(this);
  }
  else
  {
    *v7 = 0;
  }
  v9 = (unsigned int)off_7B8FDC;
  if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
    return _stack_chk_guard;
  if ( !off_7B8FDC )
  {
    v10 = *a3;
    v11 = *(_DWORD *)(cur_mission + 24);
LABEL_8:
    v12 = 24240 * (v10 & 0xF) + *(_DWORD *)(v11 + ((v10 >> 2) & 0x3FFFFFFC));
    v13 = *(_DWORD *)(v12 + 56);
    if ( v13 >= 0 )
    {
      *(_DWORD *)(v12 + 1092) = v13;
      v9 = (unsigned int)off_7B8FDC;
      v10 = *a3;
      v11 = *(_DWORD *)(cur_mission + 24);
    }
    v14 = *(_DWORD *)(24240 * (v10 & 0xF) + *(_DWORD *)(v11 + ((v10 >> 2) & 0x3FFFFFFC)) + 1092);
    if ( v9 )
    {
      if ( v14 > 0xFA )
        v14 = 250;
    }
    else if ( v14 > 7 )
    {
      v14 = 7;
    }
    v17 = 0;
    Agent_group::listen_all((Mission *)((char *)this + 16 * v14 + 41616), (const int *)a3, &v17);
    v9 = (unsigned int)off_7B8FDC;
    goto LABEL_17;
  }
  v10 = *a3;
  v11 = *(_DWORD *)(cur_mission + 24);
  if ( *(int *)(24240 * (*a3 & 0xF) + *(_DWORD *)(v11 + ((*a3 >> 2) & 0x3FFFFFFC)) + 56) >= 0 )
    goto LABEL_8;
LABEL_17:
  if ( (v9 & 0xFFFFFFFE) == 2 )
  {
    MPL_event::MPL_event((MPL_event *)v16);
    Network_manager::get_assign_player_to_agent_event(
      (Network_manager *)&network_manager,
      (MPL_event *)v16,
      a2,
      (const int *)a3);
    Server_network::broadcast_event_to_players_on_map((Server_network *)&unk_3D97A8, (const MPL_event *)v16);
  }
  return _stack_chk_guard;
}
