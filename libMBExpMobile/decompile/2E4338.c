/*
 * func-name: _ZN15Tactical_window28handle_user_input_cheat_modeEv
 * func-address: 0x2e4338
 * export-type: decompile
 * callers: 0x2caed8
 * callees: 0x559d8, 0x576ec, 0x5a490, 0x6bc30, 0xa1234, 0xa2338
 */

int __fastcall Tactical_window::handle_user_input_cheat_mode(Tactical_window *this)
{
  int i; // r7
  int v2; // r8
  int v3; // r12
  int v4; // r1
  bool v5; // cc
  int v6; // r1
  int v7; // r12
  int v8; // r2
  int v9; // r1
  int v10; // r3
  bool v11; // cc
  int v12; // r3
  unsigned int v13; // r8
  _BOOL4 v14; // r10
  _DWORD *v15; // r6
  int v16; // r1
  _DWORD *v17; // r6
  int v18; // t1
  bool v19; // cc
  __int64 v20; // d17
  int v21; // r0
  int v22; // r0
  int v23; // r3
  int v24; // r3
  __int64 v25; // d17
  int v26; // r0
  int v27; // r6
  int v28; // r1
  unsigned int v29; // r0
  _BOOL4 v30; // r8
  int v31; // r2
  unsigned int v32; // r10
  const Agent *v33; // r1
  __int64 v34; // d17
  int v35; // r0
  int v36; // r0
  int v37; // r3
  int v38; // r6
  int v39; // r1
  unsigned int v40; // r0
  _BOOL4 v41; // r5
  int v42; // r2
  const Agent *v43; // r1
  int v44; // r0
  int v45; // r0
  int v47; // r6
  int v48; // r1
  unsigned int v49; // r0
  _BOOL4 v50; // r5
  int v51; // r2
  _DWORD *v52; // r1
  int v53; // r0
  int v54; // r0
  int v56; // r3
  bool v57; // cc
  int v58; // r1
  int v59; // r7
  __int16 v60; // r3
  int v61; // r3
  bool v62; // cc
  int v63; // r1
  unsigned int v64; // r2
  __int64 *v65; // r1
  __int64 v66; // d17
  int v67; // r1
  unsigned int v68; // r0
  int v69; // r0
  unsigned int v70; // r1
  int v71; // r0
  char *v72; // r2
  int v73; // r0
  int v74; // r3
  __int64 v75; // d17
  bool v76; // zf
  int v77; // r0
  bool v78; // cc
  int v79; // r2
  __int16 v80; // r1
  int v81; // r3
  Agent *v82; // r0
  int v83; // r6
  bool v84; // cc
  int v85; // r2
  float *v86; // r1
  char v88; // [sp+1Eh] [bp-272h] BYREF
  char v89; // [sp+1Fh] [bp-271h] BYREF
  int v90; // [sp+20h] [bp-270h] BYREF
  int v91; // [sp+24h] [bp-26Ch]
  __int64 v92; // [sp+28h] [bp-268h]
  __int64 v93; // [sp+30h] [bp-260h]
  __int64 v94; // [sp+38h] [bp-258h]
  __int64 v95; // [sp+40h] [bp-250h]
  __int64 v96; // [sp+48h] [bp-248h]
  __int64 v97; // [sp+50h] [bp-240h]
  int v98; // [sp+58h] [bp-238h]
  int v99; // [sp+5Ch] [bp-234h]
  int v100; // [sp+60h] [bp-230h]
  int v101; // [sp+64h] [bp-22Ch]
  int v102; // [sp+68h] [bp-228h]
  int v103; // [sp+6Ch] [bp-224h]
  int v104; // [sp+70h] [bp-220h]
  int v105; // [sp+78h] [bp-218h]
  char v106; // [sp+7Ch] [bp-214h]
  char v107; // [sp+7Dh] [bp-213h]
  char v108; // [sp+7Eh] [bp-212h]
  int v109; // [sp+A0h] [bp-1F0h]
  _DWORD v110[4]; // [sp+A8h] [bp-1E8h] BYREF
  _DWORD v111[5]; // [sp+B8h] [bp-1D8h] BYREF
  char v112; // [sp+CFh] [bp-1C1h] BYREF
  int v113; // [sp+D0h] [bp-1C0h] BYREF
  int v114; // [sp+D4h] [bp-1BCh]
  __int64 v115; // [sp+D8h] [bp-1B8h]
  __int64 v116; // [sp+E0h] [bp-1B0h]
  __int64 v117; // [sp+E8h] [bp-1A8h]
  __int64 v118; // [sp+F0h] [bp-1A0h]
  __int64 v119; // [sp+F8h] [bp-198h]
  __int64 v120; // [sp+100h] [bp-190h]
  int v121; // [sp+108h] [bp-188h]
  int v122; // [sp+10Ch] [bp-184h]
  int v123; // [sp+110h] [bp-180h]
  int v124; // [sp+114h] [bp-17Ch]
  int v125; // [sp+118h] [bp-178h]
  int v126; // [sp+11Ch] [bp-174h]
  int v127; // [sp+120h] [bp-170h]
  int v128; // [sp+128h] [bp-168h]
  char v129; // [sp+12Ch] [bp-164h]
  char v130; // [sp+12Dh] [bp-163h]
  char v131; // [sp+12Eh] [bp-162h]
  int v132; // [sp+150h] [bp-140h]
  char v133; // [sp+157h] [bp-139h] BYREF
  int v134; // [sp+158h] [bp-138h] BYREF
  int v135; // [sp+15Ch] [bp-134h]
  __int64 v136; // [sp+160h] [bp-130h]
  __int64 v137; // [sp+168h] [bp-128h]
  __int64 v138; // [sp+170h] [bp-120h]
  __int64 v139; // [sp+178h] [bp-118h]
  __int64 v140; // [sp+180h] [bp-110h]
  __int64 v141; // [sp+188h] [bp-108h]
  int v142; // [sp+190h] [bp-100h]
  int v143; // [sp+194h] [bp-FCh]
  int v144; // [sp+198h] [bp-F8h]
  int v145; // [sp+19Ch] [bp-F4h]
  int v146; // [sp+1A0h] [bp-F0h]
  int v147; // [sp+1A4h] [bp-ECh]
  int v148; // [sp+1A8h] [bp-E8h]
  int v149; // [sp+1B0h] [bp-E0h]
  char v150; // [sp+1B4h] [bp-DCh]
  char v151; // [sp+1B5h] [bp-DBh]
  char v152; // [sp+1B6h] [bp-DAh]
  int v153; // [sp+1D8h] [bp-B8h]
  char v154; // [sp+1DFh] [bp-B1h] BYREF
  int v155; // [sp+1E0h] [bp-B0h] BYREF
  int v156; // [sp+1E4h] [bp-ACh]
  __int64 v157; // [sp+1E8h] [bp-A8h]
  __int64 v158; // [sp+1F0h] [bp-A0h]
  __int64 v159; // [sp+1F8h] [bp-98h]
  __int64 v160; // [sp+200h] [bp-90h]
  __int64 v161; // [sp+208h] [bp-88h]
  __int64 v162; // [sp+210h] [bp-80h]
  int v163; // [sp+218h] [bp-78h]
  int v164; // [sp+21Ch] [bp-74h]
  int v165; // [sp+220h] [bp-70h]
  int v166; // [sp+224h] [bp-6Ch]
  int v167; // [sp+228h] [bp-68h]
  int v168; // [sp+22Ch] [bp-64h]
  int v169; // [sp+230h] [bp-60h]
  int v170; // [sp+238h] [bp-58h]
  char v171; // [sp+23Ch] [bp-54h]
  char v172; // [sp+23Dh] [bp-53h]
  char v173; // [sp+23Eh] [bp-52h]
  int v174; // [sp+260h] [bp-30h]

  v2 = 0;
  v3 = rgl_keys[0];
  if ( !rgl_keys[0] )
    goto LABEL_120;
  v2 = 0;
  if ( dword_44FC84 && !dword_450084 )
  {
    v2 = 1;
    byte_7B9109 ^= 1u;
  }
  if ( dword_44FC8C && !dword_45008C )
  {
    v2 = 1;
    *(_BYTE *)(cur_game + 1764) ^= 1u;
    v3 = rgl_keys[0];
  }
  if ( !v3 )
    goto LABEL_120;
  if ( dword_44FC74 && !dword_450074 )
  {
    v4 = *(_DWORD *)(cur_mission + 120);
    v5 = v4 <= 0;
    if ( v4 >= 0 )
      v5 = *(_DWORD *)(cur_mission + 8) <= v4;
    if ( !v5 )
    {
      v6 = 24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
         + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC));
      if ( *(_DWORD *)(v6 + 4) )
      {
        v7 = 2;
        v2 = 1;
        if ( *(_DWORD *)(v6 + 608) == 2 )
          v7 = 1;
        *(_DWORD *)(v6 + 608) = v7;
        v3 = rgl_keys[0];
      }
    }
  }
  if ( !v3 )
    goto LABEL_120;
  v8 = 2164;
  if ( dword_44FC70 && !dword_450070 )
  {
    v2 = 1;
    v8 = 3368;
    v9 = cur_mission;
    v10 = *(_DWORD *)(cur_mission + 120);
    v11 = v10 <= 0;
    if ( v10 >= 0 )
      v11 = *(_DWORD *)(cur_mission + 8) <= v10;
    if ( !v11 )
    {
      v8 = *(_DWORD *)(cur_mission + 24);
      i = *(_DWORD *)(v8 + (((unsigned int)v10 >> 2) & 0x3FFFFFFC));
      if ( *(_DWORD *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF) + i + 4) )
      {
        v12 = *(_DWORD *)(cur_mission + 4);
        for ( i = 0; i < v12; ++i )
        {
          if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(v8 + (((unsigned int)i >> 2) & 0x3FFFFFFC)) + 4) )
            break;
        }
        if ( i < v12 )
        {
          while ( 1 )
          {
            v13 = (unsigned int)i >> 4;
            v14 = 0;
            v15 = (_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(v8 + 4 * ((unsigned int)i >> 4)));
            if ( v15[12] != 1 )
              goto LABEL_39;
            v14 = 0;
            if ( v15[10] )
              goto LABEL_39;
            v14 = 0;
            if ( !Agent::is_enemy(
                    (_DWORD *)(24240 * (*(_DWORD *)(v9 + 120) & 0xF)
                             + *(_DWORD *)(v8 + ((*(_DWORD *)(v9 + 120) >> 2) & 0x3FFFFFFC))),
                    (_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(v8 + 4 * ((unsigned int)i >> 4)))) )
              goto LABEL_39;
            if ( qword_44FB94 )
            {
              v18 = v15[68];
              v17 = v15 + 68;
              v16 = v18;
              v19 = v18 <= 0;
              if ( v18 >= 0 )
                v19 = *(_DWORD *)(cur_mission + 8) <= v16;
              if ( !v19
                && *(_DWORD *)(24240 * (v16 & 0xF)
                             + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v16 >> 2) & 0x3FFFFFFC))
                             + 4) )
              {
                break;
              }
            }
            v14 = 0;
            v134 = 0;
            v135 = -1;
            v136 = 0;
            LODWORD(v137) = 0;
            v138 = 1065353216;
            LODWORD(v139) = 0;
            v140 = 1065353216;
            v141 = v139;
            v144 = 0;
            v148 = -1;
            v149 = 0;
            v145 = 0;
            v146 = 0;
            v150 = 0;
            v153 = 0;
            v143 = 1;
            v151 = 0;
            v152 = 0;
            v147 = 2;
            v142 = 0;
            v135 = *(_DWORD *)(cur_mission + 120);
            v20 = *(_QWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v13) + 72);
            v136 = *(_QWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v13) + 64);
            v137 = v20;
            v144 = 1120403456;
            v21 = 24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v13);
            v133 = 1;
            Agent::register_blow(v21, (int)&v134, &v133);
            if ( !dword_44FB8C )
              goto LABEL_38;
