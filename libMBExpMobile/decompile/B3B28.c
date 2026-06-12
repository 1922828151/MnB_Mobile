/*
 * func-name: _ZN14Client_network22send_actions_to_serverERKibRK11Control_rec
 * func-address: 0xb3b28
 * export-type: decompile
 * callers: 0xc37ac
 * callees: 0x50dac, 0x512bc, 0x51b44, 0xb4a98, 0xb4f7c, 0xb5184, 0xb538c, 0xb5684, 0xb5a1c, 0xb5df8, 0xc6330, 0xcc8d0, 0xce6ac, 0x141060, 0x1410c0, 0x1416a4, 0x141750, 0x1417e0, 0x148018, 0x151770, 0x1549d0, 0x352b90, 0x352e0c, 0x3890b0
 */

bool __fastcall Client_network::send_actions_to_server(
        Client_network *this,
        Network_common *a2,
        int a3,
        const Control_rec *a4)
{
  double v6; // d16
  int v7; // r2
  _BOOL4 v8; // r6
  char *v9; // r10
  char *v10; // r10
  int v11; // t1
  int v12; // r0
  char *v13; // r11
  float v14; // s16
  int v15; // r8
  unsigned int v16; // r9
  char *v17; // r1
  char *v18; // r6
  void **v19; // r7
  void **v20; // r4
  _BYTE *v21; // r5
  const void *v22; // r1
  void *v23; // r0
  char *v24; // r2
  _BOOL4 v25; // r7
  double v26; // d16
  char *v27; // r1
  int v28; // r2
  int v29; // r1
  bool v30; // zf
  unsigned int v31; // r2
  int *v32; // r0
  unsigned int v33; // r5
  unsigned int v34; // r4
  const int *v35; // r6
  int v36; // r1
  char *v37; // r8
  char *v38; // r0
  void **v39; // r8
  char *v40; // t1
  char *v41; // r3
  char *v42; // r6
  _DWORD *v43; // r6
  unsigned int v44; // r4
  char *v45; // r9
  char *v46; // r4
  int v47; // r5
  int v48; // r7
  int v49; // r6
  char *v50; // r7
  char *v51; // r7
  int v52; // t1
  int v53; // r9
  int v54; // r5
  int *v55; // r0
  int v56; // r9
  int v57; // r1
  int v58; // r0
  __int16 *v59; // r4
  char *v60; // r9
  char *v61; // r6
  char **v62; // r9
  char *v63; // t1
  void **v64; // r3
  int v65; // r11
  char **v66; // r1
  __int16 *v67; // r10
  void *v68; // r4
  char *v69; // r5
  int v70; // r0
  signed int v71; // r6
  int v72; // r1
  unsigned int v73; // r7
  char *v74; // r8
  char *v75; // r0
  __int64 v76; // d17
  int v77; // r0
  bool v78; // cc
  int v79; // r0
  double v80; // r0
  double v81; // d8
  double v82; // d16
  float v83; // s0
  float v84; // s2
  __int64 v85; // d16
  __int64 v86; // d17
  __int64 v87; // d17
  double *v88; // r1
  double v89; // d16
  double v90; // d17
  double v91; // d16
  int v92; // r0
  void *v93; // r0
  unsigned int *v95; // [sp+10h] [bp-1160h]
  int v96; // [sp+14h] [bp-115Ch]
  float *v97; // [sp+14h] [bp-115Ch]
  const Control_rec *v99; // [sp+1Ch] [bp-1154h]
  void *v101; // [sp+24h] [bp-114Ch]
  const int *v102; // [sp+24h] [bp-114Ch]
  int v104; // [sp+2Ch] [bp-1144h]
  Network_player *v105; // [sp+30h] [bp-1140h]
  Network_player *v106; // [sp+30h] [bp-1140h]
  float v107; // [sp+38h] [bp-1138h] BYREF
  float v108; // [sp+3Ch] [bp-1134h] BYREF
  int v109; // [sp+40h] [bp-1130h] BYREF
  int v110; // [sp+44h] [bp-112Ch] BYREF
  int v111; // [sp+48h] [bp-1128h] BYREF
  int v112; // [sp+4Ch] [bp-1124h] BYREF
  int v113; // [sp+50h] [bp-1120h] BYREF
  unsigned int v114; // [sp+54h] [bp-111Ch] BYREF
  int v115; // [sp+58h] [bp-1118h] BYREF
  int v116; // [sp+5Ch] [bp-1114h] BYREF
  unsigned int v117; // [sp+60h] [bp-1110h] BYREF
  int v118; // [sp+64h] [bp-110Ch] BYREF
  int v119; // [sp+68h] [bp-1108h] BYREF
  int v120; // [sp+6Ch] [bp-1104h] BYREF
  int v121; // [sp+70h] [bp-1100h] BYREF
  int v122; // [sp+74h] [bp-10FCh] BYREF
  _QWORD v123[2]; // [sp+78h] [bp-10F8h] BYREF
  unsigned __int64 v124; // [sp+88h] [bp-10E8h] BYREF
  __int16 v125; // [sp+96h] [bp-10DAh] BYREF
  int v126; // [sp+98h] [bp-10D8h] BYREF
  int v127; // [sp+9Ch] [bp-10D4h] BYREF
  unsigned __int16 v128; // [sp+A2h] [bp-10CEh] BYREF
  int v129; // [sp+A4h] [bp-10CCh] BYREF
  int v130; // [sp+A8h] [bp-10C8h] BYREF
  int v131; // [sp+ACh] [bp-10C4h] BYREF
  _DWORD v132[2]; // [sp+B0h] [bp-10C0h] BYREF
  int v133; // [sp+B8h] [bp-10B8h] BYREF
  void *v134; // [sp+694h] [bp-ADCh]
  int *v135; // [sp+698h] [bp-AD8h]
  int v136; // [sp+69Ch] [bp-AD4h]
  int v137; // [sp+6A0h] [bp-AD0h]
  int v138; // [sp+6A8h] [bp-AC8h]
  int v139; // [sp+6ACh] [bp-AC4h]
  _BYTE v140[8]; // [sp+6B0h] [bp-AC0h] BYREF
  __int16 v141; // [sp+6B8h] [bp-AB8h] BYREF
  _BYTE v142[552]; // [sp+8D8h] [bp-898h] BYREF
  const int *v143; // [sp+B00h] [bp-670h] BYREF
  const int *v144; // [sp+B04h] [bp-66Ch]
  int v145; // [sp+B08h] [bp-668h]
  _DWORD v146[2]; // [sp+B10h] [bp-660h] BYREF
  _DWORD v147[383]; // [sp+B18h] [bp-658h] BYREF
  int minimum_event_first_sent_packet_no; // [sp+1114h] [bp-5Ch] BYREF
  double v149; // [sp+1118h] [bp-58h] BYREF
  int v150; // [sp+1124h] [bp-4Ch] BYREF
  int v151; // [sp+1128h] [bp-48h] BYREF
  unsigned __int16 v152; // [sp+112Eh] [bp-42h] BYREF
  int v153; // [sp+1130h] [bp-40h] BYREF
  int v154; // [sp+1134h] [bp-3Ch] BYREF
  unsigned __int16 v155; // [sp+113Ah] [bp-36h] BYREF

  v6 = COERCE_DOUBLE(DXUtil_Timer(5));
  v149 = v6;
  v7 = *(_DWORD *)a2;
  v8 = 1;
  v104 = v7;
  v95 = (unsigned int *)((char *)a4 + 32);
  if ( unk_1777E30 == *((_DWORD *)a4 + 8) )
    v8 = unk_1777E2C != *((_DWORD *)a4 + 7);
  v105 = (Network_player *)&multiplayer_data[16502 * v7 + 74];
  v99 = a4;
  v9 = (char *)multiplayer_data + v7 * (_DWORD)&stru_101D8;
  v11 = *((_DWORD *)v9 + 15596);
  v10 = v9 + 62384;
  v96 = dword_7BADA0;
  v13 = v10 - 4;
  v12 = *((_DWORD *)v10 - 1);
  v14 = *((float *)v10 + 48);
  if ( v11 != v12 && *(double *)((char *)&multiplayer_data[15598] + v7 * (_DWORD)&stru_101D8) < v6 )
  {
    v101 = (void *)v8;
    v15 = 0;
    v16 = 0;
    v17 = (char *)multiplayer_data + v7 * (_DWORD)&stru_101D8;
    v18 = v17 + 62368;
    v19 = (void **)(v17 + 62376);
    v20 = (void **)(v17 + 62372);
    v21 = v17 + 328;
    do
    {
      if ( !*v21 && (off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) || *(_DWORD *)v105) )
      {
        v22 = (const void *)(v12 + v15);
        v23 = *v20;
        if ( *v20 == *v19 )
        {
          std::vector<MPL_event>::_M_emplace_back_aux<MPL_event const&>(v18, v22);
        }
        else
        {
          v24 = 0;
          if ( v23 )
          {
            qmemcpy(v23, v22, 0x228u);
            v24 = (char *)*v20;
          }
          *v20 = v24 + 552;
        }
      }
      v12 = *(_DWORD *)v13;
      v15 += 552;
      ++v16;
    }
    while ( v16 < -1556147571 * ((*(_DWORD *)v10 - *(_DWORD *)v13) >> 3) );
    v8 = (_BOOL4)v101;
    *(_DWORD *)v10 = v12;
  }
  if ( v8 )
    goto LABEL_126;
  v25 = 1;
  v26 = v14;
  if ( v96 < 0 )
    v26 = 0.100000001;
  if ( v149 - v26 >= *(double *)&multiplayer_data[16502 * v104 + 15648] )
  {
LABEL_126:
    v25 = 1;
    if ( !byte_7B9108 || byte_3D9954 )
    {
      v97 = (float *)(v10 + 192);
      if ( dword_7BADA0 >= 0 && multiplayer_data[16502 * dword_7BADA0 + 15568] == 1 )
        goto LABEL_27;
      v27 = (char *)multiplayer_data + v104 * (_DWORD)&stru_101D8;
      v28 = *((_DWORD *)v27 + 15592);
      v29 = *((_DWORD *)v27 + 15593);
      v30 = v29 == v28;
      if ( v29 == v28 )
        v30 = byte_3D9954 == 0;
      if ( !v30 )
      {
LABEL_27:
        minimum_event_first_sent_packet_no = Network_common::get_minimum_event_first_sent_packet_no(
                                               a2,
                                               &elf_hash_bucket[502]);
        v25 = 0;
        if ( minimum_event_first_sent_packet_no + 8000 > (unsigned int)off_1777DC0 )
        {
          v146[0] = 0;
          v146[1] = 12000;
          v147[375] = 0;
          v147[376] = v147;
          v147[378] = 0;
          v147[377] = 0;
          v147[380] = 0;
          v147[381] = 0;
          if ( *((_BYTE *)this + 332) )
          {
            v143 = 0;
            v144 = 0;
            v145 = 0;
            Client_network::get_requested_file_parts(this, &v143);
            v32 = (int *)v144;
            if ( v144 != v143 )
            {
              v33 = 0;
              v34 = v144 - v143;
              v35 = v143;
              v102 = v143;
              do
              {
                MPL_event::MPL_event((MPL_event *)v142);
                Network_manager::get_request_scene_event(
                  (Network_manager *)&network_manager,
                  (MPL_event *)v142,
                  dword_1777B0C,
                  v35);
                if ( !byte_7BAE28 )
                {
                  v31 = (unsigned int)&elf_hash_chain[3443];
                  if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) || dword_7BAE08[0] )
                  {
                    if ( dword_7CA084 == dword_7CA088 )
                    {
                      std::vector<MPL_event>::_M_emplace_back_aux<MPL_event const&>(&unk_7CA080, v142);
                    }
                    else
                    {
                      v36 = 0;
                      if ( dword_7CA084 )
                      {
                        qmemcpy((void *)dword_7CA084, v142, 0x228u);
                        v36 = dword_7CA084;
                      }
                      v31 = 2260;
                      dword_7CA084 = v36 + 552;
                    }
                  }
                }
                ++v33;
                ++v35;
              }
              while ( v33 < v34 );
              v32 = (int *)v102;
            }
            if ( v32 )
              operator delete(v32);
          }
          if ( a3 == 1 )
          {
            MPL_event::MPL_event((MPL_event *)v140);
            v141 = 1;
            v132[0] = 0;
            v132[1] = 12000;
            v134 = 0;
            v135 = &v133;
            v137 = 0;
            v136 = 0;
            v138 = 0;
            v139 = 0;
            v130 = 0;
            v131 = 32;
            Network_buffer::append_uint((Network_buffer *)v132, (const unsigned int *)v99 + 7, &v131, &v130);
            MPL_event::append_buffer((MPL_event *)v140, (const Network_buffer *)v132);
            Network_player::add_event_to_send(v105, (const MPL_event *)v140);
            v37 = (char *)multiplayer_data + v104 * (_DWORD)&stru_101D8;
            v40 = (char *)*((_DWORD *)v37 + 15593);
            v39 = (void **)(v37 + 62372);
            v38 = v40;
            v41 = (char *)*(v39 - 1);
            v31 = -1556147571 * ((v40 - v41) >> 3);
            if ( v31 >= 0x15 )
            {
              v42 = v38;
              if ( v38 == v41 )
              {
LABEL_52:
                v45 = &v42[552 * v31 - 11040];
                if ( v45 != v38 && v38 - v45 >= 1 )
                {
                  v46 = v42;
                  v47 = -1556147571 * ((v38 - v45) >> 3);
                  v48 = 552 * v31 - 11040;
                  do
                  {
                    qmemcpy(v46, &v46[v48], 0x228u);
                    --v47;
                    v46 += 552;
                  }
                  while ( v47 > 0 );
                  v38 = (char *)*v39;
                }
                *v39 = &v42[(v38 - v45) & 0xFFFFFFF8];
              }
              else
              {
                v43 = v41 + 528;
                v44 = 0;
                while ( *((_WORD *)v43 - 260) == 1 || *v43 && *v43 <= (unsigned int)off_1777DC0 - 15 )
                {
                  ++v44;
                  v43 += 138;
                  if ( v44 >= v31 )
                  {
                    v42 = (char *)*(v39 - 1);
                    goto LABEL_52;
                  }
                }
              }
            }
            if ( v134 )
            {
              operator delete(v134);
              v134 = 0;
            }
          }
          v129 = 0;
          Network_common::packet_add_id((Network_common *)&v129, (Network_buffer *)v146, (Network_buffer *)v31);
          v49 = 30;
          v50 = (char *)multiplayer_data + v104 * (_DWORD)&stru_101D8;
          v52 = *((_DWORD *)v50 + 15606);
          v51 = v50 + 62424;
          v53 = *((_DWORD *)v51 + 1) - v52;
          v54 = v53 >> 2;
          if ( v53 >> 2 < 30 )
            v49 = v53 >> 2;
          v106 = (Network_player *)v49;
          v128 = v49;
          v127 = 0;
          Network_buffer::append_uint16((Network_buffer *)v146, &v128, &dword_3D976C, &v127);
          if ( v49 >= 1 )
          {
            v55 = *(int **)v51;
            if ( v53 >= 120 )
              v54 = 30;
            v56 = 0;
            v57 = 0;
            do
            {
              if ( v56 )
              {
                v126 = v55[v56] - v57;
                Network_buffer::append_table_index_adder((Network_buffer *)v146, &v126);
              }
              else
              {
                v58 = *v55;
                if ( v58 )
                {
                  v153 = 0;
                  v154 = 16;
                  v155 = (v58 - 1) % 0xFFDCu + 1;
                  Network_buffer::append_uint16((Network_buffer *)v146, &v155, &v154, &v153);
                }
                else
                {
                  v152 = 0;
                  v150 = 0;
                  v151 = 16;
                  Network_buffer::append_uint16((Network_buffer *)v146, &v152, &v151, &v150);
                }
              }
              v55 = *(int **)v51;
              v57 = *(_DWORD *)(*(_DWORD *)v51 + 4 * v56++);
            }
            while ( v54 != v56 );
          }
          v125 = 0;
          Network_common::packet_add_events(
            (int)a2,
            (Network_buffer *)v146,
            (int)&minimum_event_first_sent_packet_no,
            0,
            (int)&v149,
            (int)&v125);
          v59 = &v141;
          if ( dword_7BADA0 > 0 || (v25 = 1, v125 >= 1) )
          {
            v60 = (char *)multiplayer_data + v104 * (_DWORD)&stru_101D8;
            v63 = (char *)*((_DWORD *)v60 + 15610);
            v62 = (char **)(v60 + 62440);
            v61 = v63;
            v64 = (void **)(v62 - 1);
            v65 = (v63 - *(v62 - 1)) >> 2;
            if ( v65 < (int)v106 )
            {
              v66 = (char **)((char *)&multiplayer_data[15611] + v104 * (_DWORD)&stru_101D8);
              do
              {
                if ( v61 == *v66 )
                {
                  v67 = v59;
                  v68 = *v64;
                  v69 = 0;
                  v70 = 1;
                  v71 = v61 - (_BYTE *)*v64;
                  v72 = 1;
                  if ( v71 >> 2 )
                    v70 = v71 >> 2;
                  v73 = v70 + (v71 >> 2);
                  if ( !(v73 >> 30) )
                    v72 = v73 >> 30;
                  if ( (v73 < v71 >> 2) | v72 )
                    v73 = 0x3FFFFFFF;
                  if ( v73 )
                  {
                    if ( v73 >= 0x40000000 )
                      sub_3890B0();
                    v69 = (char *)operator new(4 * v73);
                  }
                  v74 = &v69[4 * (v71 >> 2)];
                  if ( v74 )
                    *(_DWORD *)v74 = *((_DWORD *)v67 + 278);
                  if ( v71 >> 2 )
                    memmove(v69, v68, v71);
                  v61 = v74 + 4;
                  if ( v68 )
                    operator delete(v68);
                  v64 = (void **)(v62 - 1);
                  v59 = v67;
                  v66 = (char **)((char *)&multiplayer_data[15611] + v104 * (_DWORD)&stru_101D8);
                  *(v62 - 1) = v69;
                  *v62 = v61;
                  *v66 = &v69[4 * v73];
                }
                else
                {
                  v75 = 0;
                  if ( v61 )
                  {
                    *(_DWORD *)v61 = *((_DWORD *)v59 + 278);
                    v75 = *v62;
                  }
                  v61 = v75 + 4;
                  *v62 = v75 + 4;
                }
                ++v65;
              }
              while ( v65 < (int)v106 );
            }
            v124 = 0;
            if ( cur_mission )
              v124 = *(_QWORD *)(cur_mission + 353792);
            Network_buffer::append_time((Network_buffer *)v146, &v124);
            v76 = *(_QWORD *)((char *)v99 + 12);
            v123[0] = *(_QWORD *)((char *)v99 + 4);
            v123[1] = v76;
            v120 = 0;
            v121 = 0;
            v122 = 32;
            Network_buffer::append_vec3(v146, v123, &v122, &v121, &v120);
            v118 = 0;
            v119 = 32;
            Network_buffer::append_uint((Network_buffer *)v146, v95, &v119, &v118);
            if ( byte_7BAD0C )
              goto LABEL_105;
            v77 = *(_DWORD *)(cur_mission + 120);
            v78 = v77 <= 0;
            if ( v77 >= 0 )
              v78 = *(_DWORD *)(cur_mission + 8) <= v77;
            if ( !v78
              && (v79 = 24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                      + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC)),
                  *(_DWORD *)(v79 + 4))
              && *(_DWORD *)(v79 + 48) == 1 )
            {
LABEL_105:
              v116 = 1;
              v115 = 0;
              v117 = 0;
              Network_buffer::append_uint((Network_buffer *)v146, &v117, &v116, &v115);
            }
            else
            {
              v113 = 1;
              v114 = 1;
              v112 = 0;
              Network_buffer::append_uint((Network_buffer *)v146, &v114, &v113, &v112);
              v111 = 32;
              v109 = 0;
              v110 = 0;
              Network_buffer::append_vec3(v146, cur_mission + 49880, &v111, &v110, &v109);
            }
            v80 = COERCE_DOUBLE(DXUtil_Timer(5));
            v81 = v80;
            if ( *(double *)this <= 0.0 || (v82 = v80 - *(double *)this, v82 <= 0.0) )
            {
              v107 = 0.0;
              Network_buffer::append_float((Network_buffer *)v146, &v107, (const int *)"\n", &flt_3A37C4, &flt_3A37C8);
            }
            else
            {
              v83 = 1.0;
              v84 = v82;
              if ( v84 < 1.0 )
                v83 = v82;
              v108 = v83;
              Network_buffer::append_float((Network_buffer *)v146, &v108, (const int *)"\n", &flt_3A37C4, &flt_3A37C8);
            }
            v85 = *((_QWORD *)v99 + 2);
            v86 = *((_QWORD *)v99 + 3);
            unk_1777E2D = *(_QWORD *)((char *)v99 + 29);
            unk_1777E20 = v85;
            unk_1777E28 = v86;
            v87 = *((_QWORD *)v99 + 1);
            unk_1777E10 = *(_QWORD *)v99;
            unk_1777E18 = v87;
            v88 = (double *)((char *)&multiplayer_data[15648] + v104 * (_DWORD)&stru_101D8);
            v89 = *v97;
            v90 = *v88 + v89;
            v91 = v81 - v89;
            if ( v90 > v91 )
              v91 = v90;
            *v88 = v91;
            v25 = 0;
            if ( Network_manager::send_unreliable_packet_to_player(
                   (Network_manager *)&network_manager,
                   (const int *)a2,
                   (const Network_buffer *)v146) == 1 )
            {
              v25 = 1;
              v92 = *(int *)((char *)&multiplayer_data[15558] + v104 * (_DWORD)&stru_101D8);
              if ( v92 )
                v25 = *((_DWORD *)v59 + 278) < (unsigned int)(v92 + 10000);
            }
          }
          v93 = (void *)*((_DWORD *)v59 + 655);
          if ( v93 )
          {
            operator delete(v93);
            *((_DWORD *)v59 + 655) = 0;
          }
        }
      }
    }
  }
  if ( mbnet_protocol_send_outgoing_commands(dword_3D978C) == -1 )
  {
    (*(void (**)(void))(rgl_log + 16))();
    return 0;
  }
  return v25;
}
