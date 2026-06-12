/*
 * func-name: _ZN5Agent26update_position_grid_indexEv
 * func-address: 0xa910c
 * export-type: decompile
 * callers: 0x93884
 * callees: 0x512bc, 0x513d0, 0x13f670, 0x141060, 0x14cae0, 0x14cbf8, 0x14cd10, 0x221a84
 */

int __fastcall Agent::update_position_grid_index(Agent *this)
{
  float v2; // s0
  float v3; // s20
  float v4; // r8
  float v5; // s18
  float v6; // r9
  int v7; // r7
  int v8; // r0
  int v9; // r1
  int v10; // r0
  int v11; // r6
  int v12; // r0
  int v13; // r1
  int v14; // r0
  int v15; // r5
  int v16; // r0
  int v17; // r1
  int v18; // r0
  float v19; // s2
  float v20; // s0
  float v21; // s4
  float v22; // s12
  float v23; // s8
  char v25; // [sp+17h] [bp-299h] BYREF
  float v26[5]; // [sp+18h] [bp-298h] BYREF
  int v27; // [sp+2Ch] [bp-284h] BYREF
  int v28; // [sp+30h] [bp-280h] BYREF
  int v29; // [sp+34h] [bp-27Ch] BYREF
  int v30; // [sp+38h] [bp-278h] BYREF
  int v31; // [sp+3Ch] [bp-274h] BYREF
  _BYTE v32[624]; // [sp+40h] [bp-270h] BYREF

  if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
  {
    v2 = *((float *)this + 16);
    v3 = *((float *)this + 17) / 20.0;
    v4 = floorf(*((float *)this + 18) / 20.0);
    v5 = floorf(v2 / 20.0);
    v6 = floorf(v3);
    v7 = (int)v5;
    if ( (int)v5 != *((_DWORD *)this + 25) )
    {
      do
      {
        MPL_event::MPL_event((MPL_event *)v32);
        v31 = v7 - *((_DWORD *)this + 25);
        Network_manager::get_position_grid_index_x_change_event(
          (Network_manager *)&network_manager,
          (MPL_event *)v32,
          (const int *)this + 2,
          &v31);
        Server_network::broadcast_event_to_players_on_map((Server_network *)&unk_3D97A8, (const MPL_event *)v32);
        v8 = *((_DWORD *)this + 25);
        v9 = -1;
        if ( v7 > v8 )
          v9 = 1;
        v10 = v9 + v8;
        *((_DWORD *)this + 25) = v10;
      }
      while ( v7 != v10 );
    }
    v11 = (int)v6;
    if ( (int)v6 != *((_DWORD *)this + 26) )
    {
      do
      {
        MPL_event::MPL_event((MPL_event *)v32);
        v30 = v11 - *((_DWORD *)this + 26);
        Network_manager::get_position_grid_index_y_change_event(
          (Network_manager *)&network_manager,
          (MPL_event *)v32,
          (const int *)this + 2,
          &v30);
        Server_network::broadcast_event_to_players_on_map((Server_network *)&unk_3D97A8, (const MPL_event *)v32);
        v12 = *((_DWORD *)this + 26);
        v13 = -1;
        if ( v11 > v12 )
          v13 = 1;
        v14 = v13 + v12;
        *((_DWORD *)this + 26) = v14;
      }
      while ( v11 != v14 );
    }
    v15 = (int)v4;
    if ( (int)v4 != *((_DWORD *)this + 27) )
    {
      do
      {
        MPL_event::MPL_event((MPL_event *)v32);
        v29 = v15 - *((_DWORD *)this + 27);
        Network_manager::get_position_grid_index_z_change_event(
          (Network_manager *)&network_manager,
          (MPL_event *)v32,
          (const int *)this + 2,
          &v29);
        Server_network::broadcast_event_to_players_on_map((Server_network *)&unk_3D97A8, (const MPL_event *)v32);
        v16 = *((_DWORD *)this + 27);
        v17 = -1;
        if ( v15 > v16 )
          v17 = 1;
        v18 = v17 + v16;
        *((_DWORD *)this + 27) = v18;
      }
      while ( v15 != v18 );
    }
    if ( *((int *)this + 68) < 1 || *((_DWORD *)this + 10) == 1 )
    {
      v28 = 0;
      v27 = 0;
      v19 = *((float *)this + 17);
      v20 = *((float *)this + 18);
      v21 = *((float *)this + 16);
      v22 = (float)*((int *)this + 25) * 20.0;
      v23 = (float)*((int *)this + 26) * 20.0;
      v25 = 0;
      v26[0] = v21 - v22;
      v26[1] = v19 - v23;
      v26[2] = v20 - (float)((float)(int)v4 * 20.0);
      Multiplayer_data::set_server_value(multiplayer_data, &v28, (char *)this + 8, &v27, v26, &v25);
    }
  }
  return _stack_chk_guard;
}
