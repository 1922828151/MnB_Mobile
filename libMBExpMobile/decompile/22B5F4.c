/*
 * func-name: _ZN14Server_network17item_use_approvedERKi
 * func-address: 0x22b5f4
 * export-type: decompile
 * callers: 0xb7998, 0x229804
 * callees: 0x514f0, 0x97624, 0x9762c
 */

int __fastcall Server_network::item_use_approved(Server_network *this, int *a2)
{
  int result; // r0
  float *v3; // r4
  int v4; // r6
  unsigned int currently_being_used_item_id; // r0
  __int64 v6; // r0
  int v7; // r5
  unsigned int v8; // r0
  __int64 v9; // r0

  result = *(unsigned __int8 *)(cur_game + 1784);
  if ( *(_BYTE *)(cur_game + 1784) )
  {
    v3 = (float *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC)));
    Agent::set_currently_being_used_item_id((Agent *)v3, a2);
    v4 = cur_mission;
    currently_being_used_item_id = Agent::get_currently_being_used_item_id((Agent *)v3);
    v6 = *(_QWORD *)(mob_kinds
                   + 240
                   * *(_DWORD *)(664 * (currently_being_used_item_id & 0xF)
                               + *(_DWORD *)(*(_DWORD *)(v4 + 49976) + ((currently_being_used_item_id >> 2) & 0x3FFFFFFC))
                               + 432)
                   + 144);
    if ( (float)((float)(((unsigned int)v6 >> 28) | (unsigned __int8)(16 * BYTE4(v6))) / v3[5883]) > 0.0 )
    {
      v7 = cur_mission;
      v8 = Agent::get_currently_being_used_item_id((Agent *)v3);
      v9 = *(_QWORD *)(mob_kinds
                     + 240
                     * *(_DWORD *)(664 * (v8 & 0xF)
                                 + *(_DWORD *)(*(_DWORD *)(v7 + 49976) + ((v8 >> 2) & 0x3FFFFFFC))
                                 + 432)
                     + 144);
      qword_1777B48 = rgl_cur_msec[unk_1777B40]
                    - (int)(float)((float)((float)(((unsigned int)v9 >> 28) | (unsigned __int8)(16 * BYTE4(v9)))
                                         / v3[5883])
                                 * -100000.0);
      flt_1777B28 = 0.0;
    }
    result = cur_game;
    *(_BYTE *)(cur_game + 1784) = 0;
  }
  return result;
}
