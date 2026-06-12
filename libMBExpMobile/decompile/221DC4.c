/*
 * func-name: _ZN14Server_network38server_consume_inputs_from_multiplayerEv
 * func-address: 0x221dc4
 * export-type: decompile
 * callers: 0x14828c, 0x258880
 * callees: 0x50e24, 0x512f8, 0x51de4, 0x90b20, 0x90c24, 0xcc8d0, 0xcf268, 0x2222ac, 0x222624
 */

int __fastcall Server_network::server_consume_inputs_from_multiplayer(Server_network *this)
{
  int result; // r0
  unsigned int v2; // r2
  unsigned __int8 *v3; // r5
  int v4; // r4
  double v6; // r0
  int v7; // r6
  double v8; // d8
  double v9; // d9
  double v10; // d10
  int v11; // r0
  float v12; // r0
  bool v13; // fnf
  char *v14; // r11
  _DWORD *v15; // r11
  int v16; // t1
  int v17; // r7
  int *v18; // r0
  int *v19; // r6
  int *v20; // r4
  int v21; // r0
  Agent *v22; // r0
  Agent *v23; // r0
  unsigned int v24; // r3
  float v26; // [sp+14h] [bp-94h] BYREF
  __int64 v27; // [sp+18h] [bp-90h]
  __int64 v28; // [sp+20h] [bp-88h] BYREF
  float v29; // [sp+28h] [bp-80h] BYREF
  __int64 v30; // [sp+2Ch] [bp-7Ch]
  __int64 v31; // [sp+34h] [bp-74h]
  __int64 v32; // [sp+3Ch] [bp-6Ch]
  __int64 v33; // [sp+44h] [bp-64h]
  int v34; // [sp+50h] [bp-58h] BYREF
  char v35; // [sp+57h] [bp-51h] BYREF

  result = dword_3D978C;
  if ( dword_3D978C )
  {
    pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
    __dmb(0xBu);
    do
      v2 = __ldrex(dword_3D9774);
    while ( __strex(v2 - 1, dword_3D9774) );
    __dmb(0xBu);
    v3 = (unsigned __int8 *)dword_3D978C;
    v4 = 0;
    v35 = 1;
    do
    {
      if ( mbnet_protocol_receive_incoming_commands(v3, &v35) < 1 )
        break;
    }
    while ( v4++ < 1000 );
    v6 = COERCE_DOUBLE(DXUtil_Timer(5));
    v7 = 1;
    v34 = 1;
    v8 = v6 + -20.0;
    v9 = v6 + -3.0;
    v10 = v6 + -1.0;
    do
    {
      v11 = *(int *)((char *)&multiplayer_data[74] + v7 * (_DWORD)&stru_101D8);
      if ( v11 )
      {
        if ( v11 == 2 )
        {
          LODWORD(v12) = (char *)&multiplayer_data[15618] + v7 * (_DWORD)&stru_101D8;
          v13 = *(double *)LODWORD(v12) < v8;
        }
        else
        {
          LODWORD(v12) = (char *)&multiplayer_data[15618] + v7 * (_DWORD)&stru_101D8;
          v13 = *(double *)LODWORD(v12) < v9;
        }
        if ( v13
          || *((_BYTE *)&multiplayer_data[82] + v7 * (_DWORD)&stru_101D8)
          && ((LODWORD(v12) = (char *)&multiplayer_data[15618] + v7 * (_DWORD)&stru_101D8, *(double *)LODWORD(v12) < v10)
           || (v12 = (float)(rgl_cur_msec[*(int *)((char *)&multiplayer_data[84] + v7 * (_DWORD)&stru_101D8)]
                           - *(_QWORD *)((char *)&multiplayer_data[86] + v7 * (_DWORD)&stru_101D8)),
               (float)(v12 / 100000.0) >= 0.0)) )
        {
          Server_network::disconnect_player_immediate((Server_network *)LODWORD(v12), &v34);
        }
        else
        {
          v30 = 0x3F80000000000000LL;
          v14 = (char *)multiplayer_data + v7 * (_DWORD)&stru_101D8;
          v32 = 0;
          v33 = 0;
          LODWORD(v31) = 0;
          v29 = 0.0;
          v16 = *((_DWORD *)v14 + 15460);
          v15 = v14 + 61840;
          if ( v16 >= 1 )
          {
            v17 = 0;
            v18 = &multiplayer_data[16502 * v7];
            v19 = v18 + 7780;
            v20 = v18 + 15563;
            do
            {
              if ( v19[379] >= 2 )
              {
                if ( *v20 >= 0 && *(_DWORD *)(cur_mission + 8) > *v20 )
                {
                  v21 = 24240 * (*v20 & 0xF)
                      + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)*v20 >> 2) & 0x3FFFFFFC));
                  if ( *(_DWORD *)(v21 + 4) )
                    HIDWORD(v33) = *(_DWORD *)(v21 + 24228);
                }
                Server_network::receive_client_actions(this, (Network_buffer *)v19, (Control_rec *)&v29, &v34);
                if ( *v20 >= 0 && *(_DWORD *)(cur_mission + 8) > *v20 )
                {
                  v22 = (Agent *)(24240 * (*v20 & 0xF)
                                + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)*v20 >> 2) & 0x3FFFFFFC)));
                  if ( *((_DWORD *)v22 + 1) )
                  {
                    if ( !*((_DWORD *)v22 + 10) )
                    {
                      v27 = v30;
                      v28 = v31;
                      Agent::set_look_dir_z_server(v22, (float *)&v28);
                      v23 = (Agent *)(24240 * (*v20 & 0xF)
                                    + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                                + (((unsigned int)*v20 >> 2) & 0x3FFFFFFC)));
                      v26 = v29;
                      Agent::set_look_dirf_server(v23, &v26);
                      *(_QWORD *)(24240 * (*v20 & 0xF)
                                + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)*v20 >> 2) & 0x3FFFFFFC))
                                + 24224) = v33;
                    }
                  }
                }
              }
              v19 += 384;
              ++v17;
            }
            while ( v17 < *v15 );
          }
          *v15 = 0;
        }
      }
      v7 = v34 + 1;
      v34 = v7;
    }
    while ( v7 < 250 );
    unk_1777DC4 = 1;
    __dmb(0xBu);
    do
      v24 = __ldrex(dword_3D9774);
    while ( __strex(v24 + 1, dword_3D9774) );
    __dmb(0xBu);
    return pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
  }
  return result;
}
