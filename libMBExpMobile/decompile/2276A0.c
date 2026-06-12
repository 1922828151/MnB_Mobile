/*
 * func-name: _ZN14Server_network31send_existing_objects_to_playerERKi
 * func-address: 0x2276a0
 * export-type: decompile
 * callers: 0x2230f0
 * callees: 0x512bc, 0x51de4, 0x141060, 0x14ad40, 0x14af2c, 0x14b100, 0x14b268, 0x14c274, 0x14e24c, 0x14e344, 0x14f424, 0x14f8a8, 0x1549d0
 */

int __fastcall Server_network::send_existing_objects_to_player(Server_network *this, const int *a2)
{
  Elf32_Sym *v3; // r11
  int v4; // r0
  int j; // r1
  _DWORD *v6; // r0
  int v7; // r2
  unsigned int v8; // r1
  int v9; // r2
  int v10; // r1
  int v11; // r3
  __int16 v12; // r5
  int v13; // r2
  int k; // r1
  unsigned int m; // r1
  int v16; // r3
  int v17; // r2
  __int16 v18; // r2
  int *v19; // r3
  unsigned int v20; // r6
  int v21; // r1
  int v22; // r2
  bool v23; // zf
  signed int v24; // r0
  unsigned int n; // r3
  int v26; // r6
  int v27; // r5
  int v28; // r4
  int *v29; // r6
  unsigned int ii; // r1
  MPL_event *v31; // r9
  int v32; // r0
  MPL_event *v33; // r6
  unsigned int v34; // r9
  int v35; // r10
  int v36; // r1
  int v37; // r4
  char *v38; // r7
  int v39; // r4
  char *v40; // r7
  _BYTE v42[552]; // [sp+20h] [bp-900h] BYREF
  int v43; // [sp+248h] [bp-6D8h] BYREF
  float v44; // [sp+24Ch] [bp-6D4h] BYREF
  char v45; // [sp+250h] [bp-6D0h] BYREF
  unsigned int v46; // [sp+478h] [bp-4A8h] BYREF
  int v47; // [sp+47Ch] [bp-4A4h] BYREF
  int v48; // [sp+480h] [bp-4A0h] BYREF
  unsigned int v49; // [sp+484h] [bp-49Ch] BYREF
  int v50; // [sp+488h] [bp-498h] BYREF
  int v51; // [sp+48Ch] [bp-494h] BYREF
  _BYTE v52[556]; // [sp+490h] [bp-490h] BYREF
  int v53; // [sp+6BCh] [bp-264h] BYREF
  _BYTE v54[320]; // [sp+6C0h] [bp-260h] BYREF
  int i; // [sp+8E8h] [bp-38h] BYREF

  v3 = &stru_101D8;
  for ( i = 0; i < 2; ++i )
  {
    MPL_event::MPL_event((MPL_event *)v54);
    Network_manager::get_team_data_event((Network_manager *)network_manager, (MPL_event *)v54, &i);
    Network_player::add_event_to_send((char *)&multiplayer_data[74] + *a2 * (_DWORD)&stru_101D8, (const MPL_event *)v54);
  }
  v4 = 0;
  v53 = 0;
  do
  {
    if ( *(int *)((char *)&multiplayer_data[74] + v4 * (_DWORD)&stru_101D8) == 2
      && *(int *)((char *)&multiplayer_data[15568] + v4 * (_DWORD)&stru_101D8) == 1 )
    {
      MPL_event::MPL_event((MPL_event *)v54);
      Network_manager::get_create_new_player_event(
        (Network_manager *)network_manager,
        (MPL_event *)v54,
        &v53,
        (const rglString *)&dword_7BAE08[v53 * (_DWORD)&stru_101D8 + 61556],
        (unsigned int *)&dword_7BAE08[v53 * (_DWORD)&stru_101D8 + 61844],
        (int *)&dword_7BAE08[v53 * (_DWORD)&stru_101D8 + 61848],
        (unsigned __int64 *)&dword_7BAE08[v53 * (_DWORD)&stru_101D8 + 61856],
        (int *)&dword_7BAE08[v53 * (_DWORD)&stru_101D8 + 61964],
        (int *)&dword_7BAE08[v53 * (_DWORD)&stru_101D8 + 61968]);
      Network_player::add_event_to_send(&dword_7BAE08[*a2 * (_DWORD)&stru_101D8], (const MPL_event *)v54);
      MPL_event::MPL_event((MPL_event *)v52);
      Network_manager::get_player_data_event((Network_manager *)network_manager, (MPL_event *)v52, &v53);
      Network_player::add_event_to_send(&dword_7BAE08[*a2 * (_DWORD)&stru_101D8], (const MPL_event *)v52);
      v4 = v53;
    }
    v53 = ++v4;
  }
  while ( v4 < 250 );
  j = 0;
  v6 = (_DWORD *)cur_mission;
  v7 = *(_DWORD *)(cur_mission + 4);
  if ( v7 >= 1 )
  {
    for ( j = 0; j < v7; ++j )
    {
      if ( *(_DWORD *)(24240 * (j & 0xF)
                     + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)j >> 2) & 0x3FFFFFFC))
                     + 4) )
        break;
    }
  }
  v51 = j;
  if ( j < *(_DWORD *)(cur_mission + 4) )
  {
LABEL_13:
    MPL_event::MPL_event((MPL_event *)v54);
    Network_manager::get_create_new_agent_event((Network_manager *)network_manager, (MPL_event *)v54, &v51);
    Network_player::add_event_to_send((char *)&multiplayer_data[74] + *a2 * (_DWORD)&stru_101D8, (const MPL_event *)v54);
    v8 = v51;
    v6 = (_DWORD *)cur_mission;
    v9 = *(_DWORD *)(cur_mission + 24);
    if ( *(float *)(24240 * (v51 & 0xF) + *(_DWORD *)(v9 + (((unsigned int)v51 >> 2) & 0x3FFFFFFC)) + 23520) != 1.0 )
    {
      MPL_event::MPL_event((MPL_event *)v54);
      Network_manager::get_change_agent_modifier_event(
        (Network_manager *)network_manager,
        (MPL_event *)v54,
        0,
        v51,
        *(float *)(24240 * (v51 & 0xF)
                 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v51 >> 2) & 0x3FFFFFFC))
                 + 23520));
      Network_player::add_event_to_send(
        (char *)&multiplayer_data[74] + *a2 * (_DWORD)&stru_101D8,
        (const MPL_event *)v54);
      v6 = (_DWORD *)cur_mission;
      v8 = v51;
      v9 = *(_DWORD *)(cur_mission + 24);
    }
    if ( *(float *)(24240 * (v8 & 0xF) + *(_DWORD *)(v9 + ((v8 >> 2) & 0x3FFFFFFC)) + 23524) != 1.0 )
    {
      MPL_event::MPL_event((MPL_event *)v54);
      Network_manager::get_change_agent_modifier_event(
        (Network_manager *)network_manager,
        (MPL_event *)v54,
        1,
        v51,
        *(float *)(24240 * (v51 & 0xF)
                 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v51 >> 2) & 0x3FFFFFFC))
                 + 23524));
      Network_player::add_event_to_send(
        (char *)&multiplayer_data[74] + *a2 * (_DWORD)&stru_101D8,
        (const MPL_event *)v54);
      v6 = (_DWORD *)cur_mission;
      v8 = v51;
      v9 = *(_DWORD *)(cur_mission + 24);
    }
    if ( *(float *)(24240 * (v8 & 0xF) + *(_DWORD *)(v9 + ((v8 >> 2) & 0x3FFFFFFC)) + 23528) != 1.0 )
    {
      MPL_event::MPL_event((MPL_event *)v54);
      Network_manager::get_change_agent_modifier_event(
        (Network_manager *)network_manager,
        (MPL_event *)v54,
        2,
        v51,
        *(float *)(24240 * (v51 & 0xF)
                 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v51 >> 2) & 0x3FFFFFFC))
                 + 23528));
      Network_player::add_event_to_send(
        (char *)&multiplayer_data[74] + *a2 * (_DWORD)&stru_101D8,
        (const MPL_event *)v54);
      v6 = (_DWORD *)cur_mission;
      v8 = v51;
      v9 = *(_DWORD *)(cur_mission + 24);
    }
    if ( *(float *)(24240 * (v8 & 0xF) + *(_DWORD *)(v9 + ((v8 >> 2) & 0x3FFFFFFC)) + 23532) != 1.0 )
    {
      MPL_event::MPL_event((MPL_event *)v54);
      Network_manager::get_change_agent_modifier_event(
        (Network_manager *)network_manager,
        (MPL_event *)v54,
        3,
        v51,
        *(float *)(24240 * (v51 & 0xF)
                 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v51 >> 2) & 0x3FFFFFFC))
                 + 23532));
      Network_player::add_event_to_send(
        (char *)&multiplayer_data[74] + *a2 * (_DWORD)&stru_101D8,
        (const MPL_event *)v54);
      v6 = (_DWORD *)cur_mission;
      v8 = v51;
    }
    v10 = v8 + 1;
    while ( 1 )
    {
      v51 = v10;
      if ( v10 >= v6[1] )
        break;
      v11 = ((unsigned int)v10 >> 2) & 0x3FFFFFFC;
      v12 = v10++ & 0xF;
      if ( *(_DWORD *)(24240 * v12 + *(_DWORD *)(v6[6] + v11) + 4) )
        goto LABEL_13;
    }
  }
  v13 = v6[14];
  k = 0;
  if ( v13 >= 1 )
  {
    for ( k = 0; k < v13; ++k )
    {
      if ( *(_DWORD *)(8456 * (k & 0xF) + *(_DWORD *)(v6[19] + (((unsigned int)k >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  v50 = k;
  if ( k < v6[14] )
  {
LABEL_30:
    if ( !*(_DWORD *)(8456 * (k & 0xF) + *(_DWORD *)(v6[19] + (((unsigned int)k >> 2) & 0x3FFFFFFC)) + 8292) )
    {
      MPL_event::MPL_event((MPL_event *)v54);
      Network_manager::get_create_new_missile_event((Network_manager *)network_manager, (MPL_event *)v54, &v50);
      Network_player::add_event_to_send(
        (char *)&multiplayer_data[74] + *a2 * (_DWORD)&stru_101D8,
        (const MPL_event *)v54);
      k = v50;
      v6 = (_DWORD *)cur_mission;
    }
    while ( 1 )
    {
      v50 = ++k;
      if ( k >= v6[14] )
        break;
      if ( *(_DWORD *)(8456 * (k & 0xF) + *(_DWORD *)(v6[19] + (((unsigned int)k >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_30;
    }
  }
  m = 0;
  v16 = v6[12489];
  if ( v16 >= 1 )
  {
    for ( m = 0; (int)m < v16; ++m )
    {
      if ( *(_DWORD *)(664 * (m & 0xF) + *(_DWORD *)(v6[12494] + ((m >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  v49 = m;
  v17 = v6[12489];
  if ( (int)m < v17 )
  {
LABEL_40:
    v18 = m & 0xF;
    v19 = v6 + 12494;
    v20 = m >> 4;
    if ( *(_DWORD *)(664 * (m & 0xF) + *(_DWORD *)(v6[12494] + 4 * (m >> 4)) + 16) == 2 )
    {
      v48 = -1;
      v21 = *v19;
      v22 = *(_DWORD *)(664 * v18 + *(_DWORD *)(*v19 + 4 * v20) + 600);
      v23 = v22 == 0;
      if ( v22 )
      {
        v22 = *(_DWORD *)(v22 + 332);
        v23 = v22 == 0;
      }
      if ( !v23 )
      {
        v24 = v6[12489];
        for ( n = 0; (int)n < v24; ++n )
        {
          if ( *(_DWORD *)(664 * (n & 0xF) + *(_DWORD *)(v21 + ((n >> 2) & 0x3FFFFFFC)) + 4) )
            break;
        }
        v26 = -1;
        if ( (int)n < v24 )
        {
          v27 = *(_DWORD *)(664 * (n & 0xF) + *(_DWORD *)(v21 + ((n >> 2) & 0x3FFFFFFC)) + 600);
LABEL_49:
          if ( v27 == v22 )
          {
            v26 = n;
          }
          else
          {
            while ( (int)++n < v24 )
            {
              v28 = 664 * (n & 0xF) + *(_DWORD *)(v21 + ((n >> 2) & 0x3FFFFFFC));
              if ( *(_DWORD *)(v28 + 4) )
              {
                v27 = *(_DWORD *)(v28 + 600);
                goto LABEL_49;
              }
            }
          }
        }
        v48 = v26;
      }
      MPL_event::MPL_event((MPL_event *)v54);
      v47 = -1;
      Network_manager::get_create_new_mission_object_event(
        (Network_manager *)network_manager,
        (MPL_event *)v54,
        (int *)&v49,
        &v48,
        &v47,
        (const bool *)(664 * (v49 & 0xF)
                     + *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + ((v49 >> 2) & 0x3FFFFFFC))
                     + 624));
      Network_player::add_event_to_send(
        (char *)&multiplayer_data[74] + *a2 * (_DWORD)&stru_101D8,
        (const MPL_event *)v54);
      v6 = (_DWORD *)cur_mission;
      m = v49;
    }
    v29 = v6 + 12489;
    while ( 1 )
    {
      v49 = ++m;
      v17 = *v29;
      if ( (int)m >= *v29 )
        break;
      if ( *(_DWORD *)(664 * (m & 0xF) + *(_DWORD *)(v6[12494] + ((m >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_40;
    }
    v3 = &stru_101D8;
  }
  ii = 0;
  if ( v17 >= 1 )
  {
    for ( ii = 0; (int)ii < v17; ++ii )
    {
      if ( *(_DWORD *)(664 * (ii & 0xF) + *(_DWORD *)(v6[12494] + ((ii >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  v46 = ii;
  if ( (signed int)ii < v6[12489] )
  {
    v31 = (MPL_event *)&v45;
LABEL_67:
    v32 = 664 * (ii & 0xF) + *(_DWORD *)(v6[12494] + ((ii >> 2) & 0x3FFFFFFC));
    if ( *(int *)(v32 + 360) < 0 )
    {
      if ( *(_DWORD *)(v32 + 16) != 2
        && (*(float *)(v32 + 200) != *(float *)(v32 + 72)
         || *(float *)(v32 + 204) != *(float *)(v32 + 76)
         || *(float *)(v32 + 208) != *(float *)(v32 + 80)
         || *(float *)(v32 + 168) != *(float *)(v32 + 40)
         || *(float *)(v32 + 172) != *(float *)(v32 + 44)
         || *(float *)(v32 + 176) != *(float *)(v32 + 48)
         || *(float *)(v32 + 184) != *(float *)(v32 + 56)
         || *(float *)(v32 + 188) != *(float *)(v32 + 60)
         || *(float *)(v32 + 192) != *(float *)(v32 + 64)) )
      {
        MPL_event::MPL_event((MPL_event *)v42);
        Network_manager::get_prop_instance_set_position_event(
          (int)network_manager,
          (MPL_event *)v42,
          (int *)&v46,
          664 * (v46 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + ((v46 >> 2) & 0x3FFFFFFC)) + 24);
        v39 = 249;
        v40 = (char *)&unk_7CAFE0;
        do
        {
          Network_player::add_event_to_send(v40, (const MPL_event *)v42);
          v40 = (char *)v3 + (_DWORD)v40;
          --v39;
        }
        while ( v39 );
      }
    }
    else
    {
      v33 = v31;
      MPL_event::MPL_event(v31);
      v34 = (v46 >> 2) & 0x3FFFFFFC;
      v35 = 664 * (v46 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + v34);
      v44 = *(float *)(v35 + 364)
          + (float)((float)(rgl_cur_msec[*(_DWORD *)(v35 + 368)] - *(_QWORD *)(v35 + 376)) / -100000.0);
      v43 = *(unsigned __int8 *)(664 * (v46 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + v34) + 396);
      v36 = *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + v34);
      v31 = v33;
      Network_manager::get_setup_continuous_animation_event(
        (int)network_manager,
        v33,
        (int *)&v46,
        v35 + 24,
        v35 + 216,
        &v44,
        &v43,
        (const float *)(664 * (v46 & 0xF) + v36 + 388));
      v37 = 249;
      v38 = (char *)&unk_7CAFE0;
      do
      {
        Network_player::add_event_to_send(v38, v33);
        v38 = (char *)v3 + (_DWORD)v38;
        --v37;
      }
      while ( v37 );
    }
    ii = v46;
    v6 = (_DWORD *)cur_mission;
    while ( 1 )
    {
      v46 = ++ii;
      if ( (signed int)ii >= *(_DWORD *)(cur_mission + 49956) )
        break;
      if ( *(_DWORD *)(664 * (ii & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 49976) + ((ii >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_67;
    }
  }
  return _stack_chk_guard;
}
