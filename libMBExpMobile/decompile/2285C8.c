/*
 * func-name: _ZN14Server_network41server_produce_outputs_to_multiplayer_allEv
 * func-address: 0x2285c8
 * export-type: decompile
 * callers: 0x14828c, 0x258880
 * callees: 0x50e24, 0x512bc, 0x512f8, 0x51b44, 0xb5184, 0xb538c, 0xc6330, 0xcc8d0, 0xce6ac, 0x140c3c, 0x1416a4, 0x141750, 0x1417e0, 0x148018, 0x2222ac, 0x228364, 0x228f70, 0x22bb98, 0x22d038, 0x352e0c
 */

int __fastcall Server_network::server_produce_outputs_to_multiplayer_all(Server_network *this)
{
  int v1; // r5
  unsigned int v2; // r1
  float v3; // s0
  char *v4; // r1
  int v5; // r0
  char *v6; // r0
  int v7; // r1
  float *v8; // r0
  double v9; // d10
  int v10; // r2
  char *v11; // r4
  _DWORD *v12; // r4
  int v13; // t1
  int v14; // r0
  int *v15; // r9
  int v16; // r8
  char *v17; // r1
  unsigned int v18; // r10
  int *v19; // r7
  void **v20; // r11
  void **v21; // r5
  _BYTE *v22; // r6
  const void *v23; // r1
  void *v24; // r0
  char *v25; // r2
  int v26; // r0
  int v27; // r2
  char *v28; // r0
  int v29; // r5
  char *v30; // r4
  int appended; // r9
  int v32; // r7
  bool v33; // zf
  char *v34; // r0
  int v35; // t1
  int v36; // r1
  int v37; // r0
  int (*v38)(void); // r2
  int v39; // r3
  int v40; // r1
  void (*v41)(void); // r2
  int v42; // r3
  int v43; // r1
  int v44; // r0
  void (__fastcall *v45)(_DWORD, _DWORD); // r2
  int v46; // r3
  double v47; // d17
  float v48; // s0
  float v49; // s2
  char *v50; // r1
  int v51; // r0
  int v52; // r1
  unsigned int v53; // r2
  int v54; // r1
  unsigned int v55; // r3
  double *v58; // [sp+1Ch] [bp-694h]
  int v59; // [sp+20h] [bp-690h]
  int v60; // [sp+20h] [bp-690h]
  _DWORD *v61; // [sp+24h] [bp-68Ch]
  int v62; // [sp+2Ch] [bp-684h] BYREF
  int v63[3]; // [sp+30h] [bp-680h] BYREF
  __int16 v64; // [sp+3Eh] [bp-672h] BYREF
  _DWORD v65[2]; // [sp+40h] [bp-670h] BYREF
  int v66; // [sp+48h] [bp-668h] BYREF
  void *v67; // [sp+624h] [bp-8Ch]
  int *v68; // [sp+628h] [bp-88h]
  int v69; // [sp+62Ch] [bp-84h]
  int v70; // [sp+630h] [bp-80h]
  int v71; // [sp+638h] [bp-78h]
  int v72; // [sp+63Ch] [bp-74h]
  char *minimum_event_first_sent_packet_no; // [sp+640h] [bp-70h] BYREF
  int v74; // [sp+644h] [bp-6Ch] BYREF
  double v75; // [sp+648h] [bp-68h] BYREF
  int v76; // [sp+660h] [bp-50h] BYREF
  int v77; // [sp+664h] [bp-4Ch] BYREF
  unsigned __int16 v78; // [sp+66Ah] [bp-46h] BYREF

  pthread_mutex_lock((pthread_mutex_t *)&dword_3D9774[1]);
  v1 = 1;
  __dmb(0xBu);
  do
    v2 = __ldrex(dword_3D9774);
  while ( __strex(v2 - 1, dword_3D9774) );
  __dmb(0xBu);
  v75 = COERCE_DOUBLE(DXUtil_Timer(5));
  v74 = 1;
  do
  {
    v3 = 0.1;
    v4 = (char *)multiplayer_data + v1 * (_DWORD)&stru_101D8;
    v5 = *((_DWORD *)v4 + 74);
    v61 = v4 + 296;
    if ( v5 )
    {
      if ( v5 == 2 )
      {
        v6 = (char *)multiplayer_data + v1 * (_DWORD)&stru_101D8;
        v7 = (unsigned __int8)v6[62248];
        v8 = (float *)(v6 + 62576);
        if ( v7 )
        {
          v3 = (float)((float)*(unsigned __int16 *)((char *)&multiplayer_data[15635] + v1 * (_DWORD)&stru_101D8 + 2)
                     / 0.001)
             * 0.7;
          if ( v3 > 0.1 )
            v3 = 0.1;
          if ( *v8 > v3 )
            v3 = *v8;
        }
        else
        {
          v3 = *v8;
        }
      }
      v9 = v3;
      v58 = (double *)((char *)&multiplayer_data[15648] + v1 * (_DWORD)&stru_101D8);
      if ( v75 - v3 >= *v58 )
      {
        minimum_event_first_sent_packet_no = (char *)Network_common::get_minimum_event_first_sent_packet_no(
                                                       (Network_common *)&v74,
                                                       &elf_hash_bucket[502]);
        if ( minimum_event_first_sent_packet_no + 8000 <= (char *)off_1777DC0 )
        {
          Server_network::disconnect_player_immediate(
            (Server_network *)(minimum_event_first_sent_packet_no + 8000),
            &v74);
        }
        else
        {
          v59 = v1;
          v11 = (char *)multiplayer_data + v1 * (_DWORD)&stru_101D8;
          v13 = *((_DWORD *)v11 + 15596);
          v12 = v11 + 62384;
          v15 = v12 - 1;
          v14 = *(v12 - 1);
          if ( v13 != v14 )
          {
            v10 = 62392;
            if ( *(double *)((char *)&multiplayer_data[15598] + v1 * (_DWORD)&stru_101D8) < v75 )
            {
              v16 = 0;
              v17 = (char *)multiplayer_data + v1 * (_DWORD)&stru_101D8;
              v18 = 0;
              v19 = (int *)(v17 + 62368);
              v20 = (void **)(v17 + 62376);
              v21 = (void **)(v17 + 62372);
              v22 = v17 + 328;
              do
              {
                if ( !*v22 && (off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) || *v61) )
                {
                  v23 = (const void *)(v14 + v16);
                  v24 = *v21;
                  if ( *v21 == *v20 )
                  {
                    std::vector<MPL_event>::_M_emplace_back_aux<MPL_event const&>(v19, v23);
                  }
                  else
                  {
                    v25 = 0;
                    if ( v24 )
                    {
                      qmemcpy(v24, v23, 0x228u);
                      v25 = (char *)*v21;
                    }
                    *v21 = v25 + 552;
                  }
                }
                v14 = *v15;
                v10 = -1556147571;
                v16 += 552;
                ++v18;
              }
              while ( v18 < -1556147571 * ((*v12 - *v15) >> 3) );
              *v12 = v14;
              if ( *v61 )
                Multiplayer_data::disconnect_player_later((Multiplayer_data *)multiplayer_data, &v74);
            }
          }
          v65[0] = 0;
          v65[1] = 12000;
          v67 = 0;
          v68 = &v66;
          v69 = 0;
          v70 = 0;
          v71 = 0;
          v72 = 0;
          Network_common::packet_add_id((Network_common *)&v74, (Network_buffer *)v65, (Network_buffer *)v10);
          v26 = *(int *)((char *)&multiplayer_data[15557] + v74 * (_DWORD)&stru_101D8);
          if ( v26 <= 1 )
            v26 = 1;
          v76 = 0;
          v78 = (v26 - 1) % 0xFFDCu + 1;
          v77 = 16;
          Network_buffer::append_uint16((Network_buffer *)v65, &v78, &v77, &v76);
          v27 = v59;
          v28 = (char *)multiplayer_data + v59 * (_DWORD)&stru_101D8;
          v60 = v69;
          v64 = 0;
          v29 = v27;
          v30 = v28 + 62400;
          appended = rglRecycled_vector<Packet_contents_rec>::append_new(v28 + 62400);
          *(_DWORD *)appended = 0;
          *(_QWORD *)(appended + 8) = 0;
          *(_QWORD *)(appended + 16) = 0;
          v32 = Network_common::packet_add_events(
                  &v74,
                  (Network_buffer *)v65,
                  (int *)&minimum_event_first_sent_packet_no,
                  appended,
                  &v75,
                  &v64);
          v33 = *v61 == 1;
          if ( *v61 == 1 )
            v33 = v64 == 0;
          if ( v33 )
          {
            v50 = (char *)multiplayer_data + v29 * (_DWORD)&stru_101D8;
            v51 = *((_DWORD *)v50 + 15603);
            v52 = *((_DWORD *)v50 + 15604);
            if ( v52 != v51 )
            {
              v53 = (v52 - v51) >> 2;
              v54 = 0;
              while ( *(_DWORD *)(v51 + 4 * v54) != appended )
              {
                if ( ++v54 >= v53 )
                  goto LABEL_68;
              }
              rglRecycled_vector<Packet_contents_rec>::remove_at(v30, v54);
            }
          }
          else
          {
            v34 = (char *)multiplayer_data + v29 * (_DWORD)&stru_101D8;
            v34[62248] = v32 ^ 1;
            v35 = *((_DWORD *)v34 + 15655);
            v34 += 62620;
            *(_DWORD *)v34 = v35 + 1;
            *(_DWORD *)appended = v65[0];
            *(double *)(appended + 8) = v75;
            v36 = v69;
            *((_DWORD *)v34 - 10) = (int)(float)((float)((float)(v69 - v60) * 0.1)
                                               + (float)((float)*((int *)v34 - 10) * 0.9));
            v37 = (v36 >> 3) + 1;
            if ( (v36 & 7) == 0 )
              v37 = v36 >> 3;
            if ( v37 >= 1401 )
            {
              v38 = *(int (**)(void))(*(_DWORD *)(*(int (**)(void))(rgl_log + 16))() + 24);
              v39 = (v69 >> 3) + 1;
              if ( (v69 & 7) == 0 )
                v39 = v69 >> 3;
              v63[2] = v39;
              v37 = v38();
            }
            Server_network::append_player_movement_data((Server_network *)v37, (Network_buffer *)v65, v74);
            v40 = (v69 >> 3) + 1;
            if ( (v69 & 7) == 0 )
              v40 = v69 >> 3;
            if ( v40 >= 1401 )
            {
              v41 = *(void (**)(void))(*(_DWORD *)(*(int (**)(void))(rgl_log + 16))() + 24);
              v42 = (v69 >> 3) + 1;
              if ( (v69 & 7) == 0 )
                v42 = v69 >> 3;
              v63[1] = v42;
              v41();
            }
            if ( v32 && *(int *)((char *)&multiplayer_data[15568] + v74 * (_DWORD)&stru_101D8) == 1 )
            {
              Server_network::append_replication_data_to_packet((int)this, (int)v65, &v74);
            }
            else
            {
              v63[0] = 0;
              Network_buffer::append_table_index_adder((Network_buffer *)v65, (unsigned int *)v63);
              v63[0] = 0;
              Network_buffer::append_table_index_adder((Network_buffer *)v65, (unsigned int *)v63);
            }
            v43 = (v69 >> 3) + 1;
            if ( (v69 & 7) == 0 )
              v43 = v69 >> 3;
            if ( v43 >= 1401 )
            {
              v44 = (*(int (__fastcall **)(int *, const char *))(rgl_log + 16))(
                      &rgl_log,
                      "Packet size exceeded 1400 bytes: ");
              v45 = *(void (__fastcall **)(_DWORD, _DWORD))(*(_DWORD *)v44 + 24);
              v46 = (v69 >> 3) + 1;
              if ( (v69 & 7) == 0 )
                v46 = v69 >> 3;
              v62 = v46;
              v45(v44, &v62);
            }
            if ( Network_manager::send_unreliable_packet_to_player(
                   (Network_manager *)network_manager,
                   &v74,
                   (const Network_buffer *)v65) )
            {
              v47 = v9 + *v58;
              v48 = v75 - v9;
              v49 = v47;
              if ( v49 > v48 )
                v48 = v47;
              *v58 = v48;
            }
            else
            {
              Server_network::disconnect_player_immediate(0, &v74);
            }
          }
LABEL_68:
          if ( v67 )
          {
            operator delete(v67);
            v67 = 0;
          }
        }
      }
    }
    v1 = v74 + 1;
    v74 = v1;
  }
  while ( v1 < 250 );
  if ( mbnet_protocol_send_outgoing_commands((_DWORD *)dword_3D978C) == -1 )
    (*(void (__fastcall **)(int *, const char *))(rgl_log + 16))(&rgl_log, "Error sending outgoing packets\n");
  __dmb(0xBu);
  do
    v55 = __ldrex(dword_3D9774);
  while ( __strex(v55 + 1, dword_3D9774) );
  __dmb(0xBu);
  pthread_mutex_unlock((pthread_mutex_t *)&dword_3D9774[1]);
  return _stack_chk_guard;
}
