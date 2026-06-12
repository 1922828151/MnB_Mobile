/*
 * func-name: _ZN14Client_network20get_data_from_serverER14Network_bufferR16rglStable_vectorI5AgentEP14Network_player
 * func-address: 0xc6864
 * export-type: decompile
 * callers: 0xb6ac4
 * callees: 0x51c10, 0x51de4, 0x58d1c, 0x59e48, 0x5a020, 0xa70b8, 0xa72b4, 0xa72d8, 0xa72fc, 0xa7320, 0xa769c, 0xa76c0, 0xa76e4, 0xa7708, 0xa7740, 0xa7cc4, 0xa8070, 0xa8108, 0xa8224, 0xa8730, 0xa8f5c, 0xa8f80, 0xa8fa4, 0xa8fc8, 0xa8fec, 0xa9030, 0xc0f90, 0xc8810, 0x141650, 0x152a68, 0x3a1134
 */

unsigned int __fastcall Client_network::get_data_from_server(int a1, Network_buffer *a2, _DWORD *a3, int a4)
{
  __int64 v5; // kr00_8
  float v6; // s16
  int table_index_adder; // r0
  int v8; // r11
  unsigned int v9; // r1
  int v10; // r3
  int v11; // r6
  unsigned int v12; // r2
  int v13; // r3
  int v14; // r6
  float v15; // s0
  unsigned int v16; // r1
  int v17; // r3
  int v18; // r6
  unsigned int v19; // r2
  int v20; // r3
  int v21; // r6
  unsigned int v22; // r1
  int v23; // r3
  int v24; // r6
  unsigned int v25; // r2
  int v26; // r3
  int v27; // r6
  unsigned int v28; // r1
  int v29; // r3
  int v30; // r6
  unsigned int v31; // r2
  int v32; // r3
  int v33; // r6
  int v34; // r1
  _DWORD *v35; // r1
  unsigned int v36; // t1
  int v37; // r5
  __int64 v38; // d17
  _QWORD *v39; // r0
  int v40; // r2
  int v41; // r0
  int v42; // r2
  int v43; // r0
  unsigned int v44; // r0
  int v45; // r2
  int v46; // r0
  int v47; // r2
  int v48; // r0
  int v49; // r7
  int v50; // r11
  int v51; // r5
  int v52; // r8
  int v53; // r0
  _BOOL4 v54; // r1
  int v55; // r0
  int v56; // r1
  int v57; // r0
  int v58; // r1
  Agent *v59; // r4
  int v60; // r7
  int v61; // r0
  const int *v62; // r7
  int v63; // t1
  int *v64; // r1
  Agent *v65; // r0
  int v66; // r7
  int v67; // r0
  int v68; // t1
  Agent *v69; // r0
  int v70; // r1
  Agent *v71; // r0
  int v72; // r1
  Agent *v73; // r0
  int v74; // r1
  Agent *v75; // r0
  int v76; // r1
  Agent *v77; // r0
  int v78; // r1
  Agent *v79; // r0
  int v80; // r1
  Agent *v81; // r0
  int v82; // r1
  Agent *v83; // r0
  int v84; // r1
  int v85; // r0
  int v86; // r1
  int v87; // r7
  int wielded_item; // r0
  int v89; // t1
  int v90; // r7
  int v91; // r0
  int v92; // t1
  int v93; // r0
  int v94; // r11
  int v95; // r2
  _DWORD *v96; // r2
  unsigned int v97; // t1
  unsigned int v98; // r2
  int v99; // r6
  int v100; // r1
  char v101; // r2
  unsigned int v102; // r3
  int v103; // r5
  int v104; // r6
  int v105; // r0
  unsigned int v106; // r2
  int v107; // r5
  int v108; // r1
  char v109; // r2
  unsigned int v110; // r3
  int v111; // r6
  int v112; // r5
  int v113; // r0
  int v114; // r7
  unsigned int result; // r0
  signed int v116; // r2
  int v117; // r3
  int v118; // r4
  int v119; // r1
  int v120; // r5
  int v121; // [sp+Ch] [bp-17Ch]
  int v125; // [sp+1Ch] [bp-16Ch] BYREF
  int v126; // [sp+20h] [bp-168h] BYREF
  int v127; // [sp+24h] [bp-164h] BYREF
  int v128; // [sp+28h] [bp-160h] BYREF
  int v129; // [sp+2Ch] [bp-15Ch] BYREF
  int v130; // [sp+30h] [bp-158h] BYREF
  int v131; // [sp+34h] [bp-154h] BYREF
  int v132; // [sp+38h] [bp-150h] BYREF
  int v133; // [sp+3Ch] [bp-14Ch] BYREF
  int v134; // [sp+40h] [bp-148h] BYREF
  int v135; // [sp+44h] [bp-144h] BYREF
  int v136; // [sp+48h] [bp-140h] BYREF
  int v137; // [sp+4Ch] [bp-13Ch] BYREF
  int v138; // [sp+50h] [bp-138h] BYREF
  int v139; // [sp+54h] [bp-134h] BYREF
  int v140; // [sp+58h] [bp-130h] BYREF
  int v141; // [sp+5Ch] [bp-12Ch] BYREF
  int v142; // [sp+60h] [bp-128h] BYREF
  int v143; // [sp+64h] [bp-124h] BYREF
  int v144; // [sp+68h] [bp-120h] BYREF
  int v145; // [sp+6Ch] [bp-11Ch] BYREF
  int v146; // [sp+70h] [bp-118h] BYREF
  int v147; // [sp+74h] [bp-114h] BYREF
  int v148; // [sp+78h] [bp-110h] BYREF
  int v149; // [sp+7Ch] [bp-10Ch] BYREF
  int v150; // [sp+80h] [bp-108h] BYREF
  int v151; // [sp+84h] [bp-104h] BYREF
  int v152; // [sp+88h] [bp-100h] BYREF
  int v153; // [sp+8Ch] [bp-FCh] BYREF
  int v154; // [sp+90h] [bp-F8h] BYREF
  int v155; // [sp+94h] [bp-F4h] BYREF
  int v156; // [sp+98h] [bp-F0h] BYREF
  int v157; // [sp+9Ch] [bp-ECh] BYREF
  int v158; // [sp+A0h] [bp-E8h] BYREF
  int v159; // [sp+A4h] [bp-E4h] BYREF
  int v160; // [sp+A8h] [bp-E0h] BYREF
  int v161; // [sp+ACh] [bp-DCh] BYREF
  int v162; // [sp+B0h] [bp-D8h] BYREF
  int v163; // [sp+B4h] [bp-D4h] BYREF
  int v164; // [sp+B8h] [bp-D0h] BYREF
  int v165; // [sp+BCh] [bp-CCh] BYREF
  int v166; // [sp+C0h] [bp-C8h] BYREF
  int v167; // [sp+C4h] [bp-C4h] BYREF
  int v168; // [sp+C8h] [bp-C0h] BYREF
  int v169; // [sp+CCh] [bp-BCh] BYREF
  int v170; // [sp+D0h] [bp-B8h] BYREF
  int v171; // [sp+D4h] [bp-B4h] BYREF
  int v172; // [sp+D8h] [bp-B0h] BYREF
  int v173; // [sp+DCh] [bp-ACh] BYREF
  int v174; // [sp+E0h] [bp-A8h] BYREF
  int v175; // [sp+E4h] [bp-A4h] BYREF
  int v176[2]; // [sp+E8h] [bp-A0h] BYREF
  float v177; // [sp+F0h] [bp-98h] BYREF
  int v178; // [sp+F4h] [bp-94h] BYREF
  _QWORD v179[2]; // [sp+F8h] [bp-90h] BYREF
  int v180; // [sp+108h] [bp-80h] BYREF
  int v181; // [sp+10Ch] [bp-7Ch] BYREF
  int v182; // [sp+110h] [bp-78h] BYREF
  int v183; // [sp+114h] [bp-74h] BYREF
  int v184; // [sp+118h] [bp-70h] BYREF
  int v185; // [sp+11Ch] [bp-6Ch] BYREF
  int v186; // [sp+120h] [bp-68h] BYREF
  int v187; // [sp+124h] [bp-64h] BYREF
  int v188; // [sp+128h] [bp-60h] BYREF
  int v189; // [sp+12Ch] [bp-5Ch] BYREF
  int v190; // [sp+130h] [bp-58h] BYREF
  int v191; // [sp+134h] [bp-54h] BYREF
  int v192; // [sp+138h] [bp-50h] BYREF
  int v193; // [sp+13Ch] [bp-4Ch] BYREF

  v5 = qword_7B18C0;
  v183 = 0;
  v182 = (_DWORD)off_7B9424 * *a3;
  Network_manager::ensure_client_table_size((Network_manager *)&network_manager, &v183, &v182);
  v6 = (float)v5 / 100000.0;
  table_index_adder = Network_buffer::read_table_index_adder(a2);
  if ( table_index_adder )
  {
    v8 = -1;
    do
    {
      v8 += table_index_adder;
      v185 = v8 / (int)off_7B9424;
      v184 = v8 % (int)off_7B9424;
      v181 = 0;
      v180 = v8 + 1;
      Network_manager::ensure_client_table_size((Network_manager *)&network_manager, &v181, &v180);
      v34 = unk_1777B68 + 56 * v8;
      v36 = *(_DWORD *)(v34 + 48);
      v35 = (_DWORD *)(v34 + 48);
      if ( v36 < dword_7C9FF4 )
      {
        *v35 = dword_7C9FF4;
        *(float *)(unk_1777B68 + 56 * v8 + 52) = v6;
      }
      switch ( v184 )
      {
        case 0:
          v37 = unk_1777B68;
          v178 = 11;
          v177 = -0.2;
          v176[1] = 1008981770;
          Network_buffer::read_position((Network_buffer *)v179, (const int *)a2, &v185, (const float *)&v178, &v177);
          v38 = v179[1];
          v39 = (_QWORD *)(v37 + 56 * v8 + 16);
          *v39 = v179[0];
          v39[1] = v38;
          break;
        case 1:
          v40 = *((_DWORD *)a2 + 380);
          v41 = v40 + 10;
          if ( v40 + 10 <= *((_DWORD *)a2 + 379) )
          {
            v9 = 32 - (*((_DWORD *)a2 + 380) & 0x1F);
            v10 = *((_DWORD *)a2 + 378);
            if ( v9 > 0xA )
              v9 = 10;
            v11 = v40 >> 5;
            v12 = (unsigned int)(*(_DWORD *)(v10 + 4 * (v40 >> 5))
                               & (*((_DWORD *)&basic_game + v9 + 7606) << (v40 & 0x1F))) >> (v40 & 0x1F);
            if ( v9 <= 9 )
            {
              v13 = v10 + 4 * v11;
              v14 = *((_DWORD *)&basic_game + 10 - v9 + 7606);
              v12 = v12 & ~(v14 << v9) | ((*(_DWORD *)(v13 + 4) & v14) << v9);
            }
            *((_DWORD *)a2 + 380) = v41;
            v15 = (float)((float)v12 * 0.01) + -4.0;
          }
          else
          {
            v15 = 0.0;
          }
          goto LABEL_23;
        case 2:
          v42 = *((_DWORD *)a2 + 380);
          v43 = v42 + 10;
          if ( v42 + 10 <= *((_DWORD *)a2 + 379) )
          {
            v16 = 32 - (*((_DWORD *)a2 + 380) & 0x1F);
            v17 = *((_DWORD *)a2 + 378);
            if ( v16 > 0xA )
              v16 = 10;
            v18 = v42 >> 5;
            v19 = (unsigned int)(*(_DWORD *)(v17 + 4 * (v42 >> 5))
                               & (*((_DWORD *)&basic_game + v16 + 7606) << (v42 & 0x1F))) >> (v42 & 0x1F);
            if ( v16 <= 9 )
            {
              v20 = v17 + 4 * v18;
              v21 = *((_DWORD *)&basic_game + 10 - v16 + 7606);
              v19 = v19 & ~(v21 << v16) | ((*(_DWORD *)(v20 + 4) & v21) << v16);
            }
            *((_DWORD *)a2 + 380) = v43;
            v15 = (float)((float)v19 * 0.05) + -5.0;
          }
          else
          {
            v15 = 0.0;
          }
          goto LABEL_23;
        case 3:
          v176[0] = 8;
          v175 = 0x80000000;
          v44 = Network_buffer::read_int(a2, v176, &v175);
          goto LABEL_60;
        case 4:
          v174 = 10;
          v173 = -200;
          v44 = Network_buffer::read_int(a2, &v174, &v173);
          goto LABEL_60;
        case 5:
          v172 = 10;
          v171 = -200;
          v44 = Network_buffer::read_int(a2, &v172, &v171);
          goto LABEL_60;
        case 6:
          v45 = *((_DWORD *)a2 + 380);
          v46 = v45 + 10;
          if ( v45 + 10 <= *((_DWORD *)a2 + 379) )
          {
            v22 = 32 - (*((_DWORD *)a2 + 380) & 0x1F);
            v23 = *((_DWORD *)a2 + 378);
            if ( v22 > 0xA )
              v22 = 10;
            v24 = v45 >> 5;
            v25 = (unsigned int)(*(_DWORD *)(v23 + 4 * (v45 >> 5))
                               & (*((_DWORD *)&basic_game + v22 + 7606) << (v45 & 0x1F))) >> (v45 & 0x1F);
            if ( v22 <= 9 )
            {
              v26 = v23 + 4 * v24;
              v27 = *((_DWORD *)&basic_game + 10 - v22 + 7606);
              v25 = v25 & ~(v27 << v22) | ((*(_DWORD *)(v26 + 4) & v27) << v22);
            }
            *((_DWORD *)a2 + 380) = v46;
            v15 = (float)((float)v25 * 0.01) + -4.0;
          }
          else
          {
            v15 = 0.0;
          }
          goto LABEL_23;
        case 7:
          v47 = *((_DWORD *)a2 + 380);
          v48 = v47 + 9;
          if ( v47 + 9 <= *((_DWORD *)a2 + 379) )
          {
            v28 = 32 - (*((_DWORD *)a2 + 380) & 0x1F);
            v29 = *((_DWORD *)a2 + 378);
            if ( v28 > 9 )
              v28 = 9;
            v30 = v47 >> 5;
            v31 = (unsigned int)(*(_DWORD *)(v29 + 4 * (v47 >> 5))
                               & (*((_DWORD *)&basic_game + v28 + 7606) << (v47 & 0x1F))) >> (v47 & 0x1F);
            if ( v28 <= 8 )
            {
              v32 = v29 + 4 * v30;
              v33 = *((_DWORD *)&basic_game + 9 - v28 + 7606);
              v31 = v31 & ~(v33 << v28) | ((*(_DWORD *)(v32 + 4) & v33) << v28);
            }
            *((_DWORD *)a2 + 380) = v48;
            v15 = (float)((float)v31 * 0.005) + -1.01;
          }
          else
          {
            v15 = 0.0;
          }
LABEL_23:
          *(float *)(unk_1777B68 + 56 * v8 + 8) = v15;
          break;
        case 8:
          v170 = 3;
          v169 = 0x80000000;
          v44 = Network_buffer::read_int(a2, &v170, &v169);
          goto LABEL_60;
        case 9:
          v168 = 3;
          v167 = 0x80000000;
          v44 = Network_buffer::read_int(a2, &v168, &v167);
          goto LABEL_60;
        case 10:
          v166 = 2;
          v165 = -1;
          v44 = Network_buffer::read_int(a2, &v166, &v165);
          goto LABEL_60;
        case 11:
          v164 = 2;
          v163 = -1;
          v44 = Network_buffer::read_int(a2, &v164, &v163);
          goto LABEL_60;
        case 12:
          v162 = 3;
          v161 = -2;
          v44 = Network_buffer::read_int(a2, &v162, &v161);
          goto LABEL_60;
        case 13:
          v160 = 11;
          v159 = -1;
          v44 = Network_buffer::read_int(a2, &v160, &v159);
          goto LABEL_60;
        case 14:
          v158 = 32;
          v157 = 0x80000000;
          v44 = Network_buffer::read_int(a2, &v158, &v157);
          goto LABEL_60;
        case 15:
          v156 = 32;
          v155 = 0x80000000;
          v44 = Network_buffer::read_int(a2, &v156, &v155);
          goto LABEL_60;
        case 16:
          v154 = 32;
          v153 = 0x80000000;
          v44 = Network_buffer::read_int(a2, &v154, &v153);
          goto LABEL_60;
        case 17:
          v152 = 32;
          v151 = 0x80000000;
          v44 = Network_buffer::read_int(a2, &v152, &v151);
          goto LABEL_60;
        case 18:
          v150 = 14;
          v149 = -1;
          v44 = Network_buffer::read_int(a2, &v150, &v149);
          goto LABEL_60;
        case 19:
          v148 = 14;
          v147 = -1;
          v44 = Network_buffer::read_int(a2, &v148, &v147);
          goto LABEL_60;
        case 20:
          v146 = 14;
          v145 = -1;
          v44 = Network_buffer::read_int(a2, &v146, &v145);
          goto LABEL_60;
        case 21:
          v144 = 14;
          v143 = -1;
          v44 = Network_buffer::read_int(a2, &v144, &v143);
          goto LABEL_60;
        case 22:
          v142 = 1;
          v141 = 0;
          v44 = Network_buffer::read_int(a2, &v142, &v141);
          goto LABEL_60;
        case 23:
          v140 = 1;
          v139 = 0;
          v44 = Network_buffer::read_int(a2, &v140, &v139);
          goto LABEL_60;
        case 24:
          v138 = 1;
          v137 = 0;
          v44 = Network_buffer::read_int(a2, &v138, &v137);
          goto LABEL_60;
        case 25:
          v136 = 1;
          v135 = 0;
          v44 = Network_buffer::read_int(a2, &v136, &v135);
          goto LABEL_60;
        case 26:
          v134 = 1;
          v133 = 0;
          v44 = Network_buffer::read_int(a2, &v134, &v133);
          goto LABEL_60;
        case 27:
          v132 = 8;
          v131 = -1;
          v44 = Network_buffer::read_int(a2, &v132, &v131);
          goto LABEL_60;
        case 28:
          v130 = 1;
          v129 = 0;
          v44 = Network_buffer::read_int(a2, &v130, &v129);
LABEL_60:
          *(_DWORD *)(unk_1777B68 + 56 * v8) = v44;
          break;
        default:
          break;
      }
      table_index_adder = Network_buffer::read_table_index_adder(a2);
    }
    while ( table_index_adder );
  }
  v49 = unk_1777B68;
  if ( unk_1777B6C != unk_1777B68 )
  {
    v50 = 48;
    v51 = 0;
    do
    {
      v52 = *(_DWORD *)(v49 + v50);
      v185 = v51 / (int)off_7B9424;
      v53 = v51 % (int)off_7B9424;
      v54 = 0;
      v184 = v51 % (int)off_7B9424;
      if ( v51 / (int)off_7B9424 >= 0 )
      {
        v54 = 0;
        if ( a3[1] > v51 / (int)off_7B9424 )
          v54 = *(_DWORD *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                          + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))
                          + 4) != 0;
      }
      v121 = v51;
      if ( v52 == dword_7C9FF4 )
      {
        if ( v54 )
        {
          switch ( v53 )
          {
            case 0:
              v55 = 24240 * ((v51 / (int)off_7B9424) & 0xF)
                  + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC));
              v56 = v49 + v50;
              goto LABEL_77;
            case 1:
              Agent::set_movement_dirf_client(
                (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                        + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))),
                (float *)(v49 + v50 - 40));
              goto LABEL_171;
            case 2:
              v57 = 24240 * ((v51 / (int)off_7B9424) & 0xF)
                  + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC));
              v58 = v49 + v50;
              goto LABEL_130;
            case 3:
              *(_DWORD *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                        + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))
                        + 704) = *(_DWORD *)(v49 + v50 - 48);
              goto LABEL_171;
            case 4:
              Agent::set_next_action_0_client(
                (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                        + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))),
                (const int *)(v49 + v50 - 48));
              goto LABEL_171;
            case 5:
              Agent::set_next_action_1_client(
                (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                        + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))),
                (int *)(v49 + v50 - 48));
              goto LABEL_171;
            case 6:
              Agent::set_look_dirf_client(
                (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                        + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))),
                (float *)(v49 + v50 - 40));
              goto LABEL_171;
            case 7:
              Agent::set_look_dir_z_client(
                (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                        + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))),
                (float *)(v49 + v50 - 40));
              goto LABEL_171;
            case 8:
              v87 = v49 + v50;
              v59 = (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                            + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC)));
              v193 = 0;
              wielded_item = Agent::get_wielded_item(v59, &v193);
              v89 = *(_DWORD *)(v87 - 48);
              v62 = (const int *)(v87 - 48);
              if ( wielded_item == v89 )
                goto LABEL_171;
              v64 = &v192;
              v192 = 0;
              break;
            case 9:
              v90 = v49 + v50;
              v59 = (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                            + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC)));
              v191 = 1;
              v91 = Agent::get_wielded_item(v59, &v191);
              v92 = *(_DWORD *)(v90 - 48);
              v62 = (const int *)(v90 - 48);
              if ( v91 == v92 )
                goto LABEL_171;
              v190 = 1;
              v64 = &v190;
              break;
            case 10:
              *(_DWORD *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                        + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))
                        + 23632) = *(_DWORD *)(v49 + v50 - 48);
              goto LABEL_171;
            case 11:
              *(_DWORD *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                        + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))
                        + 23636) = *(_DWORD *)(v49 + v50 - 48);
              goto LABEL_171;
            case 12:
              *(_DWORD *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                        + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))
                        + 23628) = *(_DWORD *)(v49 + v50 - 48);
              goto LABEL_171;
            case 13:
              Agent::set_hit_points_client(
                (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                        + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))),
                (const int *)(v49 + v50 - 48));
              goto LABEL_171;
            case 14:
              v69 = (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                            + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC)));
              v70 = v49 + v50;
              goto LABEL_148;
            case 15:
              v71 = (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                            + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC)));
              v72 = v49 + v50;
              goto LABEL_150;
            case 16:
              v73 = (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                            + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC)));
              v74 = v49 + v50;
              goto LABEL_152;
            case 17:
              v75 = (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                            + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC)));
              v76 = v49 + v50;
              goto LABEL_154;
            case 18:
              v77 = (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                            + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC)));
              v78 = v49 + v50;
              goto LABEL_156;
            case 19:
              v79 = (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                            + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC)));
              v80 = v49 + v50;
              goto LABEL_158;
            case 20:
              v81 = (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                            + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC)));
              v82 = v49 + v50;
              goto LABEL_160;
            case 21:
              v83 = (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                            + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC)));
              v84 = v49 + v50;
              goto LABEL_162;
            case 22:
              Agent::set_item_alternative_usage_0_client(
                (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                        + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))),
                (const int *)(v49 + v50 - 48));
              goto LABEL_171;
            case 23:
              Agent::set_item_alternative_usage_1_client(
                (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                        + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))),
                (const int *)(v49 + v50 - 48));
              goto LABEL_171;
            case 24:
              Agent::set_item_alternative_usage_2_client(
                (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                        + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))),
                (const int *)(v49 + v50 - 48));
              goto LABEL_171;
            case 25:
              Agent::set_item_alternative_usage_3_client(
                (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                        + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))),
                (const int *)(v49 + v50 - 48));
              goto LABEL_171;
            case 26:
              v85 = 24240 * ((v51 / (int)off_7B9424) & 0xF)
                  + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC));
              v86 = v49 + v50;
              goto LABEL_168;
            case 27:
              Agent::set_group_no_client(
                24240 * ((v51 / (int)off_7B9424) & 0xF)
              + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC)),
                (const int *)(v49 + v50 - 48));
              goto LABEL_171;
            case 28:
              *(_BYTE *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                       + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))
                       + 296) = *(_DWORD *)(v49 + v50 - 48) != 0;
              goto LABEL_171;
            default:
              goto LABEL_171;
          }
          v65 = v59;
