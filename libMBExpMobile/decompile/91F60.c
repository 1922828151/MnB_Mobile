/*
 * func-name: _ZN5Agent23do_dynamics_with_agentsER10rglCapsuleR7rglVec3Rf7rglVec2R15rglMatrix_frameS3_Rb
 * func-address: 0x91f60
 * export-type: decompile
 * callers: 0x90dd8
 * callees: 0x516b8, 0x51b44, 0x51de4, 0x559d8, 0x593a8, 0x6d310, 0x70700, 0xa12c4, 0xaebb4, 0x1d56c4, 0x352e0c
 */

void __fastcall Agent::do_dynamics_with_agents(
        int a1,
        float *a2,
        float *a3,
        float *a4,
        float a5,
        float a6,
        float *a7,
        float *a8,
        _BYTE *a9)
{
  float *v13; // r0
  float v14; // s4
  float v15; // s0
  float *v16; // r0
  float v17; // s6
  float v18; // s4
  char *v19; // r1
  _BOOL4 v20; // r5
  int v21; // r7
  int v22; // r11
  int v23; // r0
  bool v24; // cc
  int v25; // r0
  bool v26; // zf
  int v27; // r5
  float v28; // s0
  float v29; // s29
  float v30; // s2
  float v31; // s27
  float v32; // s23
  float v33; // s4
  float v34; // s26
  float v35; // s24
  float v36; // s31
  float v37; // s8
  float v38; // s10
  float v39; // s6
  float v40; // s14
  float v41; // s1
  float v42; // s4
  char *v43; // r0
  float v44; // s6
  float v45; // s30
  int v46; // r0
  float v47; // s19
  float v48; // s21
  int v49; // r0
  int v50; // r5
  bool v51; // cc
  int v52; // r7
  _DWORD *v53; // r0
  float v54; // s24
  int v55; // r0
  int v56; // r0
  unsigned int v57; // r1
  unsigned int v58; // r1
  float v59; // s6
  float v60; // s8
  float v61; // s10
  float v62; // s12
  float i; // s4
  float v64; // s2
  float v65; // s4
  float v66; // s2
  bool v67; // cc
  int v68; // r1
  float v69; // s4
  float v70; // s6
  float v71; // s14
  float v72; // s5
  float v73; // s1
  float v74; // s3
  int v75; // r2
  int v76; // r2
  int v77; // r2
  int v78; // r2
  bool v79; // zf
  float v80; // s30
  float v81; // s19
  float v82; // s21
  float v83; // s24
  float v84; // s26
  float v85; // s23
  int v86; // r2
  int v87; // r0
  int v88; // r1
  bool v89; // cc
  unsigned int v90; // r0
  float v91; // s24
  float v92; // s23
  float v93; // s26
  float v94; // r0
  float v95; // s0
  float v96; // s2
  float v97; // s4
  float v98; // s6
  int v99; // r1
  int v100; // r0
  int v101; // r3
  float v102; // s10
  float v103; // s8
  int v104; // r0
  int v105; // s2
  float v106; // s2
  float v107; // s4
  float v108; // s30
  bool v109; // zf
  int v110; // r0
  _DWORD *v111; // r0
  float v112; // s1
  int v113; // r0
  int v114; // r0
  unsigned int v115; // r1
  unsigned int v116; // r1
  float v117; // s1
  int v118; // r0
  int v119; // r0
  unsigned int v120; // r1
  unsigned int v121; // r1
  float v122; // s8
  float v123; // s0
  int v124; // s2
  int v125; // r0
  int v126; // r8
  unsigned int v127; // r1
  int v128; // r2
  bool v129; // zf
  float v130; // s24
  float v131; // s26
  float v132; // s30
  float v133; // s0
  float v134; // s2
  float v135; // s4
  float v136; // s8
  float v137; // s10
  __int64 v138; // d17
  __int64 v139; // d17
  float v140; // s4
  float v141; // s0
  int v142; // r0
  _DWORD *v143; // r4
  int v144; // [sp+20h] [bp-2E8h]
  __int16 v145; // [sp+24h] [bp-2E4h]
  char *v146; // [sp+68h] [bp-2A0h]
  _DWORD *v147; // [sp+74h] [bp-294h]
  float *v148; // [sp+78h] [bp-290h]
  float *v149; // [sp+7Ch] [bp-28Ch]
  _DWORD *v150; // [sp+80h] [bp-288h]
  float *v151; // [sp+84h] [bp-284h]
  float *v152; // [sp+88h] [bp-280h]
  _BYTE *v153; // [sp+8Ch] [bp-27Ch]
  int *v154; // [sp+90h] [bp-278h]
  int *v155; // [sp+94h] [bp-274h]
  float *v156; // [sp+9Ch] [bp-26Ch]
  float *v157; // [sp+A0h] [bp-268h]
  int *v158; // [sp+A4h] [bp-264h]
  _QWORD v159[17]; // [sp+A8h] [bp-260h] BYREF
  char v160; // [sp+133h] [bp-1D5h] BYREF
  int v161; // [sp+134h] [bp-1D4h] BYREF
  _QWORD v162[17]; // [sp+138h] [bp-1D0h] BYREF
  _BYTE v163[132]; // [sp+1C0h] [bp-148h] BYREF
  int v164; // [sp+244h] [bp-C4h] BYREF
  void *v165; // [sp+248h] [bp-C0h] BYREF
  unsigned int v166; // [sp+24Ch] [bp-BCh]
  int v167; // [sp+250h] [bp-B8h]
  __int64 v168; // [sp+258h] [bp-B0h] BYREF
  __int64 v169; // [sp+260h] [bp-A8h]
  __int64 v170; // [sp+268h] [bp-A0h]
  __int64 v171; // [sp+270h] [bp-98h]
  float v172; // [sp+278h] [bp-90h]
  float v173[4]; // [sp+280h] [bp-88h] BYREF
  float v174[30]; // [sp+290h] [bp-78h] BYREF

  v13 = (float *)(*(int (__fastcall **)(float *))(*(_DWORD *)a2 + 44))(a2);
  v14 = v13[1] + -0.1;
  v15 = v13[2] + -0.1;
  v174[0] = *v13 + -0.1;
  v174[1] = v14;
  v174[2] = v15;
  v16 = (float *)(*(int (__fastcall **)(float *))(*(_DWORD *)a2 + 48))(a2);
  v17 = v16[2];
  v18 = v16[1] + 0.1;
  v173[0] = *v16 + 0.1;
  v173[1] = v18;
  v173[2] = v17 + 0.1;
  if ( (float)((float)((float)(*a3 * *a3) + (float)(a3[1] * a3[1])) + (float)(a3[2] * a3[2])) <= 1.0e-10
    && fabsf(*a4) <= 0.00001 )
  {
    return;
  }
  v151 = a4;
  v165 = 0;
  v166 = 0;
  v167 = 0;
  rglScene_map::get_entities_near_box(*(_DWORD *)cur_mission, v174, v173, &v165);
  v19 = (char *)v165;
  if ( (unsigned int)v165 >= v166 )
    goto LABEL_220;
  v150 = (_DWORD *)(a1 + 23352);
  v149 = (float *)(a1 + 23576);
  v157 = (float *)(a1 + 23560);
  v156 = (float *)(a1 + 23556);
  v155 = (int *)(a1 + 23872);
  v154 = (int *)(a1 + 23920);
  v153 = (_BYTE *)(a1 + 23728);
  v148 = (float *)(a1 + 23732);
  v147 = (_DWORD *)(a1 + 23724);
  v152 = (float *)(a1 + 23552);
  while ( 1 )
  {
    v125 = *(_DWORD *)v19;
    v146 = v19;
    v126 = *(_DWORD *)(*(_DWORD *)v19 + 152);
    if ( !v126 )
      goto LABEL_213;
    if ( *(_DWORD *)(v125 + 16) != 11 )
      goto LABEL_224;
    v127 = *(_DWORD *)(v125 + 12);
    if ( v127 == *(_DWORD *)(a1 + 8) )
      goto LABEL_224;
    v128 = *(_DWORD *)(a1 + 272);
    v129 = v127 == v128;
    if ( v127 != v128 )
      v129 = v127 == *(_DWORD *)(a1 + 276);
    if ( v129 )
    {
LABEL_224:
      if ( !*(_DWORD *)(v125 + 16) && rgl_intersect_bodies(a2, v126, 1, &v168) )
      {
        v130 = *(float *)&v168 * v172;
        v131 = v172 * *((float *)&v168 + 1);
        v132 = v172 * *(float *)&v169;
        *a3 = (float)(*(float *)&v168 * v172) + *a3;
        a3[1] = v131 + a3[1];
        a3[2] = v132 + a3[2];
        v133 = v131 + a2[18];
        v134 = v132 + a2[19];
        v135 = v130 + a2[21];
        v136 = v131 + a2[22];
        v137 = v132 + a2[23];
        a2[17] = v130 + a2[17];
        a2[18] = v133;
        a2[19] = v134;
        a2[21] = v135;
        a2[22] = v136;
        a2[23] = v137;
        (*(void (__fastcall **)(float *))(*(_DWORD *)a2 + 60))(a2);
        *a8 = v130 + *a8;
        a8[1] = v131 + a8[1];
        a8[2] = v132 + a8[2];
      }
      goto LABEL_213;
    }
    v20 = 0;
    v145 = v127 & 0xF;
    v21 = *(_DWORD *)(cur_mission + 24);
    v22 = 24240 * (*(_DWORD *)(v125 + 12) & 0xF) + *(_DWORD *)(v21 + ((*(_DWORD *)(v125 + 12) >> 2) & 0x3FFFFFFC));
    v144 = *(_DWORD *)(v21 + ((v127 >> 2) & 0x3FFFFFFC));
    if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) && *v147 == *(_DWORD *)(v22 + 8) )
      v20 = *v148 > (float)((float)qword_7B18C0 / 100000.0);
    if ( *(_DWORD *)(v22 + 48) != 1 )
      goto LABEL_213;
    v158 = (int *)(v22 + 40);
    if ( *(_DWORD *)(v22 + 40) != 1 )
    {
      v23 = *(_DWORD *)(v22 + 272);
      v24 = v23 <= 0;
      if ( v23 >= 0 )
        v24 = *(_DWORD *)(cur_mission + 8) <= v23;
      if ( !v24 )
      {
        v25 = *(_DWORD *)(24240 * (*(_DWORD *)(v22 + 272) & 0xF)
                        + *(_DWORD *)(v21 + ((*(_DWORD *)(v22 + 272) >> 2) & 0x3FFFFFFC))
                        + 4);
        v26 = v25 == 0;
        if ( v25 )
          v26 = (*(_BYTE *)(a1 + 292) & 1) == 0;
        if ( !v26 )
          goto LABEL_213;
      }
    }
    if ( (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(v22 + 304)] - *(_QWORD *)(v22 + 312))
               / 100000.0) < 0.0
      || v20 && *v153
      || !rgl_intersect_bodies(a2, v126, 1, &v168) )
    {
      goto LABEL_213;
    }
    if ( v20 )
      *v153 = 1;
    v27 = *(_DWORD *)(a1 + 40);
    if ( v27 == 1 )
      break;
    if ( v27
      || *v158 != 1
      || (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(a1 + 23752)] - *(_QWORD *)(a1 + 23760))
               / 100000.0) > -1.0 )
    {
      goto LABEL_30;
    }
