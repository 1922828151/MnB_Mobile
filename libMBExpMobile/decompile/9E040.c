/*
 * func-name: _ZN5Agent17update_visibilityEv
 * func-address: 0x9e040
 * export-type: decompile
 * callers: 0x9b918
 * callees: 0x512bc, 0x51de4, 0x9e7ec, 0x9eaac, 0x9f26c, 0x9f46c, 0xf1918, 0x141060, 0x14d424, 0x14d578, 0x2135dc, 0x221a84
 */

int __fastcall Agent::update_visibility(Agent *this)
{
  _DWORD *v2; // r10
  int v3; // r0
  _DWORD *v4; // r9
  char *v5; // r0
  const int *v6; // r0
  int v7; // r1
  bool v8; // cc
  __int16 v9; // r0
  int v10; // r1
  int v11; // r2
  int v12; // r0
  _DWORD *v13; // r7
  float *v14; // r0
  int v15; // r0
  int v16; // r1
  bool v17; // cc
  Agent *v18; // r0
  int v20; // [sp+14h] [bp-484h] BYREF
  _BYTE v21[556]; // [sp+18h] [bp-480h] BYREF
  int v22; // [sp+244h] [bp-254h] BYREF
  _BYTE v23[552]; // [sp+248h] [bp-250h] BYREF

  v2 = (_DWORD *)((char *)this + 23940);
  if ( *((_DWORD *)this + 5985) == 1 )
  {
    v4 = (_DWORD *)((char *)this + 276);
    v3 = *((_DWORD *)this + 69);
    if ( v3 >= 0
      && *(_DWORD *)(cur_mission + 8) > v3
      && *(_DWORD *)(24240 * (v3 & 0xF)
                   + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v3 >> 2) & 0x3FFFFFFC))
                   + 4)
      && *((_DWORD *)this + 10) == 1
      && (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5944)] - *((_QWORD *)this + 2973))
               / 100000.0) > 3.0 )
    {
      v5 = (char *)off_7B8FDC;
      if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
      {
        MPL_event::MPL_event((MPL_event *)v23);
        v22 = -1;
        v6 = (const int *)(24240 * (*((_DWORD *)this + 69) & 0xF)
                         + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 69) >> 2) & 0x3FFFFFFC)));
        Network_manager::get_change_horse_agent_id_event(
          (Network_manager *)&network_manager,
          (MPL_event *)v23,
          (const int *)this + 69,
          &v22,
          v6 + 25,
          v6 + 26,
          v6 + 27);
        Server_network::broadcast_event_to_players_on_map((Server_network *)&unk_3D97A8, (const MPL_event *)v23);
        MPL_event::MPL_event((MPL_event *)v21);
        v20 = -1;
        Network_manager::get_change_rider_agent_id_event(
          (Network_manager *)&network_manager,
          (MPL_event *)v21,
          (const int *)this + 2,
          &v20);
        Server_network::broadcast_event_to_players_on_map((Server_network *)&unk_3D97A8, (const MPL_event *)v21);
        v5 = (char *)off_7B8FDC;
      }
      if ( v5 != (_BYTE *)&dword_0 + 1 )
      {
        *(_DWORD *)(24240 * (*v4 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*v4 >> 2) & 0x3FFFFFFC)) + 272) = -1;
        *v4 = -1;
        *v2 = 2;
      }
    }
  }
  if ( *((_DWORD *)this + 5981) == 3 )
  {
    if ( *v2 )
    {
      Agent::fade_out_entity(this);
      *((_DWORD *)this + 12) = 2;
      if ( *((_DWORD *)this + 10) == 1 )
      {
        v7 = *((_DWORD *)this + 69);
        v8 = v7 <= 0;
        if ( v7 >= 0 )
          v8 = *(_DWORD *)(cur_mission + 8) <= v7;
        if ( !v8 )
        {
          v9 = v7 & 0xF;
          v10 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v7 >> 2) & 0x3FFFFFFC));
          v11 = 24240 * v9 + v10;
          if ( *(_DWORD *)(v11 + 4) )
          {
            if ( !*(_DWORD *)(v11 + 23940) )
            {
              Agent::fade_out_entity((Agent *)(24240 * v9 + v10));
              v12 = 24240 * (*((_DWORD *)this + 69) & 0xF)
                  + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 69) >> 2) & 0x3FFFFFFC));
LABEL_39:
              *(_DWORD *)(v12 + 48) = 2;
            }
          }
        }
      }
      else
      {
        v16 = *((_DWORD *)this + 68);
        v17 = v16 <= 0;
        if ( v16 >= 0 )
          v17 = *(_DWORD *)(cur_mission + 8) <= v16;
        if ( !v17 )
        {
          v18 = (Agent *)(24240 * (*((_DWORD *)this + 68) & 0xF)
                        + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC)));
          if ( *((_DWORD *)v18 + 1) )
          {
            Agent::fade_out_entity(v18);
            v12 = 24240 * (*((_DWORD *)this + 68) & 0xF)
                + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)this + 68) >> 2) & 0x3FFFFFFC));
            goto LABEL_39;
          }
        }
      }
    }
    else if ( !*((_DWORD *)this + 5992) && !*((_BYTE *)this + 23928) )
    {
      v13 = (_DWORD *)((char *)this + 23776);
      if ( (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5944)] - *((_QWORD *)this + 2973))
                 / 100000.0) <= 3.0 )
      {
        if ( dword_451484 < 0
          && (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *v13] - *((_QWORD *)this + 2973)) / 100000.0) > 0.0
          && (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 6030)] - *((_QWORD *)this + 3016))
                   / 100000.0) > 0.0 )
        {
          failedAssert("jni/agent.cpp", 0x2E2Bu, "Not implemented yet!");
          *((_DWORD *)this + 5992) = 1;
          *((_BYTE *)this + 24080) = 0;
          *((_BYTE *)this + 24061) = 1;
          *((_BYTE *)this + 24060) = 1;
          *(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 112) = 1;
        }
      }
      else
      {
        if ( *((_DWORD *)this + 12) != 1 )
        {
          if ( !*((_DWORD *)this + 10) )
            Agent::make_hands_parallel_to_ground(this);
          rglSkeleton::freeze(*(rglSkeleton **)(*((_DWORD *)this + 318) + 696), 1);
          if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1)
            && (off_7B8FDC || *((_DWORD *)this + 2) != *(_DWORD *)(cur_mission + 120)) )
          {
            v14 = (float *)*((_DWORD *)this + 318);
            if ( v14[34] >= -1.0 && v14[35] >= -1.0 && v14[36] >= -1.0 )
              Agent::leave_items_to_ground(this);
          }
        }
        Mission::add_corpse_to_fade((Mission *)cur_mission, this, 0, 0);
        *((_DWORD *)this + 5981) = 4;
        v15 = rgl_cur_msec[2 * *v13 + 1];
        *((_DWORD *)this + 5946) = rgl_cur_msec[2 * *v13];
        *((_DWORD *)this + 5947) = v15;
        *((_BYTE *)this + 23928) = 1;
      }
    }
  }
  return _stack_chk_guard;
}
