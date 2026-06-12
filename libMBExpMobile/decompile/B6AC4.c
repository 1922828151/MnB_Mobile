/*
 * func-name: _ZN14Client_network38network_client_process_incoming_packetERKiR14Network_bufferRKb
 * func-address: 0xb6ac4
 * export-type: decompile
 * callers: 0xc32e8
 * callees: 0x50dac, 0x51b44, 0xb6044, 0xb76d4, 0xb7818, 0xb7998, 0xc3b0c, 0xc3dd4, 0xc6864, 0xf79e0, 0xf79ec, 0x152a68, 0x352714, 0x352b90, 0x352e0c, 0x3890b0
 */

unsigned int __fastcall Client_network::network_client_process_incoming_packet(
        Client_network *this,
        int *a2,
        Network_buffer *a3,
        const bool *a4)
{
  unsigned int v5; // r3
  int v6; // r7
  int v7; // r0
  int v8; // r1
  int v9; // r12
  int v10; // r11
  unsigned int v11; // r4
  char *v12; // r2
  unsigned int v13; // r1
  unsigned int v14; // r2
  unsigned int v15; // r7
  int v16; // r5
  unsigned int v17; // r6
  unsigned int v18; // r3
  int v19; // r0
  int v20; // r6
  bool v21; // zf
  unsigned int v22; // r1
  unsigned int v23; // r2
  unsigned int v24; // r0
  unsigned int v25; // r3
  bool v26; // cc
  unsigned int v27; // r0
  int v28; // r2
  unsigned int result; // r0
  char *v30; // r8
  unsigned int v31; // r1
  unsigned int *v32; // r9
  char *v33; // r1
  char **v34; // r8
  char *v35; // t1
  char *v36; // r10
  unsigned int v37; // r5
  unsigned int *v38; // r6
  unsigned int v39; // r3
  char *v40; // r5
  int v41; // r6
  char *v42; // r4
  int v43; // r7
  char *v44; // r10
  _BYTE *v45; // r0
  char **v46; // r10
  _DWORD *v47; // t1
  _DWORD *v48; // r7
  unsigned int v49; // r2
  unsigned int v50; // r0
  int v51; // r0
  int v52; // r9
  char *v53; // r4
  char *v54; // r5
  char *v55; // r6
  char *v56; // r1
  char **v57; // r6
  char *v58; // t1
  char *v59; // r0
  char *v60; // r4
  char *v61; // r0
  char *v62; // r0
  int *v63; // r0
  unsigned int *v64; // r3
  unsigned int *v65; // t1
  int v66; // r2
  Network_buffer *v67; // r6
  char *v68; // r8
  int v69; // r7
  _DWORD *v70; // r8
  int v71; // t1
  int v72; // r1
  int v73; // r0
  size_t v74; // r4
  unsigned int v75; // r0
  void *v76; // r5
  const void *v77; // r1
  char *v78; // r11
  int v79; // r0
  int *v80; // r6
  unsigned int v81; // r10
  int v82; // r4
  int v83; // r0
  int *v84; // r0
  int v85; // r3
  int v86; // t1
  int v87; // r12
  unsigned int v88; // r1
  unsigned int v89; // r2
  int v90; // r7
  int v91; // r1
  unsigned int v92; // r3
  int v93; // r1
  int v94; // r7
  Client_network *v95; // r0
  int v96; // r1
  unsigned int v97; // r1
  int v98; // r3
  int v99; // r0
  unsigned int v100; // r1
  int v101; // r7
  int v102; // r4
  unsigned int v103; // r3
  int v104; // r2
  Client_network *v105; // r0
  Client_network *v106; // r8
  int v107; // r9
  int v108; // r5
  int v109; // r7
  void *v110; // r0
  int v111; // r0
  int v112; // r1
  char *v113; // r10
  unsigned int *v114; // r0
  int *v115; // r10
  unsigned int *v116; // t1
  int v117; // r1
  char *v118; // r9
  char *v119; // r5
  _DWORD *v120; // r9
  void *v121; // r11
  void *v122; // t1
  signed int v123; // r6
  __int64 v124; // r0
  unsigned int v125; // r7
  unsigned int *v126; // r4
  _DWORD *v127; // r4
  Client_network *v128; // [sp+Ch] [bp-74h]
  Network_buffer *v130; // [sp+14h] [bp-6Ch]
  int v131; // [sp+18h] [bp-68h]
  _QWORD *v132; // [sp+28h] [bp-58h]
  int *v133; // [sp+28h] [bp-58h]
  unsigned int *v135; // [sp+30h] [bp-50h]
  int *v136; // [sp+30h] [bp-50h]
  int v138; // [sp+38h] [bp-48h] BYREF
  int v139; // [sp+3Ch] [bp-44h] BYREF
  bool v140; // [sp+43h] [bp-3Dh] BYREF
  unsigned int v141; // [sp+44h] [bp-3Ch] BYREF
  char v142; // [sp+4Bh] [bp-35h] BYREF
  unsigned int v143; // [sp+4Ch] [bp-34h] BYREF
  int v144; // [sp+50h] [bp-30h] BYREF
  int v145; // [sp+54h] [bp-2Ch] BYREF
  unsigned int v146; // [sp+58h] [bp-28h] BYREF

  *((_DWORD *)a3 + 380) = 11;
  v5 = 24;
  v6 = *((_DWORD *)a3 + 379);
  if ( v6 >= 12 )
  {
    v5 = 32;
    v7 = **((_DWORD **)a3 + 378);
    v8 = dword_7B8FE4;
    *((_DWORD *)a3 + 380) = 12;
    if ( (v7 & (v8 << 11)) == 0 )
      v5 = 24;
  }
  *((_DWORD *)a3 + 380) = v5;
  v9 = 0;
  v10 = *a2;
  v11 = 0;
  v12 = (char *)multiplayer_data + *a2 * (_DWORD)&stru_101D8;
  v13 = *((_DWORD *)v12 + 15557);
  v135 = (unsigned int *)(v12 + 62228);
  v14 = v5 + 16;
  v146 = v13;
  if ( (int)(v5 + 16) <= v6 )
  {
    v15 = 32 - (v5 & 0x18);
    v16 = *((_DWORD *)a3 + 378);
    if ( v15 > 0x10 )
      v15 = 16;
    v17 = v5 >> 5;
    v18 = (unsigned int)(*(_DWORD *)(v16 + 4 * (v5 >> 5)) & (*((_DWORD *)&basic_game + v15 + 7606) << (v5 & 0x18))) >> (v5 & 0x18);
    if ( v15 <= 0xF )
    {
      v19 = v16 + 4 * v17;
      v20 = *((_DWORD *)&basic_game + 16 - v15 + 7606);
      v18 = v18 & ~(v20 << v15) | ((*(_DWORD *)(v19 + 4) & v20) << v15);
    }
    v11 = (unsigned __int16)v18;
    v21 = (unsigned __int16)v18 == 0;
    *((_DWORD *)a3 + 380) = v14;
    if ( (_WORD)v18 )
      v21 = v13 == 0;
    if ( !v21 )
    {
      v22 = v13 - 1;
      v23 = v22 % 0xFFDC;
      v24 = v22 % 0xFFDC + 1;
      v25 = (unsigned __int16)v18 - v24;
      if ( v11 <= v24 )
        v25 = v24 - v11;
      if ( v25 < 0x7FEF )
      {
        v11 = v22 + v11 - v23;
      }
      else
      {
        v26 = v24 > 0x7FED;
        v27 = v11 + v22 - v23;
        if ( v26 )
          v11 = v27 + 65500;
        else
          v11 = v27 - 65500;
      }
    }
  }
  if ( v11 < 0x7FEE )
    v9 = 1;
  v28 = v11;
  if ( v11 )
    v28 = 1;
  if ( (v28 & v9) != 0 )
    v11 += 65500;
  *(_DWORD *)a3 = v11;
  v132 = (_QWORD *)((char *)a3 + 1528);
  result = Network_buffer::read_packet_id(a3, (const unsigned int *)&off_1777DC0);
  *(_QWORD *)this = *((_QWORD *)a3 + 191);
  if ( v11 > *v135 )
  {
    v130 = a3;
    v131 = v10;
    *v135 = v11;
    v30 = (char *)multiplayer_data + v10 * (_DWORD)&stru_101D8;
    v32 = (unsigned int *)(v30 + 62232);
    v31 = *((_DWORD *)v30 + 15558);
    if ( v31 <= result )
      v31 = result;
    *v32 = v31;
    v35 = (char *)*((_DWORD *)v30 + 15593);
    v34 = (char **)(v30 + 62372);
    v33 = v35;
    v36 = *(v34 - 1);
    v37 = -1556147571 * ((v35 - v36) >> 3);
    if ( v35 == v36 )
    {
      v36 = v33;
      v39 = v37;
    }
    else
    {
      v38 = (unsigned int *)(v36 + 528);
      v39 = 0;
      while ( *v38 && *v38 <= result )
      {
        ++v39;
        v38 += 138;
        if ( v39 >= v37 )
        {
          v39 = v37;
          break;
        }
      }
    }
    if ( v39 )
    {
      v40 = &v36[552 * v39];
      if ( v40 != v33 && v33 - v40 >= 1 )
      {
        v41 = 552 * v39;
        v42 = v36;
        v43 = -1556147571 * ((v33 - v40) >> 3);
        do
        {
          qmemcpy(v42, &v42[v41], 0x228u);
          --v43;
          v42 += 552;
        }
        while ( v43 > 0 );
        v33 = *v34;
      }
      *v34 = &v36[(v33 - v40) & 0xFFFFFFF8];
    }
    v44 = (char *)multiplayer_data + v10 * (_DWORD)&stru_101D8;
    v47 = (_DWORD *)*((_DWORD *)v44 + 15610);
    v46 = (char **)(v44 + 62440);
    v45 = v47;
    v48 = *(v46 - 1);
    if ( v47 != v48 )
    {
      v49 = (v45 - (_BYTE *)v48) >> 2;
      v50 = 0;
      do
      {
        if ( *v32 < v48[v50] )
          break;
        ++v50;
      }
      while ( v50 < v49 );
      v51 = v50 - 1;
      if ( v51 >= 0 )
      {
        v52 = v51 + 1;
        v53 = *(char **)((char *)&multiplayer_data[15606] + v10 * (_DWORD)&stru_101D8);
        v54 = &v53[4 * v51 + 4];
        v55 = (char *)multiplayer_data + v10 * (_DWORD)&stru_101D8;
        v58 = (char *)*((_DWORD *)v55 + 15607);
        v57 = (char **)(v55 + 62428);
        v56 = v58;
        v59 = v54;
        if ( v54 != v58 )
        {
          memmove(v53, &v53[4 * v52], v56 - v54);
          v48 = *(v46 - 1);
          v59 = *v57;
        }
        *v57 = &v53[(v59 - v54) & 0xFFFFFFFC];
        if ( v52 )
        {
          v60 = (char *)&v48[v52];
          v61 = v60;
          if ( v60 != *v46 )
          {
            memmove(v48, &v48[v52], *v46 - v60);
            v61 = *v46;
          }
          *v46 = (char *)v48 + ((v61 - v60) & 0xFFFFFFFC);
        }
      }
    }
    v62 = (char *)multiplayer_data + v10 * (_DWORD)&stru_101D8;
    v65 = (unsigned int *)*((_DWORD *)v62 + 15607);
    v63 = (int *)(v62 + 62428);
    v64 = v65;
    if ( v65 == (unsigned int *)v63[1] )
    {
      std::vector<unsigned int>::_M_emplace_back_aux<unsigned int const&>(
        (char *)&multiplayer_data[15606] + v10 * (_DWORD)&stru_101D8,
        v135);
      v67 = v130;
    }
    else
    {
      v66 = 0;
      if ( v64 )
      {
        *v64 = *v135;
        v66 = *v63;
      }
      v67 = v130;
      *v63 = v66 + 4;
    }
    v145 = -1;
    v128 = (Client_network *)Network_buffer::read_int16(v67, &dword_3D957C, &v145);
    if ( (unsigned __int16)v128 == 0xFFFF )
    {
      v68 = (char *)multiplayer_data + v10 * (_DWORD)&stru_101D8;
      v71 = *((_DWORD *)v68 + 15613);
      v70 = v68 + 62452;
      v69 = v71;
      if ( v71 == v70[1] )
      {
        std::vector<Network_buffer>::_M_emplace_back_aux<Network_buffer const&>(
          (char *)&multiplayer_data[15612] + v10 * (_DWORD)&stru_101D8,
          v67);
      }
      else
      {
        if ( v69 )
        {
          *(_DWORD *)v69 = *(_DWORD *)v67;
          v72 = *((_DWORD *)v67 + 1);
          *(_DWORD *)(v69 + 4) = v72;
          *(_DWORD *)(v69 + 1520) = *((_DWORD *)v67 + 380);
          v73 = *((_DWORD *)v67 + 379);
          *(_DWORD *)(v69 + 1516) = v73;
          *(_QWORD *)(v69 + 1528) = *v132;
          v74 = (v73 >> 3) + 1;
          if ( (v73 & 7) == 0 )
            v74 = v73 >> 3;
          if ( *((_DWORD *)v67 + 377) )
          {
            v75 = -1;
            if ( v72 >> 3 >= 0 )
              v75 = v72 >> 3;
            v76 = (void *)operator new[](v75);
            *(_DWORD *)(v69 + 1508) = v76;
            v77 = (const void *)*((_DWORD *)v67 + 377);
          }
          else
          {
            v76 = (void *)(v69 + 8);
            v77 = (char *)v67 + 8;
            *(_DWORD *)(v69 + 1508) = 0;
          }
          qmemcpy(v76, v77, v74);
          *(_DWORD *)(v69 + 1512) = v76;
        }
        *v70 += 1536;
      }
      v113 = (char *)multiplayer_data + v10 * (_DWORD)&stru_101D8;
      v116 = (unsigned int *)*((_DWORD *)v113 + 15616);
      v115 = (int *)(v113 + 62464);
      v114 = v116;
      if ( v116 == (unsigned int *)v115[1] )
      {
        v118 = (char *)multiplayer_data + v10 * (_DWORD)&stru_101D8;
        v119 = 0;
        v122 = (void *)*((_DWORD *)v118 + 15615);
        v120 = v118 + 62460;
        v121 = v122;
        v123 = (char *)v114 - (_BYTE *)v122;
        v124 = 0x100000001LL;
        if ( v123 >> 2 )
          HIDWORD(v124) = v123 >> 2;
        v125 = HIDWORD(v124) + (v123 >> 2);
        if ( !(v125 >> 30) )
          LODWORD(v124) = v125 >> 30;
        HIDWORD(v124) = v125 < v123 >> 2;
        if ( v124 )
          v125 = 0x3FFFFFFF;
        if ( v125 )
        {
          if ( v125 >= 0x40000000 )
            sub_3890B0();
          v119 = (char *)operator new(4 * v125);
        }
        v126 = (unsigned int *)&v119[4 * (v123 >> 2)];
        if ( v126 )
          *v126 = v146;
        if ( v123 >> 2 )
          memmove(v119, v121, v123);
        v127 = v126 + 1;
        if ( v121 )
          operator delete(v121);
        *v120 = v119;
        result = (unsigned int)&v119[4 * v125];
        *v115 = (int)v127;
        v115[1] = result;
      }
      else
      {
        v117 = 0;
        if ( v114 )
        {
          *v114 = v146;
          v117 = *v115;
        }
        result = v117 + 4;
        *v115 = v117 + 4;
      }
    }
    else
    {
      result = *(unsigned __int8 *)a4;
      if ( *a4 )
      {
        v78 = (char *)multiplayer_data + v10 * (_DWORD)&stru_101D8;
        v136 = (int *)(v78 + 62452);
        v80 = (int *)(v78 + 62448);
        v79 = *((_DWORD *)v78 + 15612);
        v133 = (int *)(v78 + 62448);
        if ( *((_DWORD *)v78 + 15613) != v79 )
        {
          v81 = 0;
          do
          {
            v144 = -1;
            v82 = Network_buffer::read_int16((Network_buffer *)(v79 + 1536 * v81), &dword_3D957C, &v144);
            v83 = *v80 + 1536 * v81;
            v86 = *(_DWORD *)(v83 + 1520);
            v84 = (int *)(v83 + 1520);
            v85 = v86;
            v87 = v86 + 4;
            v88 = 0;
            if ( v86 + 4 <= *(v84 - 1) )
            {
              v89 = 32 - (v85 & 0x1F);
              v90 = *(_DWORD *)(*v80 + 1536 * v81 + 1512);
              if ( v89 > 4 )
                v89 = 4;
              v91 = v85 >> 5;
              v92 = (unsigned int)(*(_DWORD *)(v90 + 4 * (v85 >> 5))
                                 & (*((_DWORD *)&basic_game + v89 + 7606) << (v85 & 0x1F))) >> (v85 & 0x1F);
              if ( v89 <= 3 )
              {
                v93 = v90 + 4 * v91;
                v94 = *((_DWORD *)&basic_game + 4 - v89 + 7606);
                v92 = v92 & ~(v94 << v89) | ((*(_DWORD *)(v93 + 4) & v94) << v89);
              }
              v88 = v92 + 1;
              *v84 = v87;
            }
            v143 = v88;
            if ( v82 >= 1 )
            {
              do
              {
                v95 = *(Client_network **)((char *)&multiplayer_data[15615] + v131 * (_DWORD)&stru_101D8);
                v96 = *v133;
                v142 = 1;
                Client_network::network_client_process_received_event(
                  v95,
                  a2,
                  (Network_buffer *)(v96 + 1536 * v81),
                  (const unsigned int *)v95 + v81,
                  &v143,
                  (const bool *)&v142);
                --v82;
              }
              while ( v82 );
            }
            v79 = *v133;
            ++v81;
            v80 = (int *)(v78 + 62448);
          }
          while ( v81 < -1431655765 * ((*v136 - *v133) >> 9) );
        }
        v97 = 0;
        v98 = *((_DWORD *)v130 + 380);
        v99 = v98 + 4;
        if ( v98 + 4 <= *((_DWORD *)v130 + 379) )
        {
          v100 = 32 - (*((_DWORD *)v130 + 380) & 0x1F);
          v101 = *((_DWORD *)v130 + 378);
          if ( v100 > 4 )
            v100 = 4;
          v102 = v98 >> 5;
          v103 = (unsigned int)(*(_DWORD *)(v101 + 4 * (v98 >> 5))
                              & (*((_DWORD *)&basic_game + v100 + 7606) << (v98 & 0x1F))) >> (v98 & 0x1F);
          if ( v100 <= 3 )
          {
            v104 = *((_DWORD *)&basic_game + 4 - v100 + 7606);
            v103 = v103 & ~(v104 << v100) | ((*(_DWORD *)(v101 + 4 * v102 + 4) & v104) << v100);
          }
          v97 = v103 + 1;
          *((_DWORD *)v130 + 380) = v99;
        }
        v105 = v128;
        v141 = v97;
        if ( (int)v128 >= 1 )
        {
          do
          {
            v140 = 0;
            v106 = v105;
            Client_network::network_client_process_received_event(v105, a2, v130, &v146, &v141, &v140);
            v105 = (Client_network *)((char *)v106 - 1);
          }
          while ( v106 != (Client_network *)((char *)&dword_0 + 1) );
        }
        v107 = *v80;
        v108 = *v136;
        if ( *v136 != *v80 )
        {
          v109 = *v80;
          do
          {
            v110 = *(void **)(v109 + 1508);
            if ( v110 )
            {
              operator delete(v110);
              *(_DWORD *)(v109 + 1508) = 0;
            }
            v109 += 1536;
          }
          while ( v108 != v109 );
          *v136 = v107;
          multiplayer_data[16502 * v131 + 15616] = multiplayer_data[16502 * v131 + 15615];
        }
        result = *a2;
        if ( !*a2 )
        {
          result = *((_DWORD *)v130 + 379);
          if ( (signed int)result > *((_DWORD *)v130 + 380) )
          {
            Client_network::read_player_movement_data((Client_network *)result, v130);
            v111 = 0;
            v139 = 0;
            do
            {
              v138 = 200 * *((_DWORD *)&basic_game + v111 + 7879);
              Network_manager::ensure_client_table_size((Network_manager *)&network_manager, &v139, &v138);
              v111 = v139 + 1;
              v139 = v111;
            }
            while ( v111 < 2 );
            Client_network::get_data_from_server(this, v130, cur_mission + 4, dword_7BAE08);
            result = cur_mission;
            if ( *(_BYTE *)(cur_mission + 353784) )
            {
              if ( unk_1777DD8 )
              {
                v112 = *(_DWORD *)(cur_mission + 120);
                if ( v112 >= 0 )
                {
                  if ( *(int *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                              + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                          + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))
                              + 272) < 0 )
                    Mission::set_player_position_client((Mission *)cur_mission, v112);
                  else
                    Mission::set_player_horse_position_client(
                      (Mission *)cur_mission,
                      *(_DWORD *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                                + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                            + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))
                                + 272));
                }
                result = (unsigned int)multiplayer_data;
                unk_1777DD8 = 0;
              }
            }
          }
        }
      }
    }
  }
  return result;
}