LABEL_213:
    v19 = v146 + 4;
    if ( (unsigned int)(v146 + 4) >= v166 )
      goto LABEL_219;
  }
  if ( *v158 == 1 )
    *(_QWORD *)(a1 + 23896) = *(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(a1 + 23888)] + 50000LL;
LABEL_30:
  v28 = *(float *)&v168;
  v29 = *a3;
  v30 = *((float *)&v168 + 1);
  v31 = a3[1];
  v32 = a3[2];
  v33 = (float)((float)-(float)(*((float *)&v168 + 1) * v31) - (float)(*(float *)&v168 * *a3))
      - (float)(*(float *)&v169 * v32);
  if ( v33 < 0.0 )
    v33 = 0.0;
  v34 = *((float *)&v168 + 1) * v33;
  v35 = *(float *)&v169 * v33;
  v36 = *(float *)&v168 * v33;
  v37 = v31 + (float)(*((float *)&v168 + 1) * v33);
  v38 = v32 + (float)(*(float *)&v169 * v33);
  v39 = v29 + (float)(*(float *)&v168 * v33);
  *a3 = v39;
  a3[1] = v37;
  a3[2] = v38;
  if ( v33 > 0.0 )
  {
    v40 = v33 * v37;
    v41 = v33 * v38;
    v42 = (float)(v33 * v39) * 0.4;
    v35 = v35 - (float)(v41 * 0.4);
    v34 = v34 - (float)(v40 * 0.4);
    v36 = v36 - v42;
    *a3 = v39 - v42;
    a3[1] = v37 - (float)(v40 * 0.4);
    a3[2] = v38 - (float)(v41 * 0.4);
  }
  if ( *v151 != 0.0 )
  {
    v43 = "fff?";
    if ( *v158 == 1 )
      v43 = "";
    v44 = (float)(a5 * v28) + (float)(a6 * v30);
    if ( fabsf(v44) > *(float *)v43 && (float)(*v151 * v44) > 0.0 )
      *v151 = 0.0;
  }
  v45 = -v35;
  v46 = *(_DWORD *)(a1 + 40);
  v47 = -v34;
  v48 = -v36;
  if ( v46 != 1 )
    goto LABEL_106;
  if ( *(float *)(a1 + 688) <= 0.0 )
    goto LABEL_54;
  v49 = *v158;
  if ( *v158 )
  {
LABEL_55:
    if ( v49 != 1 )
      goto LABEL_105;
    *a9 = 0;
    if ( *(float *)(a1 + 688) <= 0.5 )
      goto LABEL_105;
    v59 = *(float *)(v22 + 180);
    v60 = *(float *)(v22 + 184);
    v61 = *(float *)(a1 + 16);
    v62 = *(float *)(a1 + 20);
    if ( (float)((float)((float)(v59 - *(float *)(a1 + 180)) * v61) + (float)((float)(v60 - *(float *)(a1 + 184)) * v62)) <= 0.0 )
      goto LABEL_97;
    if ( *(float *)(v22 + 688) >= 0.5 )
    {
      for ( i = *(float *)(v22 + 32) - *(float *)(a1 + 32); i < -1.5708; i = i + 3.1416 )
        ;
      while ( i > 1.5708 )
        i = i + -3.1416;
      v71 = *(float *)(v22 + 16);
      v72 = fabsf(i);
      v73 = *(float *)(v22 + 20);
      v74 = (float)(v71 * v61) + (float)(v73 * v62);
      if ( v72 >= 0.15708 )
      {
        if ( v72 < 0.7854 )
        {
          if ( (float)(v74
                     * (float)((float)(v71 * (float)(*(float *)&v170 - v59))
                             + (float)(v73 * (float)(*((float *)&v170 + 1) - v60)))) > 0.0 )
          {
            if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
            {
              v77 = -1;
              if ( i > 0.0 )
                v77 = 1;
              *v154 = v77;
              v76 = *v155;
              goto LABEL_103;
            }
            goto LABEL_97;
          }
          if ( v74 >= 0.0 )
            goto LABEL_105;
        }
      }
      else
      {
        if ( (float)((float)(v61 * v28) + (float)(v62 * v30)) >= -0.9 )
        {
          if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
          {
            v78 = -1;
            if ( i > 0.0 )
              v78 = 1;
            *v154 = v78;
            v76 = *v155;
            goto LABEL_103;
          }
LABEL_97:
          v45 = 0.0;
LABEL_104:
          v47 = 0.0;
          v48 = 0.0;
          goto LABEL_105;
        }
        if ( v74 >= 0.0 )
        {
          if ( fabsf((float)(v71 * v28) + (float)(v73 * v30)) <= 0.8 )
            goto LABEL_105;
          if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
          {
            v75 = -1;
            if ( i > 0.0 )
              v75 = 1;
            *v154 = v75;
            v76 = *v155;
LABEL_103:
            v45 = 0.0;
            *(_QWORD *)(a1 + 23880) = *(_QWORD *)&rgl_cur_msec[2 * v76] + 21000LL;
            goto LABEL_104;
          }
          goto LABEL_97;
        }
      }
    }
    *a9 = 1;
    goto LABEL_105;
  }
  if ( *(_DWORD *)(v22 + 272) != -1 )
  {
LABEL_54:
    v49 = *v158;
    goto LABEL_55;
  }
  v50 = *(_DWORD *)(a1 + 276);
  v51 = v50 <= 0;
  v52 = cur_mission;
  if ( v50 >= 0 )
    v51 = *(_DWORD *)(cur_mission + 8) <= v50;
  if ( v51
    || (v53 = (_DWORD *)(24240 * (*(_DWORD *)(a1 + 276) & 0xF)
                       + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(a1 + 276) >> 2) & 0x3FFFFFFC))),
        !v53[1])
    || Agent::is_enemy(v53, (_DWORD *)v22) )
  {
    v54 = 0.25;
    v55 = *(_DWORD *)(a1 + 652);
    if ( v55 >= 0 )
    {
      v54 = 0.25;
      v56 = *(unsigned __int8 *)(item_kinds + 3120 * v55 + 3088);
      if ( v56 )
      {
        v57 = *(_DWORD *)(a1 + 656);
        if ( HIBYTE(v57) == 36 )
        {
          v56 += 2;
        }
        else
        {
          v58 = HIBYTE(v57);
          if ( v58 == 35 )
          {
            ++v56;
          }
          else if ( v58 == 18 )
          {
            v56 += 4;
          }
        }
        v66 = (float)v56 * 0.014;
        if ( v56 < 1 )
          v66 = 0.014;
        v54 = v66 + 0.25;
      }
    }
    v67 = v50 <= 0;
    if ( v50 >= 0 )
      v67 = *(_DWORD *)(v52 + 8) <= v50;
    if ( !v67 )
    {
      v68 = 24240 * (v50 & 0xF) + *(_DWORD *)(*(_DWORD *)(v52 + 24) + (((unsigned int)v50 >> 2) & 0x3FFFFFFC));
      if ( *(_DWORD *)(v68 + 4) )
      {
        v164 = 24;
        v54 = v54
            + (float)((float)Game::troop_get_skill_level((Game *)cur_game, (const int *)(v68 + 648), &v164, 1) * 0.014);
      }
    }
    if ( v54 >= 0.0 )
    {
      if ( v54 > 0.7 )
        v54 = 0.7;
    }
    else
    {
      v54 = 0.0;
    }
    v45 = (float)(1.0 - v54) * v45;
    v47 = (float)(1.0 - v54) * v47;
    v48 = (float)(1.0 - v54) * v48;
    v69 = v31 + (float)((float)(1.0 - v54) * (float)(a3[1] - v31));
    v70 = v32 + (float)((float)(1.0 - v54) * (float)(a3[2] - v32));
    *a3 = v29 + (float)((float)(1.0 - v54) * (float)(*a3 - v29));
    a3[1] = v69;
    a3[2] = v70;
  }
  else
  {
    *a9 = 0;
    v45 = v35 * -0.8;
    v47 = v34 * -0.8;
    v48 = v36 * -0.8;
    v64 = v31 + (float)((float)(a3[1] - v31) * 0.4);
    v65 = v32 + (float)((float)(a3[2] - v32) * 0.4);
    *a3 = v29 + (float)((float)(*a3 - v29) * 0.4);
    a3[1] = v64;
    a3[2] = v65;
  }
