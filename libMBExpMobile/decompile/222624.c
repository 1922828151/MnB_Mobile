/*
 * func-name: _ZN14Server_network22receive_client_actionsER14Network_bufferR11Control_recRKi
 * func-address: 0x222624
 * export-type: decompile
 * callers: 0x221dc4
 * callees: 0x51c10, 0x51cac, 0x51de4, 0xb6464, 0xb6604, 0xb76d4, 0xb7818, 0xc8810, 0xcc8d0, 0x2230f0, 0x227370
 */

int __fastcall Server_network::receive_client_actions(
        Server_network *this,
        Network_buffer *a2,
        Control_rec *a3,
        int *a4)
{
  int v5; // r3
  int *v6; // r1
  unsigned int v7; // r2
  unsigned int v8; // r8
  int v9; // r12
  int v10; // r0
  int v11; // r1
  int v12; // r11
  unsigned int v13; // r10
  unsigned int v14; // r7
  unsigned int v15; // r7
  int v16; // r6
  unsigned int v17; // r3
  unsigned int v18; // r2
  int v19; // r0
  bool v20; // zf
  unsigned int v21; // r2
  unsigned int v22; // r3
  unsigned int v23; // r6
  unsigned int v24; // r4
  unsigned int v25; // r0
  char v26; // r0
  int v27; // r2
  int v28; // r8
  int v29; // r3
  int v30; // r5
  unsigned int packet_id; // r4
  int i; // r8
  int v33; // r0
  int v34; // r2
  int v35; // r4
  unsigned int v36; // r1
  int v37; // lr
  unsigned int v38; // r1
  int v39; // r3
  int v40; // r7
  unsigned int v41; // r2
  int v42; // r0
  int v43; // r8
  int v44; // r1
  int v45; // r1
  int v46; // r12
  int v47; // r7
  unsigned int v48; // r11
  char v49; // r4
  unsigned int v50; // r2
  int v51; // r3
  int v52; // r1
  int v53; // r0
  char v54; // r1
  int v55; // r6
  int v56; // r3
  int v57; // r2
  int v58; // r7
  unsigned int v59; // r1
  float v60; // s0
  int v61; // r10
  float v62; // s2
  float v63; // s4
  _DWORD *v64; // r1
  int v65; // r2
  int v66; // r0
  __int16 v67; // r1
  unsigned int v68; // r2
  int v69; // r7
  int v70; // r3
  int v71; // r4
  char *v72; // r7
  __int64 v73; // d17
  int v74; // r5
  int v75; // r6
  float *v76; // r0
  __int64 v77; // d17
  float v78; // r4
  float v79; // s2
  float v80; // s4
  float v81; // s2
  double *v82; // r8
  double v83; // d8
  double v84; // d9
  char *v85; // r5
  int v86; // r1
  _DWORD *v87; // r5
  int v88; // t1
  char *v89; // r6
  int v90; // r4
  char *v91; // r6
  int v92; // t1
  int v93; // r0
  int v94; // r1
  int v96; // [sp+Ch] [bp-11Ch]
  int time; // [sp+10h] [bp-118h]
  Server_network *v100; // [sp+18h] [bp-110h]
  unsigned int *v102; // [sp+20h] [bp-108h]
  int v103; // [sp+24h] [bp-104h]
  int v104; // [sp+28h] [bp-100h] BYREF
  int v105; // [sp+2Ch] [bp-FCh] BYREF
  float v106; // [sp+30h] [bp-F8h] BYREF
  int v107; // [sp+34h] [bp-F4h] BYREF
  __int64 v108; // [sp+38h] [bp-F0h] BYREF
  float v109; // [sp+40h] [bp-E8h]
  int v110; // [sp+4Ch] [bp-DCh] BYREF
  float v111; // [sp+50h] [bp-D8h] BYREF
  int v112; // [sp+54h] [bp-D4h] BYREF
  _QWORD v113[2]; // [sp+58h] [bp-D0h] BYREF
  unsigned int v114; // [sp+6Ch] [bp-BCh] BYREF
  int v115; // [sp+70h] [bp-B8h] BYREF
  unsigned int v116[30]; // [sp+74h] [bp-B4h] BYREF
  unsigned int v117; // [sp+ECh] [bp-3Ch] BYREF

  v5 = *a4;
  v6 = &multiplayer_data[16502 * v5];
  v7 = 24;
  v8 = v6[15557];
  v102 = (unsigned int *)(v6 + 15557);
  v117 = v8;
  *((_DWORD *)a2 + 380) = 11;
  v9 = *((_DWORD *)a2 + 379);
  if ( v9 >= 12 )
  {
    v10 = **((_DWORD **)a2 + 378);
    v11 = dword_7B8FE4;
    *((_DWORD *)a2 + 380) = 12;
    v7 = 32;
    if ( (v10 & (v11 << 11)) == 0 )
      v7 = 24;
  }
  v12 = v7 + 16;
  LOWORD(v13) = 0;
  v103 = v5;
  *((_DWORD *)a2 + 380) = v7;
  if ( (int)(v7 + 16) <= v9 )
  {
    v15 = 32 - (v7 & 0x18);
    v16 = *((_DWORD *)a2 + 378);
    if ( v15 > 0x10 )
      v15 = 16;
    v17 = v7 >> 5;
    v18 = (unsigned int)(*(_DWORD *)(v16 + 4 * (v7 >> 5)) & (*((_DWORD *)&basic_game + v15 + 7606) << (v7 & 0x18))) >> (v7 & 0x18);
    if ( v15 <= 0xF )
    {
      v19 = *((_DWORD *)&basic_game + 16 - v15 + 7606);
      v18 = v18 & ~(v19 << v15) | ((*(_DWORD *)(v16 + 4 * v17 + 4) & v19) << v15);
    }
    v14 = (unsigned __int16)v18;
    v20 = (unsigned __int16)v18 == 0;
    *((_DWORD *)a2 + 380) = v12;
    if ( (_WORD)v18 )
      v20 = v8 == 0;
    if ( !v20 )
    {
      v21 = v8 - 1;
      v22 = (v8 - 1) % 0xFFDC;
      v23 = v22 + 1;
      v24 = v14 - (v22 + 1);
      if ( v14 <= v22 + 1 )
        v24 = v23 - v14;
      if ( v24 < 0x7FEF )
      {
        v14 = v21 + v14 - v22;
      }
      else
      {
        v25 = v14 + v21 - v22;
        if ( v23 <= 0x7FED )
          v14 = v25 - 65500;
        else
          v14 = v25 + 65500;
      }
    }
  }
  else
  {
    v12 = v7;
    v14 = 0;
  }
  v26 = v14;
  if ( v14 )
    v26 = 1;
  if ( ((unsigned __int8)v26 & (v14 < 0x7FEE)) != 0 )
    v14 += 65500;
  *(_DWORD *)a2 = v14;
  if ( dword_3D976C + v12 <= v9 )
  {
    v27 = 32 - (v12 & 0x1F);
    v28 = *((_DWORD *)a2 + 378);
    if ( dword_3D976C < v27 )
      v27 = dword_3D976C;
    v13 = (unsigned int)(*(_DWORD *)(v28 + 4 * (v12 >> 5)) & (*((_DWORD *)&basic_game + v27 + 7606) << (v12 & 0x1F))) >> (v12 & 0x1F);
    if ( v27 < (unsigned int)dword_3D976C )
    {
      v29 = *((_DWORD *)&basic_game + dword_3D976C - v27 + 7606);
      v13 = v13 & ~(v29 << v27) | ((*(_DWORD *)(v28 + 4 * (v12 >> 5) + 4) & v29) << v27);
    }
    if ( dword_3D976C < 0 && v13 >> (dword_3D976C - 1) )
      v13 |= ((_DWORD *)&basic_game - dword_3D976C)[7606] << dword_3D976C;
    *((_DWORD *)a2 + 380) = dword_3D976C + v12;
  }
  v30 = (unsigned __int16)v13;
  if ( (unsigned __int16)v13 >= 0x1Eu )
    v30 = 30;
  if ( v30 )
  {
    packet_id = 0;
    for ( i = 0; i < v30; ++i )
    {
      if ( i )
      {
        packet_id += Network_buffer::read_table_index_adder(a2);
        v116[i] = packet_id;
      }
      else
      {
        packet_id = Network_buffer::read_packet_id(a2, (const unsigned int **)&off_1777DC0);
        v116[0] = packet_id;
      }
    }
    *(int *)((char *)&multiplayer_data[15558] + v103 * (_DWORD)&stru_101D8) = v116[v30 - 1];
  }
  v100 = (Server_network *)v30;
  if ( v14 > *v102 )
    *v102 = v14;
  v115 = -1;
  v33 = Network_buffer::read_int16(a2, &dword_3F4D0C, &v115);
  v34 = *((_DWORD *)a2 + 380);
  v35 = v33;
  v36 = 0;
  v37 = v34 + 4;
  if ( v34 + 4 <= *((_DWORD *)a2 + 379) )
  {
    v38 = 32 - (*((_DWORD *)a2 + 380) & 0x1F);
    v39 = *((_DWORD *)a2 + 378);
    if ( v38 > 4 )
      v38 = 4;
    v40 = v34 >> 5;
    v41 = (unsigned int)(*(_DWORD *)(v39 + 4 * (v34 >> 5)) & (*((_DWORD *)&basic_game + v38 + 7606) << (v34 & 0x1F))) >> (v34 & 0x1F);
    if ( v38 <= 3 )
    {
      v42 = *((_DWORD *)&basic_game + 4 - v38 + 7606);
      v41 = v41 & ~(v42 << v38) | ((*(_DWORD *)(v39 + 4 * v40 + 4) & v42) << v38);
    }
    v36 = v41 + 1;
    *((_DWORD *)a2 + 380) = v37;
  }
  v114 = v36;
  if ( v35 >= 1 )
  {
    do
    {
      Server_network::network_server_process_received_event(this, a4, a2, &v117, &v114, a3);
      --v35;
    }
    while ( v35 );
  }
  time = Network_buffer::read_time(a2);
  v43 = 0;
  v112 = 32;
  v111 = 0.0;
  v110 = 0;
  v96 = v44;
  Network_buffer::read_vec3(v113, (const int *)a2, (const float *)&v112, &v111, (float *)&v110);
  v45 = *((_DWORD *)a2 + 380);
  v46 = *((_DWORD *)a2 + 379);
  v47 = v45 + 32;
  if ( v45 + 32 <= v46 )
  {
    v49 = v45 & 0x1F;
    v50 = 32 - (*((_DWORD *)a2 + 380) & 0x1F);
    v51 = *((_DWORD *)a2 + 378);
    if ( v50 > 0x20 )
      v50 = 32;
    v52 = v45 >> 5;
    v48 = (unsigned int)(*(_DWORD *)(v51 + 4 * v52) & (*((_DWORD *)&basic_game + v50 + 7606) << v49)) >> v49;
    if ( v50 <= 0x1F )
    {
      v53 = *((_DWORD *)&basic_game + 32 - v50 + 7606);
      v48 = v48 & ~(v53 << v50) | ((*(_DWORD *)(v51 + 4 * v52 + 4) & v53) << v50);
    }
    *((_DWORD *)a2 + 380) = v47;
  }
  else
  {
    v47 = *((_DWORD *)a2 + 380);
    v48 = 0;
  }
  if ( v47 >= v46 )
  {
    v60 = 0.0;
    v57 = v47;
    v61 = v103;
    v62 = 0.0;
    v63 = 0.0;
  }
  else
  {
    v54 = v47 & 0x1F;
    v55 = 32 - (v47 & 0x1F);
    if ( v55 != 1 && (v47 & 0x1F) != 32 )
      v55 = 1;
    v56 = *((_DWORD *)a2 + 378);
    v57 = v47 + 1;
    v58 = v47 >> 5;
    v59 = (unsigned int)(*(_DWORD *)(v56 + 4 * v58) & (*((_DWORD *)&basic_game + v55 + 7606) << v54)) >> v54;
    if ( !v55 )
      v59 = *(_DWORD *)(v56 + 4 * v58 + 4) & dword_7B8FE4 | v59 & ~dword_7B8FE4;
    v60 = 0.0;
    v61 = v103;
    v62 = 0.0;
    *((_DWORD *)a2 + 380) = v57;
    v63 = 0.0;
    if ( v59 )
    {
      v107 = 32;
      v106 = 0.0;
      v105 = 0;
      Network_buffer::read_vec3(&v108, (const int *)a2, (const float *)&v107, &v106, (float *)&v105);
      v46 = *((_DWORD *)a2 + 379);
      v43 = 1;
      v57 = *((_DWORD *)a2 + 380);
      v62 = *((float *)&v108 + 1);
      v63 = *(float *)&v108;
      v60 = v109;
    }
  }
  if ( v57 + 10 <= v46 )
    *((_DWORD *)a2 + 380) = v57 + 10;
  if ( v117 < *v102 )
  {
    v64 = (int *)((char *)multiplayer_data + v61 * (_DWORD)&stru_101D8);
    v64[15623] = v96;
    v64[15622] = time;
    v65 = v64[15563];
    if ( v65 >= 0
      && (v66 = cur_mission, *(_DWORD *)(cur_mission + 8) > v65)
      && (v67 = v65 & 0xF,
          v68 = (unsigned int)v65 >> 4,
          v69 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v68),
          v70 = 24240 * v67 + v69,
          *(_DWORD *)(v70 + 4))
      && *(_DWORD *)(v70 + 48) == 1 )
    {
      v71 = 24240 * v67 + v69;
      v72 = (char *)multiplayer_data + v61 * (_DWORD)&stru_101D8;
      v73 = *(_QWORD *)(v71 + 72);
      *((_QWORD *)v72 + 7812) = *(_QWORD *)(v71 + 64);
      *((_QWORD *)v72 + 7813) = v73;
      v74 = 24240 * v67 + *(_DWORD *)(*(_DWORD *)(v66 + 24) + 4 * v68);
      v75 = *(_DWORD *)(v74 + 684);
      *((_DWORD *)v72 + 15629) = *(_DWORD *)(v74 + 688);
      *((_DWORD *)v72 + 15628) = v75;
      *((_DWORD *)v72 + 15630) = *(_DWORD *)(24240 * v67 + *(_DWORD *)(*(_DWORD *)(v66 + 24) + 4 * v68) + 32);
    }
    else if ( v43 == 1 )
    {
      if ( v63 >= 0.0 )
      {
        if ( v63 >= 1250.0 )
          v63 = 1250.0;
      }
      else
      {
        v63 = 0.0;
      }
      if ( v62 >= 0.0 )
      {
        if ( v62 >= 1250.0 )
          v62 = 1250.0;
      }
      else
      {
        v62 = 0.0;
      }
      if ( v60 >= 0.0 )
      {
        if ( v60 >= 1250.0 )
          v60 = 1250.0;
      }
      else
      {
        v60 = 0.0;
      }
      v76 = (float *)((char *)multiplayer_data + v61 * (_DWORD)&stru_101D8);
      v76[15624] = v63;
      v76[15625] = v62;
      v76[15626] = v60;
      v76[15629] = 0.0;
      v76[15628] = 0.0;
      v76[15630] = 0.0;
    }
    *(_QWORD *)((char *)&multiplayer_data[15632] + v61 * (_DWORD)&stru_101D8) = qword_7B18C0;
    *((_DWORD *)a3 + 8) = v48;
    v77 = v113[1];
    *(_QWORD *)((char *)a3 + 4) = v113[0];
    *(_QWORD *)((char *)a3 + 12) = v77;
    v78 = atan2f(COERCE_FLOAT(*((_DWORD *)a3 + 1) ^ 0x80000000), *((float *)a3 + 2));
    v79 = (float)(0.5 - (float)((float)((float)qword_7B18C0 / 100000.0) - *((float *)a3 + 6)))
        + (float)(0.5 - (float)((float)((float)qword_7B18C0 / 100000.0) - *((float *)a3 + 6)));
    v80 = fabsf(*(float *)a3 - v78);
    if ( v79 < 0.0 )
      v79 = 0.0;
    v81 = (float)(flt_3D93DC * v80) + (float)(*((float *)a3 + 5) * v79);
    if ( v81 > 1.0 )
      v81 = 1.0;
    *((float *)a3 + 5) = v81;
    *((float *)a3 + 6) = (float)qword_7B18C0 / 100000.0;
    *(float *)a3 = v78;
  }
  v82 = (double *)((char *)&multiplayer_data[15642] + v61 * (_DWORD)&stru_101D8);
  v83 = COERCE_DOUBLE(DXUtil_Timer(5));
  v84 = v83 - *v82;
  if ( v84 > 5.0 )
  {
    v85 = (char *)multiplayer_data + v61 * (_DWORD)&stru_101D8;
    v88 = *((_DWORD *)v85 + 15637);
    v87 = v85 + 62548;
    v86 = v88;
    if ( v88 >= 1 )
    {
      v89 = (char *)multiplayer_data + v61 * (_DWORD)&stru_101D8;
      v92 = *((unsigned __int16 *)v89 + 31271);
      v91 = v89 + 62542;
      v90 = v92;
      v93 = *(_DWORD *)(v91 + 2) / v86;
      if ( v93 >= 1000 )
        v93 = 1000;
      v94 = v93 - v90;
      if ( v93 - v90 < 0 )
        v94 = v90 - v93;
      if ( v94 > 30 || v84 > 15.0 )
      {
        *(_WORD *)v91 = v93;
        *v82 = v83;
        *(_DWORD *)(v91 + 2) = 0;
        *v87 = 0;
      }
    }
  }
  v104 = (int)v100;
  return Server_network::update_server_confirmed_sent_data(v100, (Network_player *)(v102 - 15483), v116, &v104);
}