LABEL_39:
            v8 = i + 1;
            v9 = cur_mission;
            v22 = *(_DWORD *)(cur_mission + 4);
            do
            {
              i = v8;
              if ( v8 >= v22 )
                break;
              v23 = *(_DWORD *)(24240 * (v8 & 0xF)
                              + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v8 >> 2) & 0x3FFFFFFC))
                              + 4);
              ++v8;
            }
            while ( !v23 );
            if ( i >= v22 || v14 )
            {
              v2 = 1;
              v3 = rgl_keys[0];
              goto LABEL_47;
            }
            v8 = *(_DWORD *)(cur_mission + 24);
          }
          v14 = 0;
          v155 = 0;
          v156 = -1;
          v157 = 0;
          LODWORD(v158) = 0;
          v159 = 1065353216;
          LODWORD(v160) = 0;
          v161 = 1065353216;
          v162 = v160;
          v165 = 0;
          v169 = -1;
          v170 = 0;
          v166 = 0;
          v167 = 0;
          v171 = 0;
          v174 = 0;
          v164 = 1;
          v172 = 0;
          v173 = 0;
          v168 = 2;
          v163 = 0;
          v156 = *(_DWORD *)(cur_mission + 120);
          v24 = (*v17 >> 2) & 0x3FFFFFFC;
          v25 = *(_QWORD *)(24240 * (*v17 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v24) + 72);
          v157 = *(_QWORD *)(24240 * (*v17 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v24) + 64);
          v158 = v25;
          v165 = 1128792064;
          v26 = 24240 * (*v17 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*v17 >> 2) & 0x3FFFFFFC));
          v154 = 1;
          Agent::register_blow(v26, (int)&v155, &v154);
          if ( dword_44FB8C )
            goto LABEL_39;