LABEL_141:
          Agent::set_wielded_item(v65, v64, v62);
          if ( *((_DWORD *)v59 + 318) )
            Agent::update_weapons(v59);
        }
      }
      else if ( v54 )
      {
        switch ( v53 )
        {
          case 0:
            if ( Agent::is_updated_by_server(
                   (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                           + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))),
                   &v184) == 1
              && (float)(v6 - *(float *)(unk_1777B68 + v50 + 4)) > 3.0
              && *(_DWORD *)(unk_1777B68 + v50) )
            {
              *(float *)(unk_1777B68 + v50 + 4) = v6;
              v55 = 24240 * (v185 & 0xF) + *(_DWORD *)(a3[5] + (((unsigned int)v185 >> 2) & 0x3FFFFFFC));
              v56 = unk_1777B68 + v50;
LABEL_77:
              Agent::set_position_client(v55, (float *)(v56 - 32));
            }
            break;
          case 2:
            if ( Agent::is_updated_by_server(
                   (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                           + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))),
                   &v184) == 1
              && (float)(v6 - *(float *)(unk_1777B68 + v50 + 4)) > 2.0
              && *(_DWORD *)(unk_1777B68 + v50) )
            {
              *(float *)(unk_1777B68 + v50 + 4) = v6;
              v57 = 24240 * (v185 & 0xF) + *(_DWORD *)(a3[5] + (((unsigned int)v185 >> 2) & 0x3FFFFFFC));
              v58 = unk_1777B68 + v50;
LABEL_130:
              *(_DWORD *)(v57 + 688) = *(_DWORD *)(v58 - 40);
            }
            break;
          case 8:
            if ( Agent::is_updated_by_server(
                   (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                           + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))),
                   &v184) == 1
              && (float)(v6 - *(float *)(unk_1777B68 + v50 + 4)) > 3.0 )
            {
              if ( *(_DWORD *)(unk_1777B68 + v50) )
              {
                *(float *)(unk_1777B68 + v50 + 4) = v6;
                v59 = (Agent *)(24240 * (v185 & 0xF) + *(_DWORD *)(a3[5] + (((unsigned int)v185 >> 2) & 0x3FFFFFFC)));
                v189 = 0;
                v60 = unk_1777B68 + v50;
                v61 = Agent::get_wielded_item(v59, &v189);
                v63 = *(_DWORD *)(v60 - 48);
                v62 = (const int *)(v60 - 48);
                if ( v61 != v63 )
                {
                  v64 = &v188;
                  v188 = 0;
                  v65 = v59;
                  goto LABEL_141;
                }
              }
            }
            break;
          case 9:
            if ( Agent::is_updated_by_server(
                   (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                           + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))),
                   &v184) == 1
              && (float)(v6 - *(float *)(unk_1777B68 + v50 + 4)) > 3.0 )
            {
              if ( *(_DWORD *)(unk_1777B68 + v50) )
              {
                *(float *)(unk_1777B68 + v50 + 4) = v6;
                v59 = (Agent *)(24240 * (v185 & 0xF) + *(_DWORD *)(a3[5] + (((unsigned int)v185 >> 2) & 0x3FFFFFFC)));
                v187 = 1;
                v66 = unk_1777B68 + v50;
                v67 = Agent::get_wielded_item(v59, &v187);
                v68 = *(_DWORD *)(v66 - 48);
                v62 = (const int *)(v66 - 48);
                if ( v67 != v68 )
                {
                  v64 = &v186;
                  v186 = 1;
                  v65 = v59;
                  goto LABEL_141;
                }
              }
            }
            break;
          case 14:
            if ( Agent::is_updated_by_server(
                   (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                           + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))),
                   &v184) == 1
              && (float)(v6 - *(float *)(unk_1777B68 + v50 + 4)) > 2.0
              && *(_DWORD *)(unk_1777B68 + v50) )
            {
              *(float *)(unk_1777B68 + v50 + 4) = v6;
              v69 = (Agent *)(24240 * (v185 & 0xF) + *(_DWORD *)(a3[5] + (((unsigned int)v185 >> 2) & 0x3FFFFFFC)));
              v70 = unk_1777B68 + v50;
LABEL_148:
              Agent::set_item_0_item_flags_client(v69, (const int *)(v70 - 48));
            }
            break;
          case 15:
            if ( Agent::is_updated_by_server(
                   (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                           + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))),
                   &v184) == 1
              && (float)(v6 - *(float *)(unk_1777B68 + v50 + 4)) > 2.0
              && *(_DWORD *)(unk_1777B68 + v50) )
            {
              *(float *)(unk_1777B68 + v50 + 4) = v6;
              v71 = (Agent *)(24240 * (v185 & 0xF) + *(_DWORD *)(a3[5] + (((unsigned int)v185 >> 2) & 0x3FFFFFFC)));
              v72 = unk_1777B68 + v50;
LABEL_150:
              Agent::set_item_1_item_flags_client(v71, (unsigned int *)(v72 - 48));
            }
            break;
          case 16:
            if ( Agent::is_updated_by_server(
                   (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                           + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))),
                   &v184) == 1
              && (float)(v6 - *(float *)(unk_1777B68 + v50 + 4)) > 2.0
              && *(_DWORD *)(unk_1777B68 + v50) )
            {
              *(float *)(unk_1777B68 + v50 + 4) = v6;
              v73 = (Agent *)(24240 * (v185 & 0xF) + *(_DWORD *)(a3[5] + (((unsigned int)v185 >> 2) & 0x3FFFFFFC)));
              v74 = unk_1777B68 + v50;
LABEL_152:
              Agent::set_item_2_item_flags_client(v73, (unsigned int *)(v74 - 48));
            }
            break;
          case 17:
            if ( Agent::is_updated_by_server(
                   (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                           + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))),
                   &v184) == 1
              && (float)(v6 - *(float *)(unk_1777B68 + v50 + 4)) > 2.0
              && *(_DWORD *)(unk_1777B68 + v50) )
            {
              *(float *)(unk_1777B68 + v50 + 4) = v6;
              v75 = (Agent *)(24240 * (v185 & 0xF) + *(_DWORD *)(a3[5] + (((unsigned int)v185 >> 2) & 0x3FFFFFFC)));
              v76 = unk_1777B68 + v50;
LABEL_154:
              Agent::set_item_3_item_flags_client(v75, (unsigned int *)(v76 - 48));
            }
            break;
          case 18:
            if ( Agent::is_updated_by_server(
                   (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                           + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))),
                   &v184) == 1
              && (float)(v6 - *(float *)(unk_1777B68 + v50 + 4)) > 2.0
              && *(_DWORD *)(unk_1777B68 + v50) )
            {
              *(float *)(unk_1777B68 + v50 + 4) = v6;
              v77 = (Agent *)(24240 * (v185 & 0xF) + *(_DWORD *)(a3[5] + (((unsigned int)v185 >> 2) & 0x3FFFFFFC)));
              v78 = unk_1777B68 + v50;
LABEL_156:
              Agent::set_item_0_id_client(v77, (const int *)(v78 - 48));
            }
            break;
          case 19:
            if ( Agent::is_updated_by_server(
                   (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                           + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))),
                   &v184) == 1
              && (float)(v6 - *(float *)(unk_1777B68 + v50 + 4)) > 2.0
              && *(_DWORD *)(unk_1777B68 + v50) )
            {
              *(float *)(unk_1777B68 + v50 + 4) = v6;
              v79 = (Agent *)(24240 * (v185 & 0xF) + *(_DWORD *)(a3[5] + (((unsigned int)v185 >> 2) & 0x3FFFFFFC)));
              v80 = unk_1777B68 + v50;
LABEL_158:
              Agent::set_item_1_id_client(v79, (Mission **)(v80 - 48));
            }
            break;
          case 20:
            if ( Agent::is_updated_by_server(
                   (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                           + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))),
                   &v184) == 1
              && (float)(v6 - *(float *)(unk_1777B68 + v50 + 4)) > 2.0
              && *(_DWORD *)(unk_1777B68 + v50) )
            {
              *(float *)(unk_1777B68 + v50 + 4) = v6;
              v81 = (Agent *)(24240 * (v185 & 0xF) + *(_DWORD *)(a3[5] + (((unsigned int)v185 >> 2) & 0x3FFFFFFC)));
              v82 = unk_1777B68 + v50;
LABEL_160:
              Agent::set_item_2_id_client(v81, (Mission **)(v82 - 48));
            }
            break;
          case 21:
            if ( Agent::is_updated_by_server(
                   (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                           + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))),
                   &v184) == 1
              && (float)(v6 - *(float *)(unk_1777B68 + v50 + 4)) > 2.0
              && *(_DWORD *)(unk_1777B68 + v50) )
            {
              *(float *)(unk_1777B68 + v50 + 4) = v6;
              v83 = (Agent *)(24240 * (v185 & 0xF) + *(_DWORD *)(a3[5] + (((unsigned int)v185 >> 2) & 0x3FFFFFFC)));
              v84 = unk_1777B68 + v50;
LABEL_162:
              Agent::set_item_3_id_client(v83, (Mission **)(v84 - 48));
            }
            break;
          case 26:
            if ( Agent::is_updated_by_server(
                   (Agent *)(24240 * ((v51 / (int)off_7B9424) & 0xF)
                           + *(_DWORD *)(a3[5] + (((unsigned int)(v51 / (int)off_7B9424) >> 2) & 0x3FFFFFFC))),
                   &v184) == 1
              && (float)(v6 - *(float *)(unk_1777B68 + v50 + 4)) > 1.0
              && *(_DWORD *)(unk_1777B68 + v50) )
            {
              *(float *)(unk_1777B68 + v50 + 4) = v6;
              v85 = 24240 * (v185 & 0xF) + *(_DWORD *)(a3[5] + (((unsigned int)v185 >> 2) & 0x3FFFFFFC));
              v86 = unk_1777B68 + v50;
LABEL_168:
              *(_DWORD *)(v85 + 800) = *(_DWORD *)(v86 - 48);
            }
            break;
          default:
            break;
        }
      }
