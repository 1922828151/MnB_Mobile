/*
 * func-name: _ZN14Client_network38client_consume_inputs_from_multiplayerERKb
 * func-address: 0xc32e8
 * export-type: decompile
 * callers: 0x14828c, 0x258880
 * callees: 0x50e24, 0x512f8, 0x51de4, 0xb6ac4, 0xcc8d0, 0xcf268, 0x1543cc, 0x1547fc
 */

int __fastcall Client_network::client_consume_inputs_from_multiplayer(Client_network *this, const bool *a2)
{
  int v4; // r2
  unsigned int v5; // r3
  int v6; // r6
  Client_network *v7; // r4
  const bool *v8; // r5
  int v9; // r7
  double v11; // r0
  int *v12; // r3
  int v13; // r11
  double v14; // d8
  double v15; // d9
  double v16; // d10
  int *v17; // r10
  int v18; // r0
  bool v19; // fnf
  char *v20; // r0
  _DWORD *v21; // r0
  int v22; // t1
  char *v23; // r7
  const bool *v24; // r10
  int v25; // r6
  Client_network *v26; // r5
  int *v27; // r4
  char *v28; // r0
  int v29; // t1
  char *v30; // r7
  unsigned int v31; // r3
  int v33; // [sp+2Ch] [bp-54h] BYREF
  char v34; // [sp+33h] [bp-4Dh] BYREF
  int v35; // [sp+34h] [bp-4Ch] BYREF

  pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
  v4 = 1;
  __dmb(0xBu);
  do
    v5 = __ldrex(dword_3D9774);
  while ( __strex(v5 - 1, dword_3D9774) );
  __dmb(0xBu);
  v6 = dword_3D978C;
  v7 = this;
  v8 = a2;
  if ( dword_3D978C && !byte_7BAD0C )
  {
    v9 = 0;
    v34 = 1;
    do
    {
      if ( mbnet_protocol_receive_incoming_commands(v6, &v34, v4) < 1 )
        break;
    }
    while ( v9++ < 1000 );
  }
  v11 = COERCE_DOUBLE(DXUtil_Timer(5));
  v33 = 0;
  v12 = &v33;
  v13 = 0;
  v14 = v11 + -20.0;
  v15 = v11 + -3.0;
  v16 = v11 + -1.0;
  do
  {
    if ( !((unsigned __int8)byte_7BAD0C | v13) || byte_7BAD0C != 0 && v13 != 0 )
    {
      v17 = v12;
      v18 = *(int *)((char *)&multiplayer_data[74] + v13 * (_DWORD)&stru_101D8);
      if ( v18 )
      {
        if ( v18 == 2 )
          v19 = *(double *)((char *)&multiplayer_data[15618] + v13 * (_DWORD)&stru_101D8) < v14;
        else
          v19 = *(double *)((char *)&multiplayer_data[15618] + v13 * (_DWORD)&stru_101D8) < v15;
        if ( v19
          || *((_BYTE *)&multiplayer_data[82] + v13 * (_DWORD)&stru_101D8)
          && (*(double *)((char *)&multiplayer_data[15618] + v13 * (_DWORD)&stru_101D8) < v16
           || (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2
                                                              * *(int *)((char *)&multiplayer_data[84]
                                                                       + v13 * (_DWORD)&stru_101D8)]
                                     - *(_QWORD *)((char *)&multiplayer_data[86] + v13 * (_DWORD)&stru_101D8))
                    / 100000.0) >= 0.0) )
        {
          v30 = (char *)multiplayer_data + v13 * (_DWORD)&stru_101D8;
          v35 = 0;
          Network_player::set_active_state((Network_player *)(v30 + 296), &v35);
          *((_QWORD *)v30 + 39) = (_QWORD)&unk_4C4B40 + *(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)v30 + 76)];
          Network_player::reset((Network_player *)(v30 + 296));
          v12 = v17;
        }
        else
        {
          v20 = (char *)multiplayer_data + v13 * (_DWORD)&stru_101D8;
          v22 = *((_DWORD *)v20 + 15460);
          v21 = v20 + 61840;
          if ( v22 <= 0 )
          {
            v24 = v8;
            v26 = v7;
          }
          else
          {
            v23 = (char *)&unk_7C2670;
            v24 = v8;
            v25 = 0;
            v26 = v7;
            do
            {
              v27 = v12;
              Client_network::network_client_process_incoming_packet(
                v26,
                v12,
                (Network_buffer *)&v23[v13 * (_DWORD)&stru_101D8],
                v24);
              v13 = v33;
              v23 += 1536;
              ++v25;
              v12 = v27;
              v28 = (char *)multiplayer_data + v33 * (_DWORD)&stru_101D8;
              v29 = *((_DWORD *)v28 + 15460);
              v21 = v28 + 61840;
            }
            while ( v25 < v29 );
          }
          v7 = v26;
          v8 = v24;
          *v21 = 0;
        }
      }
    }
    v33 = ++v13;
  }
  while ( v13 < 250 );
  unk_1777DC4 = 1;
  __dmb(0xBu);
  do
    v31 = __ldrex(dword_3D9774);
  while ( __strex(v31 + 1, dword_3D9774) );
  __dmb(0xBu);
  return pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
}