LABEL_38:
          v14 = dword_44FB90 == 0;
          goto LABEL_39;
        }
      }
    }
  }
LABEL_47:
  if ( !v3 )
    goto LABEL_120;
  if ( dword_44FC78 && !dword_450078 )
  {
    v27 = 0;
    v28 = cur_mission;
    v8 = *(_DWORD *)(cur_mission + 4);
    if ( v8 >= 1 )
    {
      v27 = 0;
      i = 1073741820;
      do
      {
        if ( *(_DWORD *)(24240 * (v27 & 0xF)
                       + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v27 >> 2) & 0x3FFFFFFC))
                       + 4) )
          break;
        ++v27;
      }
      while ( v27 < v8 );
    }
    v2 = 1;
    if ( v27 < v8 )
    {
      i = 24240;
      do
      {
        v29 = *(_DWORD *)(v28 + 120);
        v30 = 0;
        if ( v27 != v29 )
        {
          v31 = *(_DWORD *)(v28 + 24);
          v32 = (unsigned int)v27 >> 4;
          v30 = 0;
          v33 = (const Agent *)(24240 * (v27 & 0xF) + *(_DWORD *)(v31 + 4 * ((unsigned int)v27 >> 4)));
          if ( *((_DWORD *)v33 + 12) == 1 )
          {
            v30 = 0;
            if ( !*((_DWORD *)v33 + 10) )
            {
              v30 = 0;
              if ( Agent::is_friend((Agent *)(24240 * (v29 & 0xF) + *(_DWORD *)(v31 + ((v29 >> 2) & 0x3FFFFFFC))), v33) == 1 )
              {
                v30 = 0;
                v113 = 0;
                v114 = -1;
                v115 = 0;
                LODWORD(v116) = 0;
                v117 = 1065353216;
                LODWORD(v118) = 0;
                v119 = 1065353216;
                v120 = v118;
                v123 = 0;
                v127 = -1;
                v128 = 0;
                v124 = 0;
                v125 = 0;
                v129 = 0;
                v132 = 0;
                v122 = 1;
                v130 = 0;
                v131 = 0;
                v126 = 2;
                v121 = 0;
                v114 = *(_DWORD *)(cur_mission + 120);
                v34 = *(_QWORD *)(24240 * (v27 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v32) + 72);
                v115 = *(_QWORD *)(24240 * (v27 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v32) + 64);
                v116 = v34;
                v123 = 1120403456;
                v35 = 24240 * (v27 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * v32);
                v112 = 1;
                Agent::register_blow(v35, (int)&v113, &v112);
                if ( !(_DWORD)qword_44FB94 )
                  v30 = HIDWORD(qword_44FB94) == 0;
              }
            }
          }
        }
        v8 = v27 + 1;
        v28 = cur_mission;
        v36 = *(_DWORD *)(cur_mission + 4);
        do
        {
          v27 = v8;
          if ( v8 >= v36 )
            break;
          v37 = *(_DWORD *)(24240 * (v8 & 0xF)
                          + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v8 >> 2) & 0x3FFFFFFC))
                          + 4);
          ++v8;
        }
        while ( !v37 );
      }
      while ( v27 < v36 && !v30 );
      v2 = 1;
      v3 = rgl_keys[0];
    }
  }
  if ( !v3 )
    goto LABEL_120;
  if ( dword_44FC7C && !dword_45007C )
  {
    v38 = 0;
    v39 = cur_mission;
    v8 = *(_DWORD *)(cur_mission + 4);
    if ( v8 >= 1 )
    {
      v38 = 0;
      i = 1073741820;
      do
      {
        if ( *(_DWORD *)(24240 * (v38 & 0xF)
                       + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v38 >> 2) & 0x3FFFFFFC))
                       + 4) )
          break;
        ++v38;
      }
      while ( v38 < v8 );
    }
    v2 = 1;
    if ( v38 < v8 )
    {
      do
      {
        v40 = *(_DWORD *)(v39 + 120);
        v41 = 0;
        if ( v38 != v40 )
        {
          v42 = *(_DWORD *)(v39 + 24);
          i = (unsigned int)v38 >> 4;
          v41 = 0;
          v43 = (const Agent *)(24240 * (v38 & 0xF) + *(_DWORD *)(v42 + 4 * ((unsigned int)v38 >> 4)));
          if ( *((_DWORD *)v43 + 12) == 1 )
          {
            v41 = 0;
            if ( !*((_DWORD *)v43 + 10) )
            {
              v41 = 0;
              if ( Agent::is_friend((Agent *)(24240 * (v40 & 0xF) + *(_DWORD *)(v42 + ((v40 >> 2) & 0x3FFFFFFC))), v43) == 1 )
              {
                v41 = 0;
                v44 = 24240 * (v38 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * i);
                memset(v111, 0, 12);
                Agent::start_running_away(v44, (int)v111);
                if ( !(_DWORD)qword_44FB94 )
                  v41 = HIDWORD(qword_44FB94) == 0;
              }
            }
          }
        }
        v8 = v38 + 1;
        v39 = cur_mission;
        v45 = *(_DWORD *)(cur_mission + 4);
        do
        {
          v38 = v8;
          if ( v8 >= v45 )
            break;
          i = v8 & 0xF;
        }
        while ( !*(_DWORD *)(24240 * i
                           + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v8++ >> 2) & 0x3FFFFFFC))
                           + 4) );
      }
      while ( v38 < v45 && !v41 );
      v2 = 1;
      v3 = rgl_keys[0];
    }
  }
  if ( !v3 )
    goto LABEL_120;
  if ( dword_44FC80 && !dword_450080 )
  {
    v47 = 0;
    v48 = cur_mission;
    v8 = *(_DWORD *)(cur_mission + 4);
    if ( v8 >= 1 )
    {
      v47 = 0;
      i = 1073741820;
      do
      {
        if ( *(_DWORD *)(24240 * (v47 & 0xF)
                       + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v47 >> 2) & 0x3FFFFFFC))
                       + 4) )
          break;
        ++v47;
      }
      while ( v47 < v8 );
    }
    v2 = 1;
    if ( v47 < v8 )
    {
      do
      {
        v49 = *(_DWORD *)(v48 + 120);
        v50 = 0;
        if ( v47 != v49 )
        {
          v51 = *(_DWORD *)(v48 + 24);
          i = (unsigned int)v47 >> 4;
          v50 = 0;
          v52 = (_DWORD *)(24240 * (v47 & 0xF) + *(_DWORD *)(v51 + 4 * ((unsigned int)v47 >> 4)));
          if ( v52[12] == 1 )
          {
            v50 = 0;
            if ( !v52[10] )
            {
              v50 = 0;
              if ( Agent::is_enemy((_DWORD *)(24240 * (v49 & 0xF) + *(_DWORD *)(v51 + ((v49 >> 2) & 0x3FFFFFFC))), v52) )
              {
                v50 = 0;
                v53 = 24240 * (v47 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + 4 * i);
                memset(v110, 0, 12);
                Agent::start_running_away(v53, (int)v110);
                if ( !(_DWORD)qword_44FB94 )
                  v50 = HIDWORD(qword_44FB94) == 0;
              }
            }
          }
        }
        v8 = v47 + 1;
        v48 = cur_mission;
        v54 = *(_DWORD *)(cur_mission + 4);
        do
        {
          v47 = v8;
          if ( v8 >= v54 )
            break;
          i = v8 & 0xF;
        }
        while ( !*(_DWORD *)(24240 * i
                           + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v8++ >> 2) & 0x3FFFFFFC))
                           + 4) );
      }
      while ( v47 < v54 && !v50 );
      v2 = 1;
      v3 = rgl_keys[0];
    }
  }
  if ( v3 )
  {
    if ( !dword_44FC6C || dword_45006C )
      goto LABEL_120;
    v56 = *(_DWORD *)(cur_mission + 120);
    v57 = v56 <= 0;
    if ( v56 >= 0 )
    {
      v8 = *(_DWORD *)(cur_mission + 8);
      v57 = v8 <= v56;
    }
    if ( v57 )
      goto LABEL_120;
    v58 = *(_DWORD *)(cur_mission + 24);
    v59 = ((unsigned int)v56 >> 2) & 0x3FFFFFFC;
    v60 = v56 & 0xF;
    i = *(_DWORD *)(v58 + v59);
    if ( !*(_DWORD *)(24240 * v60 + i + 4) )
      goto LABEL_120;
    if ( qword_44FB94 )
    {
      v61 = *(_DWORD *)(24240 * v60 + i + 272);
      v62 = v61 <= 0;
      if ( v61 >= 0 )
        v62 = v8 <= v61;
      if ( v62 )
        goto LABEL_120;
      i = 24240;
      if ( !*(_DWORD *)(24240 * (v61 & 0xF) + *(_DWORD *)(v58 + (((unsigned int)v61 >> 2) & 0x3FFFFFFC)) + 4) )
        goto LABEL_120;
      v90 = 0;
      v2 = 1;
      v91 = -1;
      v92 = 0;
      LODWORD(v93) = 0;
      v94 = 1065353216;
      LODWORD(v95) = 0;
      v96 = 1065353216;
      v97 = v95;
      v100 = 0;
      v104 = -1;
      v105 = 0;
      v101 = 0;
      v102 = 0;
      v106 = 0;
      v109 = 0;
      v99 = 1;
      v107 = 0;
      v108 = 0;
      v103 = 2;
      v98 = 7;
      v91 = *(_DWORD *)(cur_mission + 120);
      v63 = *(_DWORD *)(cur_mission + 24);
      v64 = *(_DWORD *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                      + *(_DWORD *)(v63 + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))
                      + 272);
      v65 = (__int64 *)(24240 * (v64 & 0xF) + *(_DWORD *)(v63 + ((v64 >> 2) & 0x3FFFFFFC)) + 64);
      v66 = v65[1];
      v92 = *v65;
      v93 = v66;
      v67 = *(_DWORD *)(cur_mission + 24);
      v68 = *(_DWORD *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                      + *(_DWORD *)(v67 + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))
                      + 272);
      *(float *)&v93 = Agent::get_eye_height((Agent *)(24240 * (v68 & 0xF) + *(_DWORD *)(v67 + ((v68 >> 2) & 0x3FFFFFFC))))
                     + *(float *)&v66;
      v100 = 1157234688;
      v69 = *(_DWORD *)(cur_mission + 24);
      v70 = *(_DWORD *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                      + *(_DWORD *)(v69 + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))
                      + 272);
      v71 = *(_DWORD *)(v69 + ((v70 >> 2) & 0x3FFFFFFC));
      v72 = &v89;
      v89 = 1;
      v73 = 24240 * (v70 & 0xF) + v71;
    }
    else
    {
      v90 = 0;
      v2 = 1;
      v91 = -1;
      v92 = 0;
      i = 24240;
      LODWORD(v93) = 0;
      v94 = 1065353216;
      LODWORD(v95) = 0;
      v96 = 1065353216;
      v97 = v95;
      v100 = 0;
      v104 = -1;
      v105 = 0;
      v101 = 0;
      v102 = 0;
      v106 = 0;
      v109 = 0;
      v99 = 1;
      v107 = 0;
      v108 = 0;
      v103 = 2;
      v98 = 9;
      v91 = *(_DWORD *)(cur_mission + 120);
      v74 = (*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC;
      v75 = *(_QWORD *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                      + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v74)
                      + 72);
      v92 = *(_QWORD *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                      + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v74)
                      + 64);
      v93 = v75;
      *(float *)&v93 = Agent::get_eye_height((Agent *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
                                                     + *(_DWORD *)(*(_DWORD *)(cur_mission + 24)
                                                                 + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC))))
                     + *(float *)&v75;
      v100 = 1128792064;
      v72 = &v88;
      v73 = 24240 * (*(_DWORD *)(cur_mission + 120) & 0xF)
          + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*(_DWORD *)(cur_mission + 120) >> 2) & 0x3FFFFFFC));
      v88 = 1;
    }
    Agent::register_blow(v73, (int)&v90, v72);