LABEL_105:
  v46 = *(_DWORD *)(a1 + 40);
LABEL_106:
  if ( v46 )
    goto LABEL_132;
  v79 = *v158 == 0;
  if ( !*v158 )
    v79 = *(_DWORD *)(v22 + 272) == -1;
  if ( !v79 )
  {
LABEL_132:
    if ( off_7B8FDC != (_UNKNOWN *)((char *)&dword_0 + 1) )
    {
      v91 = *v157;
      if ( *v157 < -8.0 && *(float *)&v169 > 0.2 )
      {
        v92 = *v156;
        v93 = *v152;
        v94 = sqrtf((float)(v91 * v91) + (float)((float)(v93 * v93) + (float)(v92 * v92)));
        v95 = v94;
        if ( v94 <= 1.0e-10 )
        {
          v98 = 0.0;
          v97 = 1.0;
          v96 = 0.0;
        }
        else
        {
          v96 = v91 * (float)(1.0 / v94);
          v97 = v92 * (float)(1.0 / v94);
          v98 = v93 * (float)(1.0 / v94);
        }
        v99 = *(_DWORD *)(a1 + 40);
        if ( v94 > 50.0 )
          v95 = 50.0;
        if ( !v99 && v95 > 10.5 && (v100 = 0, *v149 < -7.5) || v99 == 1 && v95 > 9.5 && (v100 = 1, *v149 < -7.0) )
        {
          HIDWORD(v162[0]) = -1;
          v101 = 2;
          LODWORD(v162[10]) = -1;
          LODWORD(v162[11]) = 0;
          if ( v100 )
            v101 = 9;
          HIDWORD(v162[8]) = 0;
          v162[9] = 0x300000000LL;
          WORD2(v162[11]) = 0;
          LODWORD(v162[16]) = 0;
          BYTE6(v162[11]) = 0;
          LODWORD(v162[0]) = 0;
          v102 = *(float *)(a1 + 68);
          v103 = *(float *)(a1 + 72);
          *(float *)&v162[1] = *(float *)(a1 + 64) + 0.0;
          *((float *)&v162[1] + 1) = v102 + 0.0;
          *(float *)&v162[2] = v103 + 0.01;
          *(float *)&v162[8] = (float)((float)((float)(v95 + -6.0) * (float)((float)(v95 + -7.0) * 0.35))
                                     * (float)((float)((float)((float)-(float)(v97 * *((float *)&v168 + 1))
                                                             - (float)(v98 * *(float *)&v168))
                                                     - (float)(v96 * *(float *)&v169))
                                             + 1.0))
                             * flt_4513A8;
          v162[3] = v168;
          v162[4] = v169;
          v162[5] = v168;
          v162[6] = v169;
          v162[7] = (unsigned int)v101 | 0x100000000LL;
          if ( v100 == 1 && (v104 = *(_DWORD *)(a1 + 276), v104 >= 0) && *(_DWORD *)(cur_mission + 8) > v104 )
          {
            if ( !*(_DWORD *)(24240 * (*(_DWORD *)(a1 + 276) & 0xF)
                            + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(a1 + 276) >> 2) & 0x3FFFFFFC))
                            + 4) )
              v104 = *(_DWORD *)(a1 + 8);
          }
          else
          {
            v104 = *(_DWORD *)(a1 + 8);
          }
          HIDWORD(v162[0]) = v104;
          v161 = 5;
          v160 = 1;
          Agent::setup_sound_sample(a1, (unsigned int *)&v161, (const bool *)&v160);
          if ( *(_DWORD *)(a1 + 40) == 1 )
            *(float *)&v162[8] = *(float *)&v162[8] * 1.5;
          v105 = 1148846080;
          if ( *(float *)&v162[8] < 1000.0 )
            v105 = v162[8];
          LODWORD(v162[8]) = v105;
          Agent::compute_blow_damage(a1);
          if ( !*v150 || *((float *)&v162[8] + 1) >= *(float *)(a1 + 23424) )
          {
            qmemcpy((void *)(a1 + 23356), v162, 0x84u);
            *v150 = 1;
          }
        }
      }
    }
    goto LABEL_162;
  }
  if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
  {
    v48 = 0.0;
    v47 = 0.0;
    v45 = 0.0;
LABEL_162:
    v106 = *(float *)(a1 + 68) + a3[1];
    v107 = *(float *)(a1 + 72) + a3[2];
    a7[12] = *(float *)(a1 + 64) + *a3;
    a7[13] = v106;
    a7[14] = v107;
    (*(void (__fastcall **)(float *))(*(_DWORD *)a2 + 36))(a2);
    *a8 = *a8 - v48;
    a8[1] = a8[1] - v47;
    a8[2] = a8[2] - v45;
    if ( *(_DWORD *)(a1 + 40) == 1 )
    {
      v108 = *(float *)(a1 + 688);
      if ( v108 > 3.5 )
      {
        v109 = *v158 == 0;
        if ( !*v158 )
          v109 = *(_DWORD *)(v22 + 272) == -1;
        if ( v109
          && (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(v22 + 304)] - *(_QWORD *)(v22 + 312))
                   / 100000.0) >= 0.0 )
        {
          v110 = *(_DWORD *)(a1 + 276);
          if ( v110 < 0
            || *(_DWORD *)(cur_mission + 8) <= v110
            || (v111 = (_DWORD *)(24240 * (*(_DWORD *)(a1 + 276) & 0xF)
                                + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(a1 + 276) >> 2) & 0x3FFFFFFC))),
                !v111[1])
            || Agent::is_enemy(v111, (_DWORD *)v22) )
          {
            if ( off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1) )
            {
              v112 = 5.0;
              v113 = *(_DWORD *)(a1 + 652);
              if ( v113 >= 0 )
              {
                v112 = 5.0;
                v114 = *(unsigned __int8 *)(item_kinds + 3120 * v113 + 3088);
                if ( v114 )
                {
                  v115 = *(_DWORD *)(a1 + 656);
                  if ( HIBYTE(v115) == 36 )
                  {
                    v114 += 2;
                  }
                  else
                  {
                    v116 = HIBYTE(v115);
                    if ( v116 == 35 )
                    {
                      ++v114;
                    }
                    else if ( v116 == 18 )
                    {
                      v114 += 4;
                    }
                  }
                  v112 = (float)(v114 + 5);
                  if ( v114 < 1 )
                    v112 = 6.0;
                }
              }
              if ( (float)((float)((float)((float)(v108
                                                 * (float)((float)((float)((float)-(float)(*((float *)&v168 + 1) * *v156)
                                                                         - (float)(*(float *)&v168 * *v152))
                                                                 - (float)(*(float *)&v169 * *v157))
                                                         + 0.1))
                                         * 0.007)
                                 * v112)
                         * flt_4513A0) > 10.0 )
              {
                *v147 = *(_DWORD *)(v22 + 8);
                *v148 = (float)((float)qword_7B18C0 / 100000.0) + 0.3;
                *v153 = 0;
              }
            }
            else
            {
              v159[0] = 0xFFFFFFFF00000000LL;
              v117 = 5.0;
              memset(&v159[1], 0, 12);
              v159[3] = 1065353216;
              LODWORD(v159[4]) = 0;
              v159[5] = 1065353216;
              v159[6] = v159[4];
              memset(&v159[8], 0, 16);
              LODWORD(v159[10]) = -1;
              LODWORD(v159[11]) = 0;
              WORD2(v159[11]) = 0;
              LODWORD(v159[16]) = 0;
              BYTE6(v159[11]) = 0;
              v159[7] = 0x100000007LL;
              v118 = *(_DWORD *)(a1 + 652);
              if ( v118 >= 0 )
              {
                v117 = 5.0;
                v119 = *(unsigned __int8 *)(item_kinds + 3120 * v118 + 3088);
                if ( v119 )
                {
                  v120 = *(_DWORD *)(a1 + 656);
                  if ( HIBYTE(v120) == 36 )
                  {
                    v119 += 2;
                  }
                  else
                  {
                    v121 = HIBYTE(v120);
                    if ( v121 == 35 )
                    {
                      ++v119;
                    }
                    else if ( v121 == 18 )
                    {
                      v119 += 4;
                    }
                  }
                  v117 = (float)(v119 + 5);
                  if ( v119 < 1 )
                    v117 = 6.0;
                }
              }
              v122 = (float)((float)((float)-(float)(*((float *)&v168 + 1) * *v156) - (float)(*(float *)&v168 * *v152))
                           - (float)(*(float *)&v169 * *v157))
                   + 0.1;
              HIDWORD(v159[9]) = 2;
              *(float *)&v159[3] = -*(float *)&v168;
              *((float *)&v159[3] + 1) = -*((float *)&v168 + 1);
              *(float *)&v159[4] = -*(float *)&v169;
              v123 = (float)((float)((float)(v108 * v122) * 0.007) * v117) * flt_4513A0;
              if ( v123 < 0.0 )
                v123 = 0.0;
              v124 = 1148846080;
              v159[5] = v159[3];
              v159[6] = v159[4];
              HIDWORD(v159[0]) = *(_DWORD *)(a1 + 8);
              v159[1] = v170;
              v159[2] = v171;
              LODWORD(v159[0]) = 16;
              LODWORD(v159[16]) = 3;
              if ( v123 < 1000.0 )
                v124 = LODWORD(v123);
              LODWORD(v159[8]) = v124;
              Agent::compute_blow_damage(v22);
              if ( !*(_DWORD *)(v22 + 23352) || *((float *)&v159[8] + 1) >= *(float *)(v22 + 23424) )
              {
                qmemcpy((void *)(v22 + 23356), v159, 0x84u);
                *(_DWORD *)(v22 + 23352) = 1;
              }
            }
          }
        }
      }
    }
    goto LABEL_213;
  }
  v80 = *(float *)(a1 + 64);
  v81 = *(float *)(a1 + 68);
  v82 = *(float *)(a1 + 72);
  v83 = *(float *)(v22 + 64);
  v84 = *(float *)(v22 + 68);
  v85 = *(float *)(v22 + 72);
  if ( !Agent::is_enemy((_DWORD *)a1, (_DWORD *)v22)
    || (float)((float)((float)((float)(v83 - v80) * *(float *)(a1 + 24200))
                     + (float)((float)(v84 - v81) * *(float *)(a1 + 24204)))
             + (float)((float)(v85 - v82) * *(float *)(a1 + 24208))) <= 0.0
    || (float)((float)((float)((float)(v83 - v80) * *(float *)(v22 + 24200))
                     + (float)((float)(v84 - v81) * *(float *)(v22 + 24204)))
             + (float)((float)(v85 - v82) * *(float *)(v22 + 24208))) >= 0.0 )
  {
    v45 = 0.0;
    goto LABEL_131;
  }
  v86 = *(_DWORD *)(v22 + 1216);
  if ( v86 < 0 )
    goto LABEL_129;
  v87 = v22 + 8 * v86;
  v88 = *(_DWORD *)(v87 + 1124);
  v89 = v88 < 0;
  if ( v88 >= 0 )
  {
    v87 = *(_DWORD *)(v87 + 1124);
    v89 = v87 < 0;
  }
  if ( v89 )
    goto LABEL_129;
  if ( *(_DWORD *)(v22 + 4 * v86 + 1236) && (*(_BYTE *)(item_kinds + 3120 * v87 + 3019) & 0x20) != 0 )
  {
    if ( v87 >= -1 )
    {
      ++v87;
      goto LABEL_124;
    }
LABEL_129:
    v45 = 0.0;
    *(_BYTE *)(a1 + 23488) = 1;
    *(_BYTE *)(v22 + 23488) = 1;
LABEL_131:
    v47 = 0.0;
    v48 = 0.0;
    goto LABEL_132;
  }
