/*
 * func-name: _ZN5Agent15fade_out_entityEv
 * func-address: 0x9e7ec
 * export-type: decompile
 * callers: 0x9e040, 0xb7998
 * callees: 0x512bc, 0xa97a8, 0xccec0, 0x141060, 0x14bb08, 0x221a84
 */

int __fastcall Agent::fade_out_entity(Agent *this)
{
  int v2; // r6
  _DWORD *v3; // r9
  int v4; // r1
  int *v5; // r5
  unsigned int v6; // r0
  unsigned int v7; // r7
  int v8; // r10
  int v9; // r2
  char *v10; // r0
  int v11; // r1
  int v12; // r1
  int v13; // r1
  int v14; // r1
  int v15; // r0
  _BYTE v17[556]; // [sp+8h] [bp-250h] BYREF

  if ( *((_DWORD *)this + 318) )
  {
    v2 = cur_mission;
    v3 = (_DWORD *)(cur_mission + 49916);
    v5 = (int *)(cur_mission + 49928);
    v4 = *(_DWORD *)(cur_mission + 49928);
    if ( v4 == *(_DWORD *)(cur_mission + 49924) )
    {
      rglStable_vector<Fading_out_entity>::add_free_ids(cur_mission + 49916);
      v4 = *v5;
    }
    v6 = *(_DWORD *)(v4 - 4);
    *v5 = v4 - 4;
    v7 = v6 >> 4;
    v8 = 3 * (v6 & 0xF);
    v9 = *(_DWORD *)(*(_DWORD *)(v2 + 49936) + 4 * (v6 >> 4)) + 48 * (v6 & 0xF);
    *(_DWORD *)(v9 + 4) = 1;
    *(_DWORD *)(v9 + 12) = (*(_DWORD *)(v2 + 49952))++;
    if ( (signed int)v6 >= *v3 )
      *v3 = v6 + 1;
    (*(void (__fastcall **)(unsigned int))(*(_DWORD *)(*(_DWORD *)(*(_DWORD *)(v2 + 49936) + 4 * v7) + 48 * (v6 & 0xF))
                                         + 8))(*(_DWORD *)(*(_DWORD *)(v2 + 49936) + 4 * v7) + 48 * (v6 & 0xF));
    Fading_out_entity::set_entity(
      (Fading_out_entity *)(*(_DWORD *)(*(_DWORD *)(cur_mission + 49936) + 4 * v7) + 16 * v8),
      *((rglStrategic_entity **)this + 318),
      1);
    *((_DWORD *)this + 318) = 0;
    v10 = (char *)this + 948;
    if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) && off_7B8FDC )
    {
      if ( *(_DWORD *)v10 )
        *(_DWORD *)(*(_DWORD *)v10 + 184) = 0xFFFF;
      v11 = *((_DWORD *)this + 238);
      if ( v11 )
        *(_DWORD *)(v11 + 184) = 0xFFFF;
      v12 = *((_DWORD *)this + 239);
      if ( v12 )
        *(_DWORD *)(v12 + 184) = 0xFFFF;
      v13 = *((_DWORD *)this + 240);
      if ( v13 )
        *(_DWORD *)(v13 + 184) = 0xFFFF;
      v14 = *((_DWORD *)this + 258);
      if ( v14 )
        *(_DWORD *)(v14 + 184) = 0xFFFF;
    }
    *(_QWORD *)((char *)this + 1044) = 0;
    *(_QWORD *)((char *)this + 1052) = 0;
    *(_QWORD *)((char *)this + 1028) = 0;
    *(_QWORD *)((char *)this + 1036) = 0;
    *(_QWORD *)((char *)this + 1012) = 0;
    *(_QWORD *)((char *)this + 1020) = 0;
    *(_QWORD *)((char *)this + 996) = 0;
    *(_QWORD *)((char *)this + 1004) = 0;
    *(_QWORD *)((char *)this + 980) = 0;
    *(_QWORD *)((char *)this + 988) = 0;
    *(_QWORD *)((char *)this + 964) = 0;
    *(_QWORD *)((char *)this + 972) = 0;
    *(_QWORD *)v10 = 0;
    *(_QWORD *)((char *)this + 956) = 0;
    *((_DWORD *)this + 5981) = 4;
    v15 = rgl_cur_msec[2 * *((_DWORD *)this + 5944)];
    *((_DWORD *)this + 5947) = rgl_cur_msec[2 * *((_DWORD *)this + 5944) + 1];
    *((_DWORD *)this + 5946) = v15;
  }
  if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
  {
    MPL_event::MPL_event((MPL_event *)v17);
    Network_manager::get_horse_retreat_event(
      (Network_manager *)&network_manager,
      (MPL_event *)v17,
      (const int *)this + 2);
    Server_network::broadcast_event_to_players_on_map((Server_network *)&unk_3D97A8, (const MPL_event *)v17);
  }
  return _stack_chk_guard;
}