LABEL_120:
    v76 = dword_44FB38 == 0;
    if ( dword_44FB38 )
      v76 = rgl_keys[0] == 0;
    if ( !v76 && !dword_44FF38 )
    {
      v77 = *(_DWORD *)(cur_mission + 120);
      v78 = v77 <= 0;
      if ( v77 >= 0 )
      {
        i = *(_DWORD *)(cur_mission + 8);
        v78 = i <= v77;
      }
      if ( !v78 )
      {
        v79 = *(_DWORD *)(cur_mission + 24);
        v80 = v77 & 0xF;
        v81 = *(_DWORD *)(v79 + (((unsigned int)v77 >> 2) & 0x3FFFFFFC));
        v82 = (Agent *)(24240 * (*(_DWORD *)(cur_mission + 120) & 0xF) + v81);
        if ( *((_DWORD *)v82 + 1) )
        {
          if ( !qword_44FB94 )
            goto LABEL_134;
          v83 = *(_DWORD *)(24240 * v80 + v81 + 272);
          v84 = v83 <= 0;
          if ( v83 >= 0 )
            v84 = i <= v83;
          if ( !v84
            && (v85 = 24240 * (v83 & 0xF) + *(_DWORD *)(v79 + (((unsigned int)v83 >> 2) & 0x3FFFFFFC)),
                *(_DWORD *)(v85 + 4)) )
          {
            v86 = (float *)(v85 + 23700);
            v82 = (Agent *)v85;
          }
          else
          {
LABEL_134:
            v86 = (float *)(24240 * v80 + v81 + 23700);
          }
          Agent::set_hit_points(v82, v86);
          return 1;
        }
      }
    }
  }
  return v2;
}