LABEL_124:
  v90 = *(unsigned __int8 *)(item_kinds + 3120 * v87 + 3016) - 8;
  if ( v90 > 9
    || ((0x307u >> v90) & 1) == 0
    || *(int *)(v22 + 23180) < 0
    || (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(v22 + 744)] - *(_QWORD *)(v22 + 752)) / 100000.0) <= 0.0
    || *(_DWORD *)(a1 + 23188) != 1 )
  {
    goto LABEL_129;
  }
  *(_DWORD *)v163 = 0;
  *(_DWORD *)&v163[80] = -1;
  *(_DWORD *)&v163[88] = 0;
  *(_DWORD *)&v163[68] = 0;
  *(_DWORD *)&v163[72] = 0;
  v163[92] = 0;
  *(_DWORD *)&v163[60] = 1;
  v163[93] = 0;
  *(_DWORD *)&v163[56] = 8;
  *(_DWORD *)&v163[76] = 2;
  v138 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)&v163[24] = *(_QWORD *)(a1 + 16);
  *(_QWORD *)&v163[32] = v138;
  v139 = *(_QWORD *)(a1 + 24);
  *(_QWORD *)&v163[40] = *(_QWORD *)(a1 + 16);
  *(_QWORD *)&v163[48] = v139;
  *(_DWORD *)&v163[4] = *(_DWORD *)(a1 + 8);
  v140 = (float)(*(float *)(a1 + 20) * 0.2) + v81;
  v141 = (float)(*(float *)(a1 + 24) * 0.2) + v82;
  *(float *)&v163[8] = (float)(*(float *)(a1 + 16) * 0.2) + v80;
  *(float *)&v163[12] = v140;
  *(float *)&v163[16] = v141;
  v163[94] = 1;
  *(_DWORD *)&v163[128] = 2;
  *(_DWORD *)&v163[64] = 1065353216;
  Agent::compute_blow_damage(v22);
  v142 = 24240 * v145 + v144;
  v143 = (_DWORD *)(v142 + 23352);
  if ( !*(_DWORD *)(v142 + 23352) || *(float *)&v163[68] >= *(float *)(v142 + 23424) )
  {
    qmemcpy((void *)(v142 + 23356), v163, 0x84u);
    *v143 = 1;
  }
  Agent::add_stun((Agent *)v22, 0.6);
LABEL_219:
  v19 = (char *)v165;
LABEL_220:
  if ( v19 )
    operator delete(v19);
}
