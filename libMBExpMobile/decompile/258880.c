/*
 * func-name: _ZN11Application9FrameMoveEv
 * func-address: 0x258880
 * export-type: decompile
 * callers: 0x25861c
 * callees: 0x50e24, 0x51190, 0x512f8, 0xc32e8, 0xc3724, 0xc37ac, 0x140c9c, 0x151cd0, 0x20c1b0, 0x213198, 0x221dc4, 0x2222ac, 0x2285c8, 0x22bd54, 0x22c5e8, 0x25d8e0, 0x25e910, 0x25ec88, 0x25ee30
 */

int *__fastcall Application::FrameMove(Application *this)
{
  float v2; // s16
  Game_window *v3; // r0
  Application *v4; // r0
  int v5; // r1
  int v6; // r0
  unsigned int v7; // r3
  int v8; // r0
  int v9; // r2
  int v10; // r6
  unsigned int v11; // r5
  unsigned int v12; // r3
  unsigned int v13; // r3
  _DWORD *v14; // r0
  _DWORD *v15; // r2
  int v16; // r8
  unsigned int v17; // r9
  unsigned int v18; // r2
  void *v19; // r0
  unsigned int v20; // r3
  _DWORD *v21; // r0
  _DWORD *v22; // r2
  int v23; // r6
  unsigned int v24; // r7
  unsigned int v25; // r2
  int *result; // r0
  bool v27; // [sp+7h] [bp-31h] BYREF

  rgl_increment_cur_tick_no();
  v2 = *(double *)this;
  if ( v2 > 0.1 )
    v2 = 0.1;
  Application::FrameMove(void)::dt_accum = v2;
  *(_DWORD *)(cur_mission + 36) = 49;
  *(_QWORD *)&rgl_delta_msec = (__int64)(float)(v2 * 100000.0);
  rgl_cur_msec[0] += (__int64)(float)(v2 * 100000.0);
  rgl_dt = v2;
  dword_3EA924 = *((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = -1;
  *(_DWORD *)(cur_mission + 36) = 50;
  rglWindow_manager::tick((rglWindow_manager *)rgl_window_manager, v2);
  *(_DWORD *)(cur_mission + 36) = 51;
  rglKeys::tick((rglKeys *)rgl_keys, v2);
  rglSound_manager::tick(&rgl_sound_manager);
  *(_DWORD *)(cur_mission + 36) = 52;
  if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
  {
    v27 = 1;
    Client_network::client_consume_inputs_from_multiplayer((Client_network *)&unk_3D9808, &v27);
  }
  *(_DWORD *)(cur_mission + 36) = 53;
  if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
  {
    Server_network::server_consume_inputs_from_multiplayer((Server_network *)&unk_3D97A8);
    Server_network::handle_packet_losses((Server_network *)&unk_3D97A8);
  }
  v3 = (Game_window *)cur_mission;
  *(_DWORD *)(cur_mission + 36) = 54;
  v4 = (Application *)Game_window::handle_common_input(v3);
  Application::check_module_url_responses(v4);
  v5 = dword_7BAB74;
  if ( dword_7BAB74 == dword_7BAB78 )
    v5 = *(_DWORD *)(dword_7BAB80 - 4) + 512;
  v6 = *(_DWORD *)&game_screen[4 * *(_DWORD *)(v5 - 4) + 4];
  (*(void (__fastcall **)(int, float))(*(_DWORD *)v6 + 24))(v6, COERCE_FLOAT(LODWORD(v2)));
  *(_DWORD *)(cur_mission + 36) = 55;
  pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
  __dmb(0xBu);
  do
    v7 = __ldrex(dword_3D9774);
  while ( __strex(v7 - 1, dword_3D9774) );
  __dmb(0xBu);
  v8 = unk_1777E4C;
  v9 = unk_1777E50;
  if ( unk_1777E50 == unk_1777E4C )
  {
    v8 = unk_1777E50;
  }
  else
  {
    v10 = 0;
    v11 = 0;
    do
    {
      if ( *(int *)((char *)&multiplayer_data[74] + *(_DWORD *)(v8 + v10) * (_DWORD)&stru_101D8) )
      {
        Multiplayer_data::kick_player_later_with_notification(
          (Multiplayer_data *)multiplayer_data,
          (const int *)(v8 + v10));
        v8 = unk_1777E4C;
        v9 = unk_1777E50;
      }
      ++v11;
      v10 += 4;
    }
    while ( v11 < (v9 - v8) >> 2 );
  }
  unk_1777E50 = v8;
  __dmb(0xBu);
  do
    v12 = __ldrex(dword_3D9774);
  while ( __strex(v12 + 1, dword_3D9774) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
  if ( cur_mission )
    *(_DWORD *)(cur_mission + 36) = 46;
  if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
  {
    pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
    __dmb(0xBu);
    do
      v13 = __ldrex(dword_3D9774);
    while ( __strex(v13 - 1, dword_3D9774) );
    __dmb(0xBu);
    v14 = (_DWORD *)unk_1777E40;
    v15 = dword_1777E44;
    if ( dword_1777E44 == (_DWORD *)unk_1777E40 )
    {
      v14 = dword_1777E44;
    }
    else
    {
      v16 = 0;
      v17 = 0;
      do
      {
        if ( *(int *)((char *)&multiplayer_data[74] + v14[v16] * (_DWORD)&stru_101D8) )
        {
          Server_network::disconnect_player_immediate((Server_network *)&unk_3D97A8, &v14[v16]);
          v14 = (_DWORD *)unk_1777E40;
          v15 = dword_1777E44;
        }
        ++v17;
        ++v16;
      }
      while ( v17 < v15 - v14 );
    }
    dword_1777E44 = v14;
    Server_network::update_server_game_state((int)&unk_3D97A8, (_DWORD *)(cur_mission + 4), (int)dword_7BAE08);
    Server_network::server_produce_outputs_to_multiplayer_all((Server_network *)&unk_3D97A8);
    __dmb(0xBu);
    do
      v18 = __ldrex(dword_3D9774);
    while ( __strex(v18 + 1, dword_3D9774) );
    __dmb(0xBu);
    pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
  }
  if ( cur_mission )
    *(_DWORD *)(cur_mission + 36) = 47;
  v19 = off_7B8FDC;
  if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
  {
    pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
    __dmb(0xBu);
    do
      v20 = __ldrex(dword_3D9774);
    while ( __strex(v20 - 1, dword_3D9774) );
    __dmb(0xBu);
    v21 = (_DWORD *)unk_1777E40;
    v22 = dword_1777E44;
    if ( dword_1777E44 == (_DWORD *)unk_1777E40 )
    {
      v21 = dword_1777E44;
    }
    else
    {
      v23 = 0;
      v24 = 0;
      do
      {
        if ( *(int *)((char *)&multiplayer_data[74] + v21[v23] * (_DWORD)&stru_101D8) )
        {
          Client_network::disconnect_player_immediate((Client_network *)&unk_3D9808, &v21[v23]);
          v21 = (_DWORD *)unk_1777E40;
          v22 = dword_1777E44;
        }
        ++v24;
        ++v23;
      }
      while ( v24 < v22 - v21 );
    }
    dword_1777E44 = v21;
    Client_network::client_produce_outputs_to_multiplayer_all((Client_network *)&unk_3D9808);
    __dmb(0xBu);
    do
      v25 = __ldrex(dword_3D9774);
    while ( __strex(v25 + 1, dword_3D9774) );
    __dmb(0xBu);
    pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
    v19 = off_7B8FDC;
  }
  if ( v19 )
    Network_manager::update_statistics((Network_manager *)network_manager);
  if ( cur_mission )
    *(_DWORD *)(cur_mission + 36) = 48;
  result = rgl_keys;
  dword_450994 = dword_450990;
  dword_4506D4 = dword_4506D0;
  dword_4506F4 = dword_4506F0;
  dword_450714 = dword_450710;
  dword_450734 = dword_450730;
  dword_450754 = dword_450750;
  dword_450774 = dword_450770;
  dword_450794 = dword_450790;
  dword_4507B4 = dword_4507B0;
  dword_4507D4 = dword_4507D0;
  dword_4507F4 = dword_4507F0;
  dword_450814 = dword_450810;
  dword_450834 = dword_450830;
  dword_450854 = dword_450850;
  dword_450874 = dword_450870;
  dword_450894 = dword_450890;
  dword_4508B4 = dword_4508B0;
  dword_4508D4 = dword_4508D0;
  dword_4508F4 = dword_4508F0;
  dword_450914 = dword_450910;
  dword_450934 = dword_450930;
  return result;
}
