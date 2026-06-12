/*
 * func-name: _ZN7Mission19update_agent_groupsEv
 * func-address: 0x10eae0
 * export-type: decompile
 * callers: 0xe4d28
 * callees: 0x516b8, 0x5173c, 0x51c10, 0x51de4, 0x59350, 0x5d5f0, 0x6d290, 0x3a1134
 */

float __fastcall Mission::update_agent_groups(Mission *this)
{
  float *v1; // r11
  int v2; // r1
  int v3; // r1
  char *v4; // r10
  Mission *v5; // r7
  int v6; // r0
  int *v7; // r10
  int v8; // t1
  int v9; // r1
  int *v10; // r4
  int v11; // r8
  unsigned int v12; // r9
  int v13; // r2
  int v14; // r3
  bool v15; // cc
  int v16; // r5
  float v17; // s2
  float v18; // s0
  float v19; // s4
  float v20; // s2
  int v21; // s2
  __int64 v22; // d17
  _QWORD *v23; // r0
  Mission *v24; // r11
  unsigned int v25; // r5
  unsigned int v26; // r6
  float result; // r0
  int v28; // r9
  char *v29; // r4
  _DWORD *v30; // r4
  int v31; // t1
  int *v32; // r0
  int v33; // r3
  int v34; // r1
  unsigned int v35; // r2
  _DWORD *v36; // r3
  int v37; // r3
  int v38; // r0
  int v39; // r8
  unsigned int i; // r7
  Mission *v41; // r5
  Mission *v42; // r11
  int v43; // r5
  int v44; // r0
  bool v45; // zf
  unsigned int v46; // r10
  int v47; // r0
  int v48; // r1
  _DWORD *v49; // r1
  int v50; // r2
  int v51; // t1
  float *v52; // r0
  _DWORD *v53; // r9
  Mission *v54; // r11
  int v55; // r4
  int *v56; // r9
  int v57; // t1
  int *v58; // r0
  int v59; // r7
  unsigned int v60; // r12
  int v61; // lr
  unsigned int v62; // r3
  unsigned int v63; // r5
  int v64; // r1
  int v65; // r4
  int v66; // r7
  int v67; // r4
  int j; // r5
  _DWORD *v69; // r7
  int v70; // r4
  int *v71; // r7
  int v72; // t1
  int v73; // r3
  int v74; // r1
  unsigned int v75; // r2
  int v76; // r6
  float *v77; // r3
  float v78; // s0
  int v79; // r0
  unsigned int k; // r5
  int v81; // r8
  Agent *v82; // r0
  unsigned int v83; // r4
  int v84; // r0
  _DWORD *v85; // r2
  int *v86; // r2
  int v87; // r3
  int v88; // t1
  int v89; // r1
  int v90; // r7
  int v91; // r1
  int v92; // r0
  int *v93; // r1
  int v94; // t1
  int v95; // r6
  int v96; // r6
  int v97; // r3
  bool v98; // r2
  bool v99; // cc
  int v100; // r4
  int m; // r7
  float *v102; // r5
  int v103; // r2
  int v104; // r11
  unsigned int v105; // r4
  int v106; // r6
  float *v107; // r0
  int v108; // r4
  int v109; // r1
  int v110; // r0
  int v111; // r1
  int v112; // r1
  int v113; // r2
  int v114; // r9
  int v115; // r5
  int v116; // r1
  int v117; // r10
  int v118; // r1
  float v119; // s30
  float v120; // r0
  float v121; // s0
  float v122; // s0
  float *v123; // r0
  float v124; // s0
  int v125; // r0
  int v126; // r1
  int v127; // r0
  float v128; // s2
  float *v129; // r4
  int v130; // r3
  int v131; // r0
  int v132; // r7
  int v133; // r1
  int v134; // r0
  unsigned int v135; // r11
  int v136; // r0
  unsigned int n; // r9
  float v138; // s27
  float v139; // s29
  int v140; // r1
  unsigned int v141; // r2
  float *v142; // r0
  float v143; // s31
  float v144; // s16
  float v145; // r0
  float v146; // s0
  float v147; // s2
  float v148; // s6
  float v149; // r0
  float v150; // s2
  float v151; // s4
  float v152; // s0
  float *v153; // r2
  float *v154; // r0
  float *v155; // r1
  float v156; // s10
  float v157; // s8
  float v158; // s6
  float *v159; // r2
  float *v160; // r0
  float *v161; // r9
  int v162; // r5
  float *v163; // r7
  float *v164; // r4
  float *v165; // r6
  float v166; // r0
  float v167; // s12
  float v168; // s10
  float v169; // s8
  float v170; // s6
  float *v171; // r4
  float v172; // s0
  float *v173; // r1
  float *v174; // r2
  float *v175; // r0
  float v176; // s0
  int v177; // r4
  int v178; // r2
  int v179; // r3
  int v180; // r1
  _DWORD *v181; // r0
  unsigned int v182; // r1
  unsigned int v183; // r2
  _QWORD *v184; // r0
  __int64 v185; // d17
  unsigned int v186; // r1
  float *v187; // r4
  float *v188; // r7
  unsigned int v189; // r1
  int v190; // r6
  int v191; // r5
  bool v192; // cc
  int v193; // r6
  float *v194; // [sp+4h] [bp-84h]
  int v195; // [sp+8h] [bp-80h]
  int v196; // [sp+Ch] [bp-7Ch]
  int v197; // [sp+10h] [bp-78h]
  float *v198; // [sp+14h] [bp-74h]
  float *v199; // [sp+18h] [bp-70h]
  int *v200; // [sp+18h] [bp-70h]
  float *v201; // [sp+1Ch] [bp-6Ch]
  int *v202; // [sp+1Ch] [bp-6Ch]

  v201 = (float *)((char *)this + 49588);
  v199 = (float *)((char *)this + 49580);
  v198 = (float *)((char *)this + 49584);
  v1 = (float *)((char *)this + 49576);
  v2 = 8;
  if ( off_7B8FDC )
    v2 = 251;
  v196 = v2;
  v3 = 0;
  do
  {
    v4 = (char *)this + 16 * v3;
    v5 = this;
    v197 = v3;
    if ( Agent_group::is_valid_group((Agent_group *)(v4 + 41616)) == 1 )
    {
      v8 = *((_DWORD *)v4 + 10406);
      v7 = (int *)(v4 + 41624);
      v6 = v8;
      v10 = v7 - 1;
      v9 = *(v7 - 1);
      if ( v8 != v9 )
      {
        v11 = 128;
        v12 = 0;
        do
        {
          v13 = v9 + v11;
          if ( *(_DWORD *)(v9 + v11 - 124) == 2 )
          {
            v14 = *(_DWORD *)(v13 - 36);
            v15 = v14 <= 0;
            if ( v14 >= 0 )
              v15 = *((_DWORD *)v5 + 2) <= v14;
            if ( !v15 )
            {
              v16 = 24240 * (*(_DWORD *)(v13 - 36) & 0xF)
                  + *(_DWORD *)(*((_DWORD *)v5 + 6) + ((*(_DWORD *)(v13 - 36) >> 2) & 0x3FFFFFFC));
              if ( *(_DWORD *)(v16 + 4) )
              {
                v17 = *(float *)(v16 + 64);
                v18 = *v1 + 15.0;
                if ( v17 >= v18 )
                {
                  if ( v17 >= (float)(*v198 + -15.0) )
                    v17 = *v198 + -15.0;
                  v18 = v17;
                }
                v19 = *v199 + 15.0;
                v20 = *(float *)(v16 + 68);
                if ( v20 >= v19 )
                {
                  if ( v20 >= (float)(*v201 + -15.0) )
                    v20 = *v201 + -15.0;
                  v19 = v20;
                }
                v21 = *(_DWORD *)(v16 + 72);
                *(float *)(v13 - 32) = v18;
                *(float *)(v13 - 28) = v19;
                *(_DWORD *)(v13 - 24) = v21;
                *(_DWORD *)(*v10 + v11) = Agent::get_ai_face((Agent *)v16);
                v22 = *(_QWORD *)(v16 + 23576);
                v23 = (_QWORD *)(*v10 + v11 - 16);
                *v23 = *(_QWORD *)(v16 + 23568);
                v23[1] = v22;
                v9 = *v10;
                v6 = *v7;
              }
            }
          }
          ++v12;
          v11 += 4280;
        }
        while ( v12 < 473650599 * ((v6 - v9) >> 3) );
      }
    }
    v3 = v197 + 1;
    this = v5;
  }
  while ( v197 + 1 < v196 );
  v24 = v5;
  v25 = rgl_cur_msec[*((_DWORD *)v5 + 11504)];
  v26 = HIDWORD(rgl_cur_msec[*((_DWORD *)v5 + 11504)]);
  result = (float)(__int64)(__PAIR64__(v26, v25) - *((_QWORD *)v5 + 5753));
  if ( (float)(result / 100000.0) < 0.0 )
    return result;
  v28 = 0;
  *((_QWORD *)v5 + 5753) = &aZnk5agent10isN[__PAIR64__(v26, v25) + 20];
  do
  {
    v29 = (char *)v5 + 16 * v28;
    if ( Agent_group::is_valid_group((Agent_group *)(v29 + 41616)) == 1 )
    {
      v31 = *((_DWORD *)v29 + 10406);
      v30 = v29 + 41624;
      v32 = v30 - 1;
      v33 = *(v30 - 1);
      if ( v31 != v33 )
      {
        v34 = 148;
        v35 = 0;
        do
        {
          *(_DWORD *)(v33 + v34) = 0;
          ++v35;
          v36 = (_DWORD *)(*v32 + v34);
          v36[3] = 0;
          v36[4] = 0;
          v36[5] = 0;
          v37 = *v32 + v34;
          v34 += 4280;
          *(_DWORD *)(v37 + 28) = -1;
          v33 = *v32;
        }
        while ( v35 < 473650599 * ((*v30 - *v32) >> 3) );
      }
    }
    ++v28;
  }
  while ( v28 < v196 );
  v38 = *((_DWORD *)v5 + 1);
  v39 = 0;
  i = 0;
  if ( v38 >= 1 )
  {
    for ( i = 0; (int)i < v38; ++i )
    {
      if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*((_DWORD *)v24 + 6) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  if ( (int)i >= v38 )
  {
    v41 = v24;
  }
  else
  {
    v41 = v24;
LABEL_36:
    v42 = v41;
    v43 = 24240 * (i & 0xF) + *(_DWORD *)(*((_DWORD *)v41 + 6) + ((i >> 2) & 0x3FFFFFFC));
    v44 = *(_DWORD *)(v43 + 48);
    v45 = v44 == 1;
    if ( v44 == 1 )
      v45 = *(_DWORD *)(v43 + 40) == 0;
    if ( v45 )
    {
      v46 = *(_DWORD *)(v43 + 1092);
      if ( off_7B8FDC )
      {
        if ( v46 > 0xFA )
          v46 = 250;
      }
      else if ( v46 > 7 )
      {
        v46 = 7;
      }
      v47 = Agent::get_class((Agent *)v43);
      if ( (int)v46 < v196 && v47 >= 0 )
      {
        v48 = (int)v42 + 16 * v46;
        v51 = *(_DWORD *)(v48 + 41620);
        v49 = (_DWORD *)(v48 + 41620);
        v50 = v51;
        if ( v47 < (unsigned int)(473650599 * ((v49[1] - v51) >> 3)) )
        {
          *(_DWORD *)(v43 + 1120) = *(_DWORD *)(v50 + 4280 * v47 + 148);
          ++*(_DWORD *)(*v49 + 4280 * v47 + 148);
          v52 = (float *)(*v49 + 4280 * v47);
          v52[40] = *(float *)(v43 + 64) + v52[40];
          v52[41] = *(float *)(v43 + 68) + v52[41];
          v52[42] = *(float *)(v43 + 72) + v52[42];
        }
      }
    }
    v41 = v42;
    while ( (signed int)++i < *((_DWORD *)v42 + 1) )
    {
      if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*((_DWORD *)v42 + 6) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_36;
    }
  }
  do
  {
    v53 = (_DWORD *)((char *)v41 + 16 * v39);
    v54 = v41;
    if ( Agent_group::is_valid_group((Agent_group *)(v53 + 10404)) == 1 )
    {
      v57 = v53[10406];
      v56 = v53 + 10406;
      v55 = v57;
      v58 = v56 - 1;
      v59 = *(v56 - 1);
      if ( v57 != v59 )
      {
        v60 = 0;
        v61 = 4376;
        do
        {
          v62 = v60++;
          v63 = v60;
          v64 = v61;
          if ( v60 < 473650599 * ((v55 - v59) >> 3) )
          {
            do
            {
              v65 = v59 + 4280 * v62;
              v66 = v59 + v64;
              if ( (float)((float)((float)((float)(*(float *)(v65 + 96) - *(float *)v66)
                                         * (float)(*(float *)(v65 + 96) - *(float *)v66))
                                 + (float)((float)(*(float *)(v65 + 100) - *(float *)(v66 + 4))
                                         * (float)(*(float *)(v65 + 100) - *(float *)(v66 + 4))))
                         + (float)((float)(*(float *)(v65 + 104) - *(float *)(v66 + 8))
                                 * (float)(*(float *)(v65 + 104) - *(float *)(v66 + 8)))) < 1.0 )
              {
                v67 = *(_DWORD *)(v65 + 176);
                if ( v67 >= 0 )
                  *(_DWORD *)(v66 + 80) = v67;
                else
                  *(_DWORD *)(v66 + 80) = v62;
              }
              v59 = *v58;
              v64 += 4280;
              v55 = *v56;
              ++v63;
            }
            while ( v63 < 473650599 * ((*v56 - *v58) >> 3) );
          }
          v61 += 4280;
        }
        while ( v60 < 473650599 * ((v55 - v59) >> 3) );
      }
    }
    ++v39;
    v41 = v54;
  }
  while ( v39 < v196 );
  for ( j = 0; j < v196; ++j )
  {
    v69 = (_DWORD *)((char *)v54 + 16 * j);
    if ( Agent_group::is_valid_group((Agent_group *)(v69 + 10404)) == 1 )
    {
      v72 = v69[10406];
      v71 = v69 + 10406;
      v70 = v72;
      v73 = *(v71 - 1);
      if ( v72 != v73 )
      {
        v74 = 148;
        v75 = 0;
        do
        {
          v76 = *(_DWORD *)(v73 + v74);
          if ( v76 >= 1 )
          {
            v77 = (float *)(v73 + v74);
            v78 = 1.0 / (float)v76;
            v77[3] = v78 * v77[3];
            v77[4] = v78 * v77[4];
            v77[5] = v78 * v77[5];
            v73 = *(v71 - 1);
            v70 = *v71;
          }
          v74 += 4280;
          ++v75;
        }
        while ( v75 < 473650599 * ((v70 - v73) >> 3) );
      }
    }
  }
  v79 = *((_DWORD *)v54 + 1);
  k = 0;
  if ( v79 >= 1 )
  {
    for ( k = 0; (int)k < v79; ++k )
    {
      if ( *(_DWORD *)(24240 * (k & 0xF) + *(_DWORD *)(*((_DWORD *)v54 + 6) + ((k >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
LABEL_105:
  if ( (int)k < v79 )
  {
    v81 = *(_DWORD *)(*((_DWORD *)v54 + 6) + ((k >> 2) & 0x3FFFFFFC));
    v82 = (Agent *)(24240 * (k & 0xF) + v81);
    if ( *((_DWORD *)v82 + 12) == 1 && *((_DWORD *)v82 + 10) != 1 )
    {
      v83 = *(_DWORD *)(24240 * (k & 0xF) + v81 + 1092);
      if ( off_7B8FDC )
      {
        if ( v83 > 0xFA )
          v83 = 250;
      }
      else if ( v83 > 7 )
      {
        v83 = 7;
      }
      v84 = Agent::get_class(v82);
      if ( (int)v83 < v196 && v84 >= 0 )
      {
        v85 = (_DWORD *)((char *)v54 + 16 * v83);
        v88 = v85[10405];
        v86 = v85 + 10405;
        v87 = v88;
        if ( v84 < (unsigned int)(473650599 * ((v86[1] - v88) >> 3)) )
        {
          v89 = v87 + 4280 * v84;
          v90 = *(_DWORD *)(v89 + 176);
          if ( v90 < 0 )
          {
            v92 = *(_DWORD *)(24240 * (k & 0xF) + v81 + 1120);
          }
          else
          {
            v91 = 24240 * (k & 0xF) + v81;
            v94 = *(_DWORD *)(v91 + 1120);
            v93 = (int *)(v91 + 1120);
            v92 = v94;
            while ( 1 )
            {
              v95 = v87 + 4280 * v90;
              v92 += *(_DWORD *)(v95 + 148);
              *v93 = v92;
              v96 = *(_DWORD *)(v95 + 176);
              if ( v96 < 0 )
                break;
              v87 = *v86;
              v90 = v96;
            }
            v89 = v87 + 4280 * v90;
          }
          if ( v92 < 4096 )
          {
            v97 = *(_DWORD *)(24240 * (k & 0xF) + v81 + 272);
            v98 = 0;
            v99 = v97 <= 0;
            if ( v97 >= 0 )
              v99 = *((_DWORD *)v54 + 2) <= v97;
            if ( !v99 )
              v98 = *(_DWORD *)(24240 * (v97 & 0xF)
                              + *(_DWORD *)(*((_DWORD *)v54 + 6) + (((unsigned int)v97 >> 2) & 0x3FFFFFFC))
                              + 4) != 0;
            *(_BYTE *)(v89 + v92 + 184) = v98;
          }
        }
      }
    }
    v79 = *((_DWORD *)v54 + 1);
    while ( (int)++k < v79 )
    {
      if ( *(_DWORD *)(24240 * (k & 0xF) + *(_DWORD *)(*((_DWORD *)v54 + 6) + ((k >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_105;
    }
  }
  v100 = 0;
  m = 0;
  if ( v79 >= 1 )
  {
    for ( m = 0; m < v79; ++m )
    {
      if ( *(_DWORD *)(24240 * (m & 0xF) + *(_DWORD *)(*((_DWORD *)v54 + 6) + (((unsigned int)m >> 2) & 0x3FFFFFFC)) + 4) )
        break;
    }
  }
  v102 = (float *)v54;
  v194 = (float *)v54;
  if ( m < v79 )
  {
    while ( 1 )
    {
      v103 = ((unsigned int)m >> 2) & 0x3FFFFFFC;
      v104 = 24240 * (m & 0xF) + *(_DWORD *)(*((_DWORD *)v102 + 6) + v103);
      if ( *(_DWORD *)(v104 + 48) != 1 || *(_DWORD *)(v104 + 40) == 1 )
        goto LABEL_150;
      v105 = *(_DWORD *)(v104 + 1092);
      if ( off_7B8FDC )
      {
        if ( v105 > 0xFA )
          v105 = 250;
      }
      else if ( v105 > 7 )
      {
        v105 = 7;
      }
      v106 = Agent::get_class((Agent *)(24240 * (m & 0xF) + *(_DWORD *)(*((_DWORD *)v102 + 6) + v103)));
      if ( (int)v105 >= v196 )
        goto LABEL_150;
      if ( v106 < 0 )
        goto LABEL_150;
      v107 = &v102[4 * v105];
      v108 = *((_DWORD *)v107 + 10405);
      if ( v106 >= (unsigned int)(473650599 * ((*((_DWORD *)v107 + 10406) - v108) >> 3)) )
        goto LABEL_150;
      v109 = v108 + 4280 * v106;
      v110 = *(_DWORD *)(v109 + 148);
      v111 = *(_DWORD *)(v109 + 176);
      while ( v111 >= 0 )
      {
        v106 = v111;
        v112 = v108 + 4280 * v111;
        v113 = *(_DWORD *)(v112 + 148);
        v111 = *(_DWORD *)(v112 + 176);
        v110 += v113;
      }
      v114 = *(_DWORD *)(v104 + 1120);
      if ( dword_4513CC )
      {
        v117 = 0;
        v115 = *(_DWORD *)(v108 + 4280 * v106 + 156);
        if ( v115 >= 2 )
          goto LABEL_133;
        v118 = *(_DWORD *)(v104 + 1120);
      }
      else
      {
        v115 = 4;
        v116 = *(_DWORD *)(v108 + 4280 * v106 + 152);
        switch ( v116 )
        {
          case 1:
            goto LABEL_133;
          case 3:
            v115 = 2;
LABEL_133:
            v119 = (float)v110 / (float)v115;
            v117 = v114 % v115;
            v120 = ceilf(v119);
            v118 = v114 % v115 % 2 + 2 * (v114 / v115);
            if ( v119 > 0.0 )
              v121 = v120 + 0.00000001;
            else
              v121 = v120 + -0.00000001;
            v110 = 2 * (int)v121;
            goto LABEL_138;
          case 2:
            v115 = 3;
            goto LABEL_133;
        }
        v115 = 1;
        v117 = 0;
        v118 = *(_DWORD *)(v104 + 1120);
      }
LABEL_138:
      *(float *)(v104 + 22048) = (float)v118 + (float)((float)v110 * -0.5);
      if ( v117 )
      {
        v124 = 1.0;
        v125 = v114 + v115;
        if ( (v117 & 1) == 0 )
          v125 = v114 - v115;
        if ( v114 + v115 < 4096 )
        {
          v126 = v108 + 4280 * v106;
          if ( *(_BYTE *)(v114 + v126 + 183) )
          {
            v124 = 3.0;
          }
          else
          {
            v124 = 1.0;
            if ( *(_BYTE *)(v126 + v125 - 1 + 184) )
              v124 = 3.0;
          }
        }
        v127 = v108 + 4280 * v106;
        v128 = *(float *)(v127 + 180);
        v123 = (float *)(v127 + 180);
        v122 = v128 - v124;
        *(float *)(v104 + 22052) = v122;
      }
      else
      {
        *(_DWORD *)(v104 + 22052) = 0;
        v122 = 0.0;
        v123 = (float *)(v108 + 4280 * v106 + 180);
      }
      v102 = v194;
      *v123 = v122;
      do
      {
LABEL_150:
        ++m;
        v100 = 0;
        if ( m >= *((_DWORD *)v102 + 1) )
          goto LABEL_153;
      }
      while ( !*(_DWORD *)(24240 * (m & 0xF)
                         + *(_DWORD *)(*((_DWORD *)v102 + 6) + (((unsigned int)m >> 2) & 0x3FFFFFFC))
                         + 4) );
    }
  }
  do
  {
LABEL_153:
    v195 = v100;
    v129 = &v102[4 * v100];
    if ( Agent_group::is_valid_group((Agent_group *)(v129 + 10404)) != 1 )
      goto LABEL_211;
    v130 = v195;
    v131 = v195;
    if ( off_7B8FDC )
    {
      if ( v195 > 249 )
        goto LABEL_211;
      v130 = v195;
      v131 = *(int *)((char *)&multiplayer_data[15565] + v195 * (_DWORD)&stru_101D8);
      if ( v131 > 1 )
        v131 = -1;
    }
    v132 = v131;
    v195 = v130;
    if ( v131 >= 0 )
    {
      v133 = *((_DWORD *)v129 + 10406);
      v200 = (int *)(v129 + 10406);
      v134 = *((_DWORD *)v129 + 10405);
      v202 = (int *)(v129 + 10405);
      if ( v133 != v134 )
      {
        v135 = 0;
        do
        {
          v178 = v134 + 4280 * v135;
          v179 = *(_DWORD *)(v178 + 176);
          if ( v179 >= 0 )
          {
            v184 = (_QWORD *)(v134 + 4280 * v179 + 132);
            v185 = v184[1];
            *(_QWORD *)(v178 + 132) = *v184;
            *(_QWORD *)(v178 + 140) = v185;
            goto LABEL_209;
          }
          v177 = v132;
          if ( *(int *)(v178 + 148) <= 0 )
          {
            if ( v133 == v134 )
              goto LABEL_210;
            v180 = v133 - v134;
            v181 = (_DWORD *)(v134 + 176);
            v182 = 473650599 * (v180 >> 3);
            v183 = 0;
            while ( *v181 != v135 )
            {
              ++v183;
              v181 += 1070;
              if ( v183 >= v182 )
                goto LABEL_210;
            }
          }
          v136 = *((_DWORD *)v102 + 1);
          n = 0;
          if ( v136 >= 1 )
          {
            for ( n = 0; (int)n < v136; ++n )
            {
              if ( *(_DWORD *)(24240 * (n & 0xF) + *(_DWORD *)(*((_DWORD *)v102 + 6) + ((n >> 2) & 0x3FFFFFFC)) + 4) )
                break;
            }
          }
          v138 = 0.0;
          v139 = 0.0;
          if ( (int)n < v136 )
          {
LABEL_166:
            v140 = 24240 * (n & 0xF) + *(_DWORD *)(*((_DWORD *)v102 + 6) + ((n >> 2) & 0x3FFFFFFC));
            if ( *(_DWORD *)(v140 + 48) == 1 && *(_DWORD *)(v140 + 40) != 1 )
            {
              v141 = *(_DWORD *)(v140 + 1088);
              if ( v141 > 7 )
                v141 = 7;
              if ( LODWORD(v102[12 * v132 + 11409 + v141]) == -1 )
              {
                v142 = (float *)(*v202 + 4280 * v135);
                v143 = *(float *)(v140 + 64) - v142[24];
                v144 = *(float *)(v140 + 68) - v142[25];
                v145 = sqrtf(
                         (float)((float)(v143 * v143) + (float)(v144 * v144))
                       + (float)((float)(*(float *)(v140 + 72) - v142[26]) * (float)(*(float *)(v140 + 72) - v142[26])));
                v146 = 1.0;
                v147 = 0.0;
                if ( v145 > 1.0e-10 )
                {
                  v146 = v144 * (float)(1.0 / v145);
                  v147 = v143 * (float)(1.0 / v145);
                }
                v148 = 2.0;
                if ( v145 >= 2.0 )
                {
                  v148 = v145;
                  if ( v145 > 400.0 )
                    v148 = 400.0;
                }
                v136 = *((_DWORD *)v102 + 1);
                v139 = v139 + (float)(v146 * (float)(1.0 / v148));
                v138 = v138 + (float)(v147 * (float)(1.0 / v148));
              }
            }
            while ( (int)++n < v136 )
            {
              if ( *(_DWORD *)(24240 * (n & 0xF) + *(_DWORD *)(*((_DWORD *)v102 + 6) + ((n >> 2) & 0x3FFFFFFC)) + 4) )
                goto LABEL_166;
            }
          }
          v149 = sqrtf((float)((float)(v139 * v139) + (float)(v138 * v138)) + 0.0);
          v150 = 1.0;
          v151 = 0.0;
          v152 = 0.0;
          if ( v149 > 1.0e-10 )
          {
            v152 = (float)(1.0 / v149) * 0.0;
            v150 = v139 * (float)(1.0 / v149);
            v151 = v138 * (float)(1.0 / v149);
          }
          if ( v149 <= 1.0e-11 )
          {
            if ( (float)((float)qword_7B18C0 / 100000.0) > 10.0 )
            {
              v160 = (float *)(*v202 + 4280 * v135);
              if ( (float)((float)((float)(v160[33] * v160[33]) + (float)(v160[34] * v160[34]))
                         + (float)(v160[35] * v160[35])) < 0.5 )
              {
                v161 = v102;
                v162 = v132;
                v163 = v160 + 35;
                v164 = v160 + 34;
                v165 = v160 + 33;
                v166 = sqrtf(
                         (float)((float)(v160[33] * v160[33]) + (float)(v160[34] * v160[34]))
                       + (float)(v160[35] * v160[35]));
                if ( v166 <= 1.0e-10 )
                {
                  *v165 = 0.0;
                  *v164 = 1.0;
                  *v163 = 0.0;
                }
                else
                {
                  *v165 = (float)(1.0 / v166) * *v165;
                  *v164 = (float)(1.0 / v166) * *v164;
                  *v163 = (float)(1.0 / v166) * *v163;
                }
                v177 = v162;
                v102 = v161;
              }
            }
            goto LABEL_210;
          }
          v153 = (float *)(*v202 + 4280 * v135);
          v154 = v153 + 35;
          v155 = v153 + 34;
          v156 = v153[33];
          v157 = v153[34];
          v158 = v153[35];
          v159 = v153 + 33;
          if ( (float)((float)((float)(v156 * v156) + (float)(v157 * v157)) + (float)(v158 * v158)) >= 0.5 )
          {
            v167 = (float)((float)(v151 * v156) + (float)(v150 * v157)) + (float)(v152 * v158);
            if ( !dword_4513C8 )
            {
              if ( v167 > 0.3 )
              {
                v168 = v156 * 0.8;
                v151 = v151 * 0.2;
                v169 = v157 * 0.8;
                v150 = v150 * 0.2;
                v170 = v158 * 0.8;
                v152 = v152 * 0.2;
                goto LABEL_194;
              }
              goto LABEL_195;
            }
            if ( v167 < 0.95 )
            {
              v168 = (float)(v151 - v156) * 0.5;
              v169 = (float)(v150 - v157) * 0.5;
              v170 = (float)(v152 - v158) * 0.5;
LABEL_194:
              v151 = v151 + v168;
              v150 = v150 + v169;
              v152 = v152 + v170;
LABEL_195:
              *v159 = v151;
              *v155 = v150;
              *v154 = v152;
            }
            v171 = (float *)(*v202 + 4280 * v135);
            v172 = sqrtf((float)((float)(v171[33] * v171[33]) + (float)(v171[34] * v171[34])) + (float)(v171[35] * v171[35]));
            v173 = v171 + 35;
            v174 = v171 + 34;
            v175 = v171 + 33;
            if ( v172 <= 1.0e-10 )
            {
              *v175 = 0.0;
              *v174 = 1.0;
              *v173 = 0.0;
            }
            else
            {
              v176 = 1.0 / v172;
              *v175 = v176 * *v175;
              *v174 = v176 * *v174;
              *v173 = v176 * *v173;
            }
LABEL_209:
            v177 = v132;
            goto LABEL_210;
          }
          *v159 = v151;
          *v155 = v150;
          *v154 = v152;
LABEL_210:
          ++v135;
          v132 = v177;
          v134 = *v202;
          v133 = *v200;
        }
        while ( v135 < 473650599 * ((*v200 - *v202) >> 3) );
      }
    }
LABEL_211:
    v100 = v195 + 1;
  }
  while ( v195 + 1 < v196 );
  result = v102[1];
  v186 = 0;
  if ( SLODWORD(result) >= 1 )
  {
    v187 = v102;
    v186 = 0;
    do
    {
      if ( *(_DWORD *)(24240 * (v186 & 0xF) + *(_DWORD *)(*((_DWORD *)v102 + 6) + ((v186 >> 2) & 0x3FFFFFFC)) + 4) )
        break;
      ++v186;
    }
    while ( (int)v186 < SLODWORD(result) );
LABEL_216:
    v102 = v187;
  }
  if ( (int)v186 < SLODWORD(result) )
  {
    v187 = v102;
    *(_DWORD *)(24240 * (v186 & 0xF) + *(_DWORD *)(*((_DWORD *)v102 + 6) + ((v186 >> 2) & 0x3FFFFFFC)) + 23176) = 0;
    result = v102[1];
    while ( (int)++v186 < SLODWORD(result) )
    {
      if ( *(_DWORD *)(24240 * (v186 & 0xF) + *(_DWORD *)(*((_DWORD *)v102 + 6) + ((v186 >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_216;
    }
  }
  v188 = v102;
  v189 = 0;
  if ( SLODWORD(result) >= 1 )
  {
    v189 = 0;
    do
    {
      if ( *(_DWORD *)(24240 * (v189 & 0xF) + *(_DWORD *)(*((_DWORD *)v102 + 6) + ((v189 >> 2) & 0x3FFFFFFC)) + 4) )
        break;
      ++v189;
    }
    while ( (int)v189 < SLODWORD(result) );
  }
  if ( (int)v189 < SLODWORD(result) )
  {
LABEL_227:
    v190 = *((_DWORD *)v188 + 6);
    v191 = *(_DWORD *)(24240 * (v189 & 0xF) + *(_DWORD *)(v190 + ((v189 >> 2) & 0x3FFFFFFC)) + 1532);
    v192 = v191 <= 0;
    if ( v191 >= 0 )
      v192 = *((_DWORD *)v188 + 2) <= v191;
    if ( !v192 )
    {
      v193 = 24240 * (v191 & 0xF) + *(_DWORD *)(v190 + (((unsigned int)v191 >> 2) & 0x3FFFFFFC));
      if ( *(_DWORD *)(v193 + 4) )
      {
        ++*(_DWORD *)(v193 + 23176);
        result = v188[1];
      }
    }
    while ( (int)++v189 < SLODWORD(result) )
    {
      if ( *(_DWORD *)(24240 * (v189 & 0xF) + *(_DWORD *)(*((_DWORD *)v188 + 6) + ((v189 >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_227;
    }
  }
  return result;
}
