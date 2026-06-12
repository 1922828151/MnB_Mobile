/*
 * func-name: _ZN14Client_network41client_produce_outputs_to_multiplayer_allEv
 * func-address: 0xc37ac
 * export-type: decompile
 * callers: 0x14828c, 0x258880
 * callees: 0x50e24, 0x512f8, 0xb3b28, 0x151cc4
 */

int __fastcall Client_network::client_produce_outputs_to_multiplayer_all(Client_network *this)
{
  unsigned int v1; // r7
  int v2; // r0
  int v3; // r0
  int v4; // r2
  __int64 v5; // d16
  __int64 v6; // d17
  __int64 v7; // d21
  __int64 v8; // d18
  unsigned int v9; // r3
  __int64 v11; // [sp+0h] [bp-68h] BYREF
  __int64 v12; // [sp+8h] [bp-60h]
  _QWORD v13[3]; // [sp+10h] [bp-58h]
  int v14; // [sp+2Ch] [bp-3Ch] BYREF

  pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
  __dmb(0xBu);
  do
    v1 = __ldrex(dword_3D9774);
  while ( __strex(v1 - 1, dword_3D9774) );
  __dmb(0xBu);
  off_1777DC0 = (_UNKNOWN *)((char *)off_1777DC0 + 1);
  v2 = 0;
  v14 = 0;
  do
  {
    if ( (!((unsigned __int8)byte_7BAD0C | v2) || byte_7BAD0C != 0 && v2 != 0) && multiplayer_data[16502 * v2 + 74] )
    {
      if ( cur_game && cur_mission && *(int *)(cur_mission + 120) >= 0 )
      {
        v3 = 24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
           + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC));
        v4 = 1;
        v5 = *(_QWORD *)(v3 + 24196);
        v6 = *(_QWORD *)(v3 + 24204);
        v7 = *(_QWORD *)(v3 + 24220);
        v8 = *(_QWORD *)(v3 + 24225);
        v13[0] = *(_QWORD *)(v3 + 24212);
        v13[1] = v7;
        v11 = v5;
        v12 = v6;
        *(_QWORD *)((char *)&v13[1] + 5) = v8;
      }
      else
      {
        v4 = 0;
        *(_QWORD *)((char *)v13 + 4) = 0;
        *(_QWORD *)((char *)&v13[1] + 4) = 0;
        v12 = 1065353216;
        v11 = 0;
      }
      if ( !Client_network::send_actions_to_server(
              (Client_network *)&unk_3D9808,
              (Network_common *)&v14,
              v4,
              (const Control_rec *)&v11) )
        Network_manager::disconnect((Network_manager *)&network_manager);
    }
    v2 = v14 + 1;
    v14 = v2;
  }
  while ( v2 < 250 );
  __dmb(0xBu);
  do
    v9 = __ldrex(dword_3D9774);
  while ( __strex(v9 + 1, dword_3D9774) );
  __dmb(0xBu);
  return pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
}