LABEL_171:
      v50 += 56;
      ++v51;
      v49 = unk_1777B68;
    }
    while ( v121 + 1 < (unsigned int)(-1227133513 * ((unk_1777B6C - unk_1777B68) >> 3)) );
  }
  v128 = 1;
  v127 = 500;
  Network_manager::ensure_client_table_size((Network_manager *)&network_manager, &v128, &v127);
  v93 = Network_buffer::read_table_index_adder(a2);
  if ( v93 )
  {
    v94 = -1;
    do
    {
      v94 += v93;
      v184 = v94 % 2;
      v185 = v94 / 2;
      v126 = 1;
      v125 = v94 + 1;
      Network_manager::ensure_client_table_size((Network_manager *)&network_manager, &v126, &v125);
      v95 = unk_1777B74 + 56 * v94;
      v97 = *(_DWORD *)(v95 + 48);
      v96 = (_DWORD *)(v95 + 48);
      if ( v97 < dword_7C9FF4 )
      {
        *v96 = dword_7C9FF4;
        *(float *)(unk_1777B74 + 56 * v94 + 52) = v6;
      }
      if ( v184 == 1 )
      {
        LOWORD(v98) = 0;
        v99 = *((_DWORD *)a2 + 380);
        v100 = v99 + 10;
        if ( v99 + 10 <= *((_DWORD *)a2 + 379) )
        {
          v101 = v99 & 0x1F;
          v102 = 32 - (*((_DWORD *)a2 + 380) & 0x1F);
          v103 = *((_DWORD *)a2 + 378);
          if ( v102 > 0xA )
            v102 = 10;
          v104 = v99 >> 5;
          v98 = (unsigned int)(*(_DWORD *)(v103 + 4 * v104) & (*((_DWORD *)&basic_game + v102 + 7606) << v101)) >> v101;
          if ( v102 <= 9 )
          {
            v105 = *((_DWORD *)&basic_game + 10 - v102 + 7606);
            v98 = v98 & ~(v105 << v102) | ((*(_DWORD *)(v103 + 4 * v104 + 4) & v105) << v102);
          }
          *((_DWORD *)a2 + 380) = v100;
        }
        *(_DWORD *)(unk_1777B74 + 56 * v94 + 12) = (unsigned __int16)v98;
      }
      else if ( !v184 )
      {
        LOWORD(v106) = 0;
        v107 = *((_DWORD *)a2 + 380);
        v108 = v107 + 13;
        if ( v107 + 13 <= *((_DWORD *)a2 + 379) )
        {
          v109 = v107 & 0x1F;
          v110 = 32 - (*((_DWORD *)a2 + 380) & 0x1F);
          if ( v110 > 0xD )
            v110 = 13;
          v111 = *((_DWORD *)a2 + 378);
          v112 = v107 >> 5;
          v106 = (unsigned int)(*(_DWORD *)(v111 + 4 * v112) & (*((_DWORD *)&basic_game + v110 + 7606) << v109)) >> v109;
          if ( v110 <= 0xC )
          {
            v113 = *((_DWORD *)&basic_game + 13 - v110 + 7606);
            v106 = v106 & ~(v113 << v110) | ((*(_DWORD *)(v111 + 4 * v112 + 4) & v113) << v110);
          }
          if ( v106 >= 0x1000 )
            LOWORD(v106) = v106 | ((_WORD)dword_7B8FEC << 13);
          *((_DWORD *)a2 + 380) = v108;
        }
        *(_DWORD *)(unk_1777B74 + 56 * v94) = (__int16)v106;
      }
      v93 = Network_buffer::read_table_index_adder(a2);
    }
    while ( v93 );
  }
  v114 = unk_1777B74;
  result = unk_1777B78;
  if ( unk_1777B78 != unk_1777B74 )
  {
    v116 = 0;
    v117 = 48;
    do
    {
      v118 = *(_DWORD *)(v114 + v117);
      v119 = v116 / 2;
      v120 = v116 % 2;
      v185 = v116 / 2;
      v184 = v116 % 2;
      if ( v118 == dword_7C9FF4 )
      {
        if ( v120 == 1 )
        {
          *(_WORD *)(a4 + v119 * (_DWORD)&stru_101D8 + 62246) = *(_DWORD *)(v114 + v117 - 36);
        }
        else if ( !v120 )
        {
          *(_WORD *)(a4 + v119 * (_DWORD)&stru_101D8 + 62240) = *(_DWORD *)(v114 + v117 - 48);
        }
      }
      v117 += 56;
      ++v116;
      v114 = unk_1777B74;
      result = -1227133513 * ((unk_1777B78 - unk_1777B74) >> 3);
    }
    while ( v116 < result );
  }
  return result;
}
