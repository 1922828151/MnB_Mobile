/*
 * func-name: _ZN14Server_network35process_start_stop_using_item_eventERKiS1_S1_
 * func-address: 0x229804
 * export-type: decompile
 * callers: 0x2230f0, 0x2caed8
 * callees: 0x512bc, 0x513d0, 0x514f0, 0x51de4, 0x7508c, 0x97624, 0x9762c, 0x141060, 0x14f124, 0x1549d0, 0x22b5f4
 */

int __fastcall Server_network::process_start_stop_using_item_event(
        Server_network *this,
        unsigned int *a2,
        int *a3,
        const int *a4)
{
  unsigned int v5; // r7
  int v6; // r8
  unsigned int v7; // r1
  bool v8; // cc
  int v9; // r0
  int v10; // r5
  float *v11; // r6
  int i; // r4
  float v13; // s18
  float v14; // r0
  float v15; // s0
  int v16; // r0
  Agent *v17; // r9
  int v18; // r0
  bool v19; // zf
  _DWORD *v20; // r0
  int v21; // r1
  char v22; // r8
  unsigned int j; // r7
  int v24; // r1
  int v25; // r0
  int currently_being_used_item_id; // r0
  unsigned __int64 v27; // r0
  Server_network *v28; // r0
  int v31; // [sp+8h] [bp-278h]
  __int16 v32; // [sp+Ch] [bp-274h]
  int v34; // [sp+14h] [bp-26Ch] BYREF
  _BYTE v35[556]; // [sp+18h] [bp-268h] BYREF

  v5 = *a3;
  if ( *a3 >= 0 && *(_DWORD *)(cur_mission + 49960) > (signed int)v5 )
  {
    v6 = *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + ((v5 >> 2) & 0x3FFFFFFC));
    if ( *(_DWORD *)(664 * (*a3 & 0xF) + v6 + 4) )
    {
      v7 = *a2;
      v8 = (int)*a2 <= 0;
      if ( (*a2 & 0x80000000) == 0 )
        v8 = *(_DWORD *)(cur_mission + 8) <= (int)v7;
      if ( !v8 )
      {
        v32 = v7 & 0xF;
        v31 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((v7 >> 2) & 0x3FFFFFFC));
        if ( *(_DWORD *)(24240 * (v7 & 0xF) + v31 + 4) )
        {
          v9 = mob_kinds + 240 * *(_DWORD *)(664 * (*a3 & 0xF) + v6 + 432);
          v10 = *(_DWORD *)(v9 + 228);
          if ( v10 >= 1 )
          {
            v11 = *(float **)(v9 + 232);
            for ( i = 0; i < v10; ++i )
            {
              v13 = *v11;
              v14 = floorf(*v11);
              v15 = v13 - v14;
              v16 = (int)v14;
              if ( v15 > 0.5 )
                ++v16;
              if ( v16 == -44 )
                break;
              v11 += 44;
            }
            v17 = (Agent *)(24240 * v32 + v31);
            v18 = *((_DWORD *)v17 + 12);
            v19 = v18 == 1;
            if ( v18 == 1 )
              v19 = *((_DWORD *)v17 + 10) == 0;
            if ( v19 )
            {
              if ( *a4 )
              {
                v20 = (_DWORD *)(24240 * v32 + v31);
                v21 = HIDWORD(rgl_cur_msec[v20[94]]);
                v20[96] = rgl_cur_msec[v20[94]];
                v20[97] = v21;
                v34 = -1;
                Agent::set_currently_being_used_item_id(v17, &v34);
                return _stack_chk_guard;
              }
              if ( (float)((float)(rgl_cur_msec[*(_DWORD *)(664 * (v5 & 0xF) + v6 + 408)]
                                 - *(_QWORD *)(664 * (v5 & 0xF) + v6 + 416))
                         / 100000.0) >= 0.0
                && Agent::can_use_item((Agent *)(24240 * v32 + v31), v5) == 1 )
              {
                v22 = 0;
                j = 0;
                v24 = cur_mission;
                v25 = *(_DWORD *)(cur_mission + 4);
                if ( v25 >= 1 )
                {
                  for ( j = 0; (int)j < v25; ++j )
                  {
                    if ( *(_DWORD *)(24240 * (j & 0xF)
                                   + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((j >> 2) & 0x3FFFFFFC))
                                   + 4) )
                      break;
                  }
                }
                if ( (int)j >= v25 )
                {
LABEL_33:
                  v27 = (unsigned int)(mob_kinds
                                     + 240
                                     * *(_DWORD *)(664 * (*a3 & 0xF)
                                                 + *(_DWORD *)(*(_DWORD *)(v24 + 49976)
                                                             + (((unsigned int)*a3 >> 2) & 0x3FFFFFFC))
                                                 + 432));
                  LODWORD(v27) = (unsigned __int8)((*(_DWORD *)(v27 + 144) >> 28) | (16 * *(_BYTE *)(v27 + 148)));
                  *(_QWORD *)(24240 * v32 + v31 + 384) = rgl_cur_msec[*(_DWORD *)(24240 * v32 + v31 + 376)]
                                                       - (int)(float)((float)((float)v27
                                                                            / *(float *)(24240 * v32 + v31 + 23532))
                                                                    * -100000.0);
                  Agent::set_currently_being_used_item_id(v17, a3);
                  v28 = *(Server_network **)(cur_mission + 120);
                  if ( v28 == (Server_network *)*a2 )
                  {
                    Server_network::item_use_approved(v28, a3);
                  }
                  else if ( off_7B8FDC )
                  {
                    MPL_event::MPL_event((MPL_event *)v35);
                    Network_manager::get_item_use_approve_event(
                      (Network_manager *)network_manager,
                      (MPL_event *)v35,
                      a3);
                    Network_player::add_event_to_send(
                      (char *)&multiplayer_data[16502
                                              * *(_DWORD *)(24240 * (*a2 & 0xF)
                                                          + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                                                      + ((*a2 >> 2) & 0x3FFFFFFC))
                                                          + 56)
                                              + 74],
                      (const MPL_event *)v35);
                  }
                  return _stack_chk_guard;
                }
LABEL_28:
                currently_being_used_item_id = Agent::get_currently_being_used_item_id((Agent *)(24240 * (j & 0xF)
                                                                                               + *(_DWORD *)(*(_DWORD *)(v24 + 24) + ((j >> 2) & 0x3FFFFFFC))));
                v24 = cur_mission;
                v22 |= currently_being_used_item_id == *a3;
                while ( (signed int)++j < *(_DWORD *)(cur_mission + 4) )
                {
                  if ( *(_DWORD *)(24240 * (j & 0xF)
                                 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((j >> 2) & 0x3FFFFFFC))
                                 + 4) )
                    goto LABEL_28;
                }
                if ( (v22 & 1) == 0 )
                  goto LABEL_33;
              }
            }
          }
        }
      }
    }
  }
  return _stack_chk_guard;
}
