/*
 * func-name: _ZN12Party_window5checkEf
 * func-address: 0x2eb778
 * export-type: decompile
 * callers: none
 * callees: 0x50e18, 0x512bc, 0x76c70, 0x127690, 0x12e258, 0x12e458, 0x1a1604, 0x1a205c, 0x1ad754, 0x1c1980, 0x20ddf0, 0x20df1c, 0x20e318, 0x2131cc, 0x21ada0, 0x2760dc, 0x276d4c, 0x2ee75c, 0x2ee8ec, 0x2f1268, 0x2f13e0, 0x2f2cd4, 0x2f4634, 0x2f4c38, 0x2f4e48, 0x2f5434, 0x2f5914, 0x3518fc, 0x351a4c
 */

int __fastcall Party_window::check(Party_window *this, float a2)
{
  Party_window *v2; // r10
  int v3; // r0
  float v4; // s0
  int v5; // r0
  float v6; // s2
  float v7; // s0
  float v8; // s12
  float v9; // s4
  int v10; // r0
  _BOOL4 v11; // r0
  int v12; // r0
  int *v13; // r0
  int v14; // t1
  int v15; // r1
  float v16; // s2
  float v17; // s0
  float v18; // s12
  float v19; // s4
  int v20; // r0
  _DWORD *v21; // r9
  bool v22; // zf
  int v23; // r1
  int v24; // r8
  unsigned int *v25; // r2
  unsigned int v26; // r6
  int v27; // r0
  unsigned int v28; // r0
  int v29; // r3
  int v30; // r7
  int v31; // r1
  int v32; // r0
  int *v33; // r1
  _DWORD *v34; // r7
  int v35; // r11
  Party_window *v36; // r4
  int *v37; // r6
  int v38; // r10
  int v39; // r0
  int v40; // r8
  _DWORD *v41; // r6
  int v42; // r0
  _DWORD *v43; // r4
  int *v44; // r3
  int v45; // r7
  unsigned int *v46; // r0
  int *v47; // r7
  unsigned int v48; // r6
  int v49; // r0
  unsigned int v50; // r0
  int v51; // r3
  int v52; // r7
  int v53; // r1
  int v54; // r0
  int v55; // r0
  unsigned int v56; // r0
  int v57; // r3
  int v58; // r7
  int v59; // r1
  Party_window *v60; // r5
  int v61; // r11
  int v62; // r10
  Party_window *v63; // r11
  int v64; // r0
  int v65; // r2
  unsigned int v66; // r0
  int v67; // r1
  int v68; // r2
  int v69; // r0
  int v70; // r2
  int v71; // r1
  int troop_join_cost; // r0
  int v73; // r5
  int v74; // r4
  int v75; // r0
  int v76; // r2
  int v77; // r1
  int v78; // r0
  int v79; // r0
  int v80; // r0
  int v81; // r5
  unsigned int *v82; // r2
  unsigned int v83; // r6
  int v84; // r0
  unsigned int v85; // r0
  int v86; // r3
  int v87; // r7
  int v88; // r1
  int v89; // r0
  unsigned int v90; // r0
  int v91; // r3
  int v92; // r7
  int v93; // r1
  int v94; // r4
  int v95; // r2
  int v96; // r5
  int v97; // r10
  int v98; // r11
  int v99; // r9
  int v100; // r0
  unsigned int v101; // r0
  int v102; // r3
  int v103; // r7
  int v104; // r1
  signed int v105; // r0
  int v106; // r0
  unsigned int v107; // r0
  int v108; // r3
  int v109; // r7
  int v110; // r1
  int v111; // r7
  int v112; // r0
  unsigned int v113; // r11
  int v114; // r5
  int v115; // r0
  int v116; // r2
  unsigned int v117; // r0
  int v118; // r1
  int v119; // r2
  int v120; // r2
  int i; // r0
  int v122; // r1
  int v123; // r2
  int v124; // r0
  int v125; // r2
  unsigned int v126; // r0
  int v127; // r1
  int v128; // r2
  int v129; // r0
  int v130; // r2
  unsigned int v131; // r0
  int v132; // r1
  int v133; // r2
  int v134; // r10
  int *v135; // r10
  int v136; // t1
  int v137; // r0
  unsigned int v138; // r0
  int v139; // r3
  int v140; // r2
  int v141; // r1
  int v142; // r1
  int v143; // r0
  int v144; // r2
  int j; // r1
  int v146; // r1
  char *text; // r0
  int *v148; // r1
  int v149; // r1
  int v150; // r0
  int v151; // r2
  unsigned int v152; // r0
  int v153; // r1
  int v154; // r2
  int v155; // r1
  int v156; // r0
  int v157; // r2
  unsigned int v158; // r0
  int v159; // r1
  int v160; // r2
  unsigned int v161; // r7
  int v162; // r0
  int v163; // r2
  unsigned int v164; // r0
  int v165; // r1
  int v166; // r2
  unsigned int v167; // r7
  int v168; // r0
  int v169; // r2
  unsigned int v170; // r0
  int v171; // r1
  int v172; // r2
  int v173; // r0
  int v174; // r2
  unsigned int v175; // r0
  int v176; // r1
  int v177; // r2
  int v178; // r0
  int v179; // r2
  unsigned int v180; // r0
  int v181; // r1
  int v182; // r2
  int v183; // r7
  int v184; // r12
  int v185; // r4
  int *v186; // r3
  int v187; // r2
  int *v188; // r3
  int v189; // t1
  int v190; // r3
  int *v191; // r3
  int v192; // t1
  _BOOL4 v193; // r4
  int v194; // r0
  int v195; // r2
  unsigned int v196; // r0
  int v197; // r1
  int v198; // r2
  int v199; // r0
  int v200; // r2
  unsigned int v201; // r0
  int v202; // r1
  int v203; // r2
  int v204; // r7
  int v205; // r0
  int v206; // r2
  unsigned int v207; // r0
  int v208; // r1
  int v209; // r2
  int v210; // r0
  int v211; // r0
  int v212; // r2
  unsigned int v213; // r0
  int v214; // r1
  int v215; // r2
  int v216; // r0
  int v217; // r0
  int v218; // r0
  int *v219; // r6
  int v220; // r0
  int v221; // r5
  int v222; // r0
  int v223; // r6
  _DWORD *v224; // r8
  int v225; // r0
  _DWORD *v226; // r9
  int v227; // r4
  int v228; // r7
  int v229; // r5
  int v230; // r0
  int v231; // r0
  int v232; // r1
  int v233; // r0
  Party_window *v234; // r3
  int v235; // r10
  unsigned __int32 *v236; // r2
  unsigned int v237; // r3
  unsigned __int32 v238; // r4
  int v239; // r0
  unsigned int v240; // r0
  int v241; // r6
  int v242; // r1
  int v243; // r12
  int v244; // r0
  unsigned int v245; // r0
  int v246; // r7
  int v247; // r1
  int v248; // r2
  unsigned int *v249; // r3
  int v250; // r8
  unsigned int v251; // r5
  int v252; // r0
  unsigned int v253; // r0
  int v254; // r3
  int v255; // r6
  int v256; // r1
  int v258; // [sp+14h] [bp-1A4h]
  int v259; // [sp+14h] [bp-1A4h]
  Party_window *v260; // [sp+18h] [bp-1A0h]
  int v261; // [sp+1Ch] [bp-19Ch]
  int v262; // [sp+20h] [bp-198h]
  int v263; // [sp+20h] [bp-198h]
  int v264; // [sp+24h] [bp-194h]
  int v265; // [sp+28h] [bp-190h]
  int v266; // [sp+2Ch] [bp-18Ch]
  int v267; // [sp+2Ch] [bp-18Ch]
  int v268; // [sp+30h] [bp-188h]
  char v269; // [sp+30h] [bp-188h]
  unsigned int v270; // [sp+30h] [bp-188h]
  int v271; // [sp+34h] [bp-184h]
  int v272; // [sp+34h] [bp-184h]
  int *v273; // [sp+34h] [bp-184h]
  int v274; // [sp+34h] [bp-184h]
  _DWORD *v275; // [sp+38h] [bp-180h]
  _DWORD *v276; // [sp+38h] [bp-180h]
  int *v277; // [sp+3Ch] [bp-17Ch]
  int *v278; // [sp+3Ch] [bp-17Ch]
  int *v279; // [sp+3Ch] [bp-17Ch]
  int *v280; // [sp+3Ch] [bp-17Ch]
  _DWORD *v281; // [sp+40h] [bp-178h]
  _DWORD *v282; // [sp+40h] [bp-178h]
  _DWORD *v283; // [sp+40h] [bp-178h]
  int *v284; // [sp+44h] [bp-174h]
  bool v285; // [sp+4Ah] [bp-16Eh] BYREF
  bool v286; // [sp+4Bh] [bp-16Dh] BYREF
  int v287; // [sp+4Ch] [bp-16Ch] BYREF
  _BYTE v288[144]; // [sp+50h] [bp-168h] BYREF
  int v289; // [sp+E0h] [bp-D8h] BYREF
  int v290; // [sp+E4h] [bp-D4h] BYREF
  int v291; // [sp+E8h] [bp-D0h] BYREF
  int v292; // [sp+ECh] [bp-CCh] BYREF
  __int64 v293; // [sp+F0h] [bp-C8h] BYREF
  __int64 v294; // [sp+F8h] [bp-C0h]
  int v295[8]; // [sp+170h] [bp-48h] BYREF

  v2 = this;
  rglWidget_gamepad_controller::update((unsigned int *)this + 80, 8u);
  if ( (`guard variable for'Party_window::check(float)::last_w & 1) == 0
    && _cxa_guard_acquire((__guard *)&`guard variable for'Party_window::check(float)::last_w) )
  {
    Party_window::check(float)::last_w = LODWORD(flt_3E6C38);
    _cxa_guard_release((__guard *)&`guard variable for'Party_window::check(float)::last_w);
  }
  if ( (`guard variable for'Party_window::check(float)::last_h & 1) == 0
    && _cxa_guard_acquire((__guard *)&`guard variable for'Party_window::check(float)::last_h) )
  {
    Party_window::check(float)::last_h = LODWORD(flt_3E6C3C);
    _cxa_guard_release((__guard *)&`guard variable for'Party_window::check(float)::last_h);
  }
  if ( Party_window::check(float)::last_w != LODWORD(flt_3E6C38)
    || Party_window::check(float)::last_h != LODWORD(flt_3E6C3C) )
  {
    v291 = dword_7BABCC;
    Party_window::adjust_character_image_ratio(
      (Party_window *)&stru_D298.st_info,
      *(rglWidget_base **)(&stru_D298.st_info + (_DWORD)v2),
      &v291,
      1);
    Party_window::check(float)::last_w = LODWORD(flt_3E6C38);
    Party_window::check(float)::last_h = LODWORD(flt_3E6C3C);
  }
  v3 = *((_DWORD *)v2 + 139);
  if ( v3 )
  {
    v4 = *(float *)&dword_3E6198;
    if ( *(float *)(v3 + 432) < *(float *)(*((_DWORD *)v2 + 138) + 432) && *(float *)&dword_3E6198 < 0.5 )
    {
      v5 = *(_DWORD *)(v3 + 1852);
      if ( v5 )
      {
        v6 = *(float *)(v5 + 704);
        v7 = *(float *)(v5 + 708);
        v8 = *(float *)(v5 + 4 * *(_DWORD *)(v5 + 1584) + 428);
        v9 = v6
           + (float)((float)(v7 - v6)
                   * (float)((float)((float)((float)((float)((float)dword_3EA920 * 0.0005) * *(float *)(v5 + 1588)) / v8)
                                   + (float)((float)((float)(*(float *)(v5 + 700) - v6) / (float)(v7 - v6))
                                           * (float)(v8 - *(float *)(v5 + 1588))))
                           / (float)(v8 - *(float *)(v5 + 1588))));
        *(float *)(v5 + 700) = v9;
        if ( v9 < v6 )
        {
          *(float *)(v5 + 700) = v6;
          v10 = *((_DWORD *)v2 + 139);
LABEL_29:
          (*(void (__fastcall **)(_DWORD, int))(**(_DWORD **)(v10 + 1852) + 96))(*(_DWORD *)(v10 + 1852), 0x10000);
          goto LABEL_30;
        }
        if ( v9 > v7 )
          *(float *)(v5 + 700) = v7;
      }
      v10 = *((_DWORD *)v2 + 139);
      goto LABEL_29;
    }
  }
  else
  {
    v4 = *(float *)&dword_3E6198;
  }
  v11 = 0;
  if ( v4 < 0.5 )
    v11 = *((_DWORD *)v2 + 4248) == 2;
  if ( dword_3EA920 )
  {
    v12 = (int)v2 + 8 * v11 + 4 * (*(float *)&dword_3E619C < 0.33);
    v14 = *(_DWORD *)(v12 + 560);
    v13 = (int *)(v12 + 560);
    v15 = *(_DWORD *)(v14 + 1852);
    if ( v15 )
    {
      v16 = *(float *)(v15 + 704);
      v17 = *(float *)(v15 + 708);
      v18 = *(float *)(v15 + 4 * *(_DWORD *)(v15 + 1584) + 428);
      v19 = v16
          + (float)((float)(v17 - v16)
                  * (float)((float)((float)((float)((float)((float)dword_3EA920 * 0.0005) * *(float *)(v15 + 1588)) / v18)
                                  + (float)((float)((float)(*(float *)(v15 + 700) - v16) / (float)(v17 - v16))
                                          * (float)(v18 - *(float *)(v15 + 1588))))
                          / (float)(v18 - *(float *)(v15 + 1588))));
      *(float *)(v15 + 700) = v19;
      if ( v19 >= v16 )
      {
        if ( v19 > v17 )
          *(float *)(v15 + 700) = v17;
      }
      else
      {
        *(float *)(v15 + 700) = v16;
      }
    }
    v10 = *v13;
    goto LABEL_29;
  }
LABEL_30:
  v20 = *((_DWORD *)v2 + 4255);
  v21 = (_DWORD *)((char *)v2 + 17020);
  if ( v20 >= 0 )
  {
    v22 = rgl_keys[0] == 0;
    if ( rgl_keys[0] )
      v22 = dword_44FB78 == 0;
    if ( !v22 && !dword_44FF78 && dword_4511C8 && rgl_full_mode_activated )
    {
      v23 = *((_DWORD *)v2 + 4253);
      v24 = *((_DWORD *)v2 + 1024 * v23 + 512 * *((_DWORD *)v2 + 4254) + v20 + 2200);
      v25 = (unsigned int *)((char *)v2 + 16);
      if ( !v23 )
        v25 = (unsigned int *)(cur_game + 1736);
      v26 = *v25;
      if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= *v25 )
        rgl_error("Hash vector failed at index %d", *v25);
      if ( v26 > 0x2716 || (v27 = cur_game + 8 * v26, *(_DWORD *)(v27 + 2000) != v26) )
      {
        v28 = v26 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v26 % 0x2717) + 2000) != v26 )
        {
          v29 = 1;
          do
          {
            v30 = v29;
            v28 = (int)(v28 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v28 + 2000) == v26 )
              break;
            ++v29;
          }
          while ( v30 < 1000 );
          v31 = -1;
          if ( v30 >= 1000 )
            goto LABEL_50;
        }
        v27 = cur_game + 8 * v28;
      }
      v31 = *(_DWORD *)(v27 + 2004);
LABEL_50:
      Party::add_experience_to_stack(
        (Party *)(23824 * (v31 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v31 >> 4))),
        v24,
        210);
      Party_window::update_info_board(v2);
    }
  }
  v32 = *((_DWORD *)v2 + 1);
  if ( !v32 || (v271 = 2, v32 == 5) )
    v271 = 1;
  v33 = (int *)((char *)v2 + 592);
  v284 = (int *)((char *)v2 + 17012);
  v34 = (_DWORD *)((char *)v2 + 17016);
  v35 = 0;
  v281 = (_DWORD *)((char *)v2 + 2640);
  do
  {
    v36 = v2;
    v37 = v33;
    v38 = 0;
    v277 = v33;
    do
    {
      if ( *v37 && (*(int (__fastcall **)(int, int))(*(_DWORD *)*v37 + 92))(*v37, 0x10000) == 1 )
      {
        if ( *v21 != -1 )
        {
          v39 = *((_DWORD *)v36 + 1024 * *v284 + 512 * *v34 + *v21 + 148);
          (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)v39 + 68))(v39, 0);
        }
        *v284 = v35;
        *v34 = 0;
        *v21 = v38;
        (*(void (__fastcall **)(int, int))(*(_DWORD *)*v37 + 68))(*v37, 1);
        Party_window::update_info_board(v36);
      }
      ++v38;
      ++v37;
      v40 = 0;
    }
    while ( v38 != 512 );
    v2 = v36;
    v41 = v281;
    do
    {
      if ( *v41 && (*(int (__fastcall **)(_DWORD, int))(*(_DWORD *)*v41 + 92))(*v41, 0x10000) == 1 )
      {
        if ( *v21 != -1 )
        {
          v42 = *((_DWORD *)v36 + 1024 * *v284 + 512 * *v34 + *v21 + 148);
          (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)v42 + 68))(v42, 0);
        }
        *v284 = v35;
        *v34 = 1;
        *v21 = v40;
        (*(void (__fastcall **)(_DWORD, int))(*(_DWORD *)*v41 + 68))(*v41, 1);
        Party_window::update_info_board(v36);
      }
      ++v40;
      ++v41;
    }
    while ( v40 != 512 );
    ++v35;
    v281 += 1024;
    v33 = v277 + 1024;
  }
  while ( v35 < v271 );
  v43 = v21;
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 119) + 92))(*((_DWORD *)v2 + 119), 0x10000) != 1 )
    goto LABEL_141;
  v289 = 0;
  v275 = v34;
  v44 = (int *)(cur_game + 1736);
  v45 = (int)v2 + 4096 * *v284 + 2048 * *v34 + 4 * *v21;
  v46 = (unsigned int *)((char *)v2 + 16);
  if ( !*v284 )
    v46 = (unsigned int *)(cur_game + 1736);
  v47 = *(int **)(v45 + 8800);
  v48 = *v46;
  if ( !*v284 )
    v44 = (int *)((char *)v2 + 16);
  v278 = v47;
  v272 = *v44;
  if ( rgl_keys[0] )
  {
    if ( *(_DWORD *)(cur_game + 82088) <= v48 )
      rgl_error("Hash vector failed at index %d", v48);
    if ( v48 > 0x2716 || (v49 = cur_game + 8 * v48, *(_DWORD *)(v49 + 2000) != v48) )
    {
      v50 = v48 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v48 % 0x2717) + 2000) != v48 )
      {
        v51 = 1;
        do
        {
          v52 = v51;
          v50 = (int)(v50 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v50 + 2000) == v48 )
            break;
          ++v51;
        }
        while ( v52 < 1000 );
        v53 = -1;
        if ( v52 >= 1000 )
          goto LABEL_87;
      }
      v49 = cur_game + 8 * v50;
    }
    v53 = *(_DWORD *)(v49 + 2004);
LABEL_87:
    v54 = *(_DWORD *)(*(_DWORD *)(23824 * (v53 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v53 >> 4)) + 568)
                    + 32 * (_DWORD)v278);
    goto LABEL_102;
  }
  v54 = 1;
  if ( qword_44FB94 )
  {
    if ( *(_DWORD *)(cur_game + 82088) <= v48 )
      rgl_error("Hash vector failed at index %d", v48);
    if ( v48 > 0x2716 || (v55 = cur_game + 8 * v48, *(_DWORD *)(v55 + 2000) != v48) )
    {
      v56 = v48 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v48 % 0x2717) + 2000) != v48 )
      {
        v57 = 1;
        do
        {
          v58 = v57;
          v56 = (int)(v56 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v56 + 2000) == v48 )
            break;
          ++v57;
        }
        while ( v58 < 1000 );
        v59 = -1;
        if ( v58 >= 1000 )
        {
LABEL_100:
          v54 = *(_DWORD *)(*(_DWORD *)(23824 * (v59 & 0xF)
                                      + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v59 >> 4))
                                      + 568)
                          + 32 * (_DWORD)v278);
          if ( v54 >= 10 )
            v54 = 10;
LABEL_102:
          if ( v54 <= 0 )
          {
            Party_window::update_info_board(v2);
            v43 = v21;
            v34 = v275;
            goto LABEL_140;
          }
          goto LABEL_103;
        }
      }
      v55 = cur_game + 8 * v56;
    }
    v59 = *(_DWORD *)(v55 + 2004);
    goto LABEL_100;
  }
LABEL_103:
  v268 = v54;
  v60 = v2;
  v61 = 0;
  v62 = 0;
  while ( (*(_BYTE *)(*((_DWORD *)v60 + 119) + 444) & 3) == 0 )
  {
    v63 = v60;
    if ( *(_DWORD *)(cur_game + 82088) <= v48 )
      rgl_error("Hash vector failed at index %d", v48);
    if ( v48 > 0x2716 || (v64 = cur_game + 8 * v48, *(_DWORD *)(v64 + 2000) != v48) )
    {
      v65 = 1;
      v66 = v48 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * v66 + 2000) != v48 )
      {
        do
        {
          v67 = v65;
          v66 = (int)(v66 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v66 + 2000) == v48 )
            break;
          ++v65;
        }
        while ( v67 < 1000 );
        v68 = -1;
        if ( v67 >= 1000 )
          goto LABEL_115;
      }
      v64 = cur_game + 8 * v66;
    }
    v68 = *(_DWORD *)(v64 + 2004);
LABEL_115:
    v69 = 23824 * (v68 & 0xF)
        + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v68 >> 4));
    v70 = *((_DWORD *)v60 + 1);
    v71 = *(_DWORD *)(*(_DWORD *)(v69 + 568) + 32 * (_DWORD)v278 + 4);
    troop_join_cost = 0;
    if ( v70 == 2 )
    {
      if ( v71 >= 0 )
      {
        v73 = -1;
        v74 = cur_game;
        qword_7B2078 = 0;
        v75 = *(_DWORD *)(cur_game + 1736);
        v293 = v71;
        v294 = v75;
        v292 = 2;
        if ( *(_DWORD *)(cur_game + 102976)
          && rglString::same_as((rglString *)(LODWORD(script_manager) + 4316), (const rglString *)(cur_game + 102980)) )
        {
          v73 = *(_DWORD *)(v74 + 103124) | 0xE0000;
        }
        if ( dword_7BAC40 >= 0
          && Statement_block::run_aux(
               (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC40 + 152),
               0x200000,
               0,
               &v292,
               &v293,
               v73) == 1 )
        {
          troop_join_cost = qword_7B2078;
        }
        else
        {
          troop_join_cost = *(_DWORD *)(v74 + 82164);
        }
      }
    }
    else if ( v70 == 3 )
    {
      troop_join_cost = Game::get_troop_join_cost((Game *)cur_game, v71);
    }
    v76 = *(_DWORD *)(cur_game + 1756);
    if ( v272 == v76 )
      troop_join_cost = -troop_join_cost;
    if ( (unsigned int)(*((_DWORD *)v63 + 1) - 2) <= 1 )
    {
      *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v76 + 1488) += troop_join_cost;
      v77 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)v63 + 5);
      *(_DWORD *)(v77 + 1488) -= troop_join_cost;
    }
    v60 = v63;
    Party_window::move_member_between_parties((Party_window *)&v289, v48, (int (*)[32][32])v278, v272, &v290, &v289);
    v61 = v289;
    if ( v289 )
    {
      if ( *v21 != -1 )
      {
        v78 = *((_DWORD *)v60 + 1024 * *v284 + 512 * *v275 + *v21 + 148);
        (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)v78 + 68))(v78, 0);
      }
      *v21 = -1;
      *v275 = -1;
      *v284 = -1;
    }
    Party_window::reset_party_board(v60, 0);
    Party_window::reset_party_board(v60, 1);
    Party_window::update_info_board(v60);
    if ( ++v62 >= v268 )
      break;
  }
  Party_window::update_info_board(v60);
  v43 = v21;
  v2 = v60;
  v34 = v275;
  if ( v61 )
  {
    if ( *v21 != -1 )
    {
      v79 = *((_DWORD *)v60 + 1024 * *v284 + 512 * *v275 + *v21 + 148);
      (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)v79 + 68))(v79, 0);
    }
    *v21 = -1;
    *v275 = -1;
    *v284 = -1;
  }
LABEL_140:
  Party_window::reset_party_board(v2, 0);
  Party_window::reset_party_board(v2, 1);
  Party_window::update_food_morale(v2);
LABEL_141:
  v262 = (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 117) + 92))(*((_DWORD *)v2 + 117), 0x10000);
  v80 = (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 118) + 92))(*((_DWORD *)v2 + 118), 0x10000);
  if ( !v262 && v80 != 1 )
    goto LABEL_404;
  v266 = v80;
  v276 = v34;
  v282 = v43;
  v81 = *((_DWORD *)v2 + 1024 * *v284 + 512 * *v34 + *v43 + 2200);
  v82 = (unsigned int *)((char *)v2 + 16);
  if ( !*v284 )
    v82 = (unsigned int *)(cur_game + 1736);
  v83 = *v82;
  if ( *(_DWORD *)(cur_game + 82088) <= *v82 )
    rgl_error("Hash vector failed at index %d", *v82);
  if ( v83 <= 0x2716 && (v84 = cur_game + 8 * v83, *(_DWORD *)(v84 + 2000) == v83) )
  {
LABEL_155:
    v88 = *(_DWORD *)(v84 + 2004);
  }
  else
  {
    v85 = v83 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v83 % 0x2717) + 2000) == v83 )
      goto LABEL_154;
    v86 = 1;
    do
    {
      v87 = v86;
      v85 = (int)(v85 + 79) % 10007;
      if ( *(_DWORD *)(cur_game + 8 * v85 + 2000) == v83 )
        break;
      ++v86;
    }
    while ( v87 < 1000 );
    v88 = -1;
    if ( v87 < 1000 )
    {
LABEL_154:
      v84 = cur_game + 8 * v85;
      goto LABEL_155;
    }
  }
  v261 = *(_DWORD *)(23824 * (v88 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v88 >> 4)) + 568);
  if ( *(_DWORD *)(cur_game + 82088) <= v83 )
    rgl_error("Hash vector failed at index %d", v83);
  if ( v83 <= 0x2716 )
  {
    v89 = cur_game + 8 * v83;
    if ( *(_DWORD *)(v89 + 2000) == v83 )
    {
      v260 = v2;
      goto LABEL_167;
    }
  }
  v260 = v2;
  v90 = v83 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v83 % 0x2717) + 2000) == v83 )
    goto LABEL_166;
  v91 = 1;
  do
  {
    v92 = v91;
    v90 = (int)(v90 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v90 + 2000) == v83 )
      break;
    ++v91;
  }
  while ( v92 < 1000 );
  v93 = -1;
  if ( v92 < 1000 )
  {
LABEL_166:
    v89 = cur_game + 8 * v90;
LABEL_167:
    v93 = *(_DWORD *)(v89 + 2004);
  }
  v94 = -1;
  v95 = v81;
  v258 = v261 + 32 * v81;
  v96 = cur_game;
  v97 = v95;
  v98 = *(_DWORD *)(*(_DWORD *)(23824 * (v93 & 0xF)
                              + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                          + 4 * (v93 >> 4))
                              + 568)
                  + 32 * v95
                  + 4);
  v99 = *(_DWORD *)(&stru_140C8.st_info + cur_game);
  v293 = *(int *)(v258 + 4);
  v294 = 0;
  v295[0] = 2;
  if ( *(_DWORD *)(cur_game + 102976)
    && rglString::same_as((rglString *)(LODWORD(script_manager) + 13556), (const rglString *)(cur_game + 102980)) )
  {
    v94 = *(_DWORD *)(v96 + 103124) | 0x2C0000;
  }
  if ( dword_7BACB8 >= 0 )
    Statement_block::run_aux(
      (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BACB8 + 152),
      0x200000,
      0,
      v295,
      &v293,
      v94);
  v264 = qword_7B2078;
  v265 = 1;
  if ( !rgl_keys[0] )
    goto LABEL_202;
  if ( *(_DWORD *)(cur_game + 82088) <= v83 )
    rgl_error("Hash vector failed at index %d", v83);
  if ( v83 <= 0x2716 && (v100 = cur_game + 8 * v83, *(_DWORD *)(v100 + 2000) == v83) )
  {
LABEL_184:
    v104 = *(_DWORD *)(v100 + 2004);
  }
  else
  {
    v101 = v83 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v83 % 0x2717) + 2000) == v83 )
      goto LABEL_183;
    v102 = 1;
    do
    {
      v103 = v102;
      v101 = (int)(v101 + 79) % 10007;
      if ( *(_DWORD *)(cur_game + 8 * v101 + 2000) == v83 )
        break;
      ++v102;
    }
    while ( v103 < 1000 );
    v104 = -1;
    if ( v103 < 1000 )
    {
LABEL_183:
      v100 = cur_game + 8 * v101;
      goto LABEL_184;
    }
  }
  if ( *(_DWORD *)(*(_DWORD *)(cur_game + 82132) + 4040 * *(_DWORD *)(cur_game + 1756) + 1488) >= (unsigned int)(*(_DWORD *)(*(_DWORD *)(23824 * (v104 & 0xF) + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v104 >> 4)) + 568) + 32 * v97 + 20) * qword_7B2078) )
  {
    if ( *(_DWORD *)(cur_game + 82088) <= v83 )
      rgl_error("Hash vector failed at index %d", v83);
    if ( v83 > 0x2716 || (v106 = cur_game + 8 * v83, *(_DWORD *)(v106 + 2000) != v83) )
    {
      v107 = v83 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v83 % 0x2717) + 2000) != v83 )
      {
        v108 = 1;
        do
        {
          v109 = v108;
          v107 = (int)(v107 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v107 + 2000) == v83 )
            break;
          ++v108;
        }
        while ( v109 < 1000 );
        v110 = -1;
        if ( v109 >= 1000 )
          goto LABEL_200;
      }
      v106 = cur_game + 8 * v107;
    }
    v110 = *(_DWORD *)(v106 + 2004);
LABEL_200:
    v105 = *(_DWORD *)(*(_DWORD *)(23824 * (v110 & 0xF)
                                 + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v110 >> 4))
                                 + 568)
                     + 32 * v97
                     + 20);
    goto LABEL_201;
  }
  v105 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(cur_game + 1756) + 1488)
       / (unsigned int)qword_7B2078;
  if ( v105 < 1 )
    v105 = 1;
LABEL_201:
  v265 = v105;
LABEL_202:
  v111 = 0;
  v112 = v99 + 4040 * v98;
  v113 = v83 % 0x2717;
  v279 = (int *)(v112 + 616);
  v273 = (int *)(v112 + 620);
  v269 = 0;
  while ( 2 )
  {
    if ( *(_DWORD *)(cur_game + 82088) <= v83 )
      rgl_error("Hash vector failed at index %d", v83);
    v114 = v97;
    if ( v83 <= 0x2716 && (v115 = cur_game + 8 * v83, *(_DWORD *)(v115 + 2000) == v83) )
    {
LABEL_213:
      v119 = *(_DWORD *)(v115 + 2004);
    }
    else
    {
      v116 = 1;
      v117 = v83 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * v113 + 2000) == v83 )
        goto LABEL_212;
      do
      {
        v118 = v116;
        v117 = (int)(v117 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v117 + 2000) == v83 )
          break;
        ++v116;
      }
      while ( v118 < 1000 );
      v119 = -1;
      if ( v118 < 1000 )
      {
LABEL_212:
        v115 = cur_game + 8 * v117;
        goto LABEL_213;
      }
    }
    v43 = v282;
    v120 = 23824 * (v119 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v119 >> 4));
    i = 0;
    v122 = *(_DWORD *)(v120 + 580);
    if ( v122 >= 1 )
    {
      v123 = *(_DWORD *)(v120 + 568) + 8;
      for ( i = 0; i < v122; ++i )
      {
        if ( (*(_BYTE *)(v123 + 32 * i) & 1) != 0 )
          break;
      }
    }
    if ( v111 < i )
    {
      if ( v262 == 1 )
      {
        if ( *(_DWORD *)(cur_game + 82088) <= v83 )
          rgl_error("Hash vector failed at index %d", v83);
        if ( v83 <= 0x2716 && (v124 = cur_game + 8 * v83, *(_DWORD *)(v124 + 2000) == v83) )
        {
LABEL_229:
          v128 = *(_DWORD *)(v124 + 2004);
        }
        else
        {
          v125 = 1;
          v126 = v83 % 0x2717;
          if ( *(_DWORD *)(cur_game + 8 * v113 + 2000) == v83 )
            goto LABEL_228;
          do
          {
            v127 = v125;
            v126 = (int)(v126 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v126 + 2000) == v83 )
              break;
            ++v125;
          }
          while ( v127 < 1000 );
          v128 = -1;
          if ( v127 < 1000 )
          {
LABEL_228:
            v124 = cur_game + 8 * v126;
            goto LABEL_229;
          }
        }
        if ( *(_DWORD *)(*(_DWORD *)(23824 * (v128 & 0xF)
                                   + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                               + 4 * (v128 >> 4))
                                   + 568)
                       + 32 * v111
                       + 4) == *v279 )
          goto LABEL_243;
      }
      if ( v266 == 1 )
      {
        if ( *(_DWORD *)(cur_game + 82088) <= v83 )
          rgl_error("Hash vector failed at index %d", v83);
        if ( v83 <= 0x2716 && (v129 = cur_game + 8 * v83, *(_DWORD *)(v129 + 2000) == v83) )
        {
LABEL_241:
          v133 = *(_DWORD *)(v129 + 2004);
        }
        else
        {
          v130 = 1;
          v131 = v83 % 0x2717;
          if ( *(_DWORD *)(cur_game + 8 * v113 + 2000) == v83 )
            goto LABEL_240;
          do
          {
            v132 = v130;
            v131 = (int)(v131 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v131 + 2000) == v83 )
              break;
            ++v130;
          }
          while ( v132 < 1000 );
          v133 = -1;
          if ( v132 < 1000 )
          {
LABEL_240:
            v129 = cur_game + 8 * v131;
            goto LABEL_241;
          }
        }
        if ( *(_DWORD *)(*(_DWORD *)(23824 * (v133 & 0xF)
                                   + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                               + 4 * (v133 >> 4))
                                   + 568)
                       + 32 * v111
                       + 4) == *v273 )
LABEL_243:
          v269 = 1;
      }
      ++v111;
      continue;
    }
    break;
  }
  if ( (*(_BYTE *)(v258 + 8) & 1) != 0 )
  {
    v34 = v276;
    goto LABEL_267;
  }
  v134 = v261 + 32 * v97;
  v136 = *(_DWORD *)(v134 + 20);
  v135 = (int *)(v134 + 20);
  v34 = v276;
  if ( (v136 < *(_DWORD *)(v261 + 32 * v114)) | v269 & 1 )
    goto LABEL_267;
  if ( *(_DWORD *)(cur_game + 82088) <= v83 )
    rgl_error("Hash vector failed at index %d", v83);
  if ( v83 <= 0x2716 && (v137 = cur_game + 8 * v83, *(_DWORD *)(v137 + 2000) == v83) )
  {
LABEL_257:
    v141 = *(_DWORD *)(v137 + 2004);
  }
  else
  {
    v138 = v83 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * v113 + 2000) == v83 )
      goto LABEL_256;
    v139 = 1;
    v138 = v83 % 0x2717;
    do
    {
      v140 = v139;
      v138 = (int)(v138 + 79) % 10007;
      if ( *(_DWORD *)(cur_game + 8 * v138 + 2000) == v83 )
        break;
      ++v139;
    }
    while ( v140 < 1000 );
    v43 = v282;
    v141 = -1;
    if ( v140 < 1000 )
    {
LABEL_256:
      v137 = cur_game + 8 * v138;
      goto LABEL_257;
    }
  }
  v142 = 23824 * (v141 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v141 >> 4));
  v143 = *(_DWORD *)(v142 + 580);
  if ( v143 < 1 )
  {
    v34 = v276;
  }
  else
  {
    v34 = v276;
    v144 = *(_DWORD *)(v142 + 568) + 8;
    for ( j = 0; j < v143; ++j )
    {
      if ( (*(_BYTE *)(v144 + 32 * j) & 1) != 0 )
        break;
    }
    if ( j == 512 )
    {
      v146 = *v135;
      if ( *v135 > *(_DWORD *)(v261 + 32 * v114) )
        v146 = *(_DWORD *)(v261 + 32 * v114);
      v265 = v146;
    }
  }
LABEL_267:
  v2 = v260;
  if ( (v269 & 1) != 0
    || (*(_BYTE *)(v258 + 8) & 1) != 0
    || v265 < *(_DWORD *)(v261 + 32 * v114)
    || *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(cur_game + 1756) + 1488) < (unsigned int)qword_7B2078 )
  {
    v283 = v43;
    if ( *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(cur_game + 1756) + 1488) < (unsigned int)qword_7B2078 )
    {
      rglString::rglString((rglString *)v288, "ui_notification_cant_upgrade");
      text = Language_Manager::get_text((Language_Manager *)language_manager, (const rglString *)v288);
      v287 = -1;
      v286 = 0;
      rglWindow_manager::post_message_line(
        (rglWindow_manager *)rgl_window_manager,
        (const rglString *)text,
        &v287,
        &v286);
      rglString::~rglString((rglString *)v288);
      goto LABEL_403;
    }
    v148 = v279;
    v259 = *(_DWORD *)(v261 + 32 * v114);
    if ( v266 )
      v148 = v273;
    if ( v265 >= 1 )
    {
      v263 = *v148;
      v149 = 0;
      while ( 1 )
      {
        if ( *((_BYTE *)v260 + 53920) )
          goto LABEL_396;
        v274 = v149;
        if ( *(_DWORD *)(cur_game + 82088) <= v83 )
          rgl_error("Hash vector failed at index %d", v83);
        if ( v83 <= 0x2716 )
        {
          v150 = cur_game + 8 * v83;
          if ( *(_DWORD *)(v150 + 2000) == v83 )
            goto LABEL_287;
        }
        v151 = 1;
        v152 = v83 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * v113 + 2000) == v83 )
          break;
        do
        {
          v153 = v151;
          v152 = (int)(v152 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v152 + 2000) == v83 )
            break;
          ++v151;
        }
        while ( v153 < 1000 );
        v154 = -1;
        if ( v153 < 1000 )
          break;
LABEL_288:
        v155 = *(_DWORD *)(23824 * (v154 & 0xF)
                         + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v154 >> 4))
                         + 568)
             + 32 * v114;
        --*(_DWORD *)(v155 + 20);
        if ( *(_DWORD *)(cur_game + 82088) <= v83 )
          rgl_error("Hash vector failed at index %d", v83);
        if ( v83 <= 0x2716 )
        {
          v156 = cur_game + 8 * v83;
          if ( *(_DWORD *)(v156 + 2000) == v83 )
            goto LABEL_297;
        }
        v157 = 1;
        v158 = v83 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * v113 + 2000) == v83 )
          goto LABEL_296;
        do
        {
          v159 = v157;
          v158 = (int)(v158 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v158 + 2000) == v83 )
            break;
          ++v157;
        }
        while ( v159 < 1000 );
        v160 = -1;
        if ( v159 < 1000 )
        {
LABEL_296:
          v156 = cur_game + 8 * v158;
LABEL_297:
          v160 = *(_DWORD *)(v156 + 2004);
        }
        v280 = *(int **)(*(_DWORD *)(23824 * (v160 & 0xF)
                                   + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                               + 4 * (v160 >> 4))
                                   + 568)
                       + 32 * v114
                       + 16);
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v161 = HIWORD(vc_rand_seed) & 0x7FFF;
        if ( v114 > 31 )
          goto LABEL_321;
        if ( *(_DWORD *)(cur_game + 82088) <= v83 )
          rgl_error("Hash vector failed at index %d", v83);
        if ( v83 <= 0x2716 )
        {
          v162 = cur_game + 8 * v83;
          if ( *(_DWORD *)(v162 + 2000) == v83 )
            goto LABEL_308;
        }
        v163 = 1;
        v164 = v83 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * v113 + 2000) == v83 )
          goto LABEL_307;
        do
        {
          v165 = v163;
          v164 = (int)(v164 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v164 + 2000) == v83 )
            break;
          ++v163;
        }
        while ( v165 < 1000 );
        v166 = -1;
        if ( v165 < 1000 )
        {
LABEL_307:
          v162 = cur_game + 8 * v164;
LABEL_308:
          v166 = *(_DWORD *)(v162 + 2004);
        }
        if ( *(int *)(*(_DWORD *)(23824 * (v166 & 0xF)
                                + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                            + 4 * (v166 >> 4))
                                + 568)
                    + 32 * v114) > 31 )
          goto LABEL_321;
        v167 = *(_DWORD *)(cur_game + 1736);
        if ( *(_DWORD *)(cur_game + 82088) <= v167 )
          rgl_error("Hash vector failed at index %d", *(_DWORD *)(cur_game + 1736));
        if ( v167 > 0x2716 || (v168 = cur_game + 8 * v167, *(_DWORD *)(v168 + 2000) != v167) )
        {
          v169 = 1;
          v170 = v167 % 0x2717;
          if ( *(_DWORD *)(cur_game + 8 * (v167 % 0x2717) + 2000) != v167 )
          {
            do
            {
              v171 = v169;
              v170 = (int)(v170 + 79) % 10007;
              if ( *(_DWORD *)(cur_game + 8 * v170 + 2000) == v167 )
                break;
              ++v169;
            }
            while ( v171 < 1000 );
            v172 = -1;
            if ( v171 >= 1000 )
              goto LABEL_320;
          }
          v168 = cur_game + 8 * v170;
        }
        v172 = *(_DWORD *)(v168 + 2004);
LABEL_320:
        v161 = *(_DWORD *)(cur_game
                         + (v114 << 7)
                         + 4
                         * *(_DWORD *)(*(_DWORD *)(23824 * (v172 & 0xF)
                                                 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value
                                                                                   + cur_game)
                                                             + 4 * (v172 >> 4))
                                                 + 568)
                                     + 32 * v114)
                         + 90672);
LABEL_321:
        if ( *(_DWORD *)(cur_game + 82088) <= v83 )
          rgl_error("Hash vector failed at index %d", v83);
        v270 = v161;
        if ( v83 <= 0x2716 )
        {
          v173 = cur_game + 8 * v83;
          if ( *(_DWORD *)(v173 + 2000) == v83 )
            goto LABEL_330;
        }
        v174 = 1;
        v175 = v83 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * v113 + 2000) == v83 )
          goto LABEL_329;
        do
        {
          v176 = v174;
          v175 = (int)(v175 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v175 + 2000) == v83 )
            break;
          ++v174;
        }
        while ( v176 < 1000 );
        v177 = -1;
        if ( v176 < 1000 )
        {
LABEL_329:
          v173 = cur_game + 8 * v175;
LABEL_330:
          v177 = *(_DWORD *)(v173 + 2004);
        }
        v267 = *(_DWORD *)(*(_DWORD *)(23824 * (v177 & 0xF)
                                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                                 + 4 * (v177 >> 4))
                                     + 568)
                         + 32 * v114);
        if ( *(_DWORD *)(cur_game + 82088) <= v83 )
          rgl_error("Hash vector failed at index %d", v83);
        if ( v83 <= 0x2716 )
        {
          v178 = cur_game + 8 * v83;
          if ( *(_DWORD *)(v178 + 2000) == v83 )
            goto LABEL_340;
        }
        v179 = 1;
        v180 = v83 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * v113 + 2000) == v83 )
          goto LABEL_339;
        do
        {
          v181 = v179;
          v180 = (int)(v180 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v180 + 2000) == v83 )
            break;
          ++v179;
        }
        while ( v181 < 1000 );
        v182 = -1;
        if ( v181 < 1000 )
        {
LABEL_339:
          v178 = cur_game + 8 * v180;
LABEL_340:
          v182 = *(_DWORD *)(v178 + 2004);
        }
        v183 = 23824 * (v182 & 0xF)
             + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v182 >> 4));
        v184 = cur_game;
        v185 = *(_DWORD *)(v183 + 568);
        v186 = (int *)(v185 + 32 * v114);
        v187 = *v186 - 1;
        *v186 = v187;
        v189 = v186[4];
        v188 = v186 + 4;
        if ( v189 > v187 )
          *v188 = v187;
        v190 = v185 + 32 * v114;
        v192 = *(_DWORD *)(v190 + 20);
        v191 = (int *)(v190 + 20);
        if ( v192 > v187 )
          *v191 = v187;
        if ( *(int *)(*(_DWORD *)(v183 + 568) + 32 * v114) <= 0 )
          Party::remove_stack((Party *)v295, v183, v114, (int)(&stru_16228.st_info + v184));
        *(_BYTE *)(v183 + 596) = 1;
        if ( v267 == 1 )
        {
          v193 = (int)v280 > 0;
          goto LABEL_360;
        }
        if ( *(_DWORD *)(cur_game + 82088) <= v83 )
          rgl_error("Hash vector failed at index %d", v83);
        if ( v83 > 0x2716 || (v194 = cur_game + 8 * v83, *(_DWORD *)(v194 + 2000) != v83) )
        {
          v195 = 1;
          v196 = v83 % 0x2717;
          if ( *(_DWORD *)(cur_game + 8 * v113 + 2000) != v83 )
          {
            do
            {
              v197 = v195;
              v196 = (int)(v196 + 79) % 10007;
              if ( *(_DWORD *)(cur_game + 8 * v196 + 2000) == v83 )
                break;
              ++v195;
            }
            while ( v197 < 1000 );
            v198 = -1;
            if ( v197 >= 1000 )
              goto LABEL_359;
          }
          v194 = cur_game + 8 * v196;
        }
        v198 = *(_DWORD *)(v194 + 2004);
LABEL_359:
        v193 = *(_DWORD *)(*(_DWORD *)(23824 * (v198 & 0xF)
                                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                                 + 4 * (v198 >> 4))
                                     + 568)
                         + 32 * v114
                         + 16) < (int)v280;
LABEL_360:
        if ( *(_DWORD *)(cur_game + 82088) <= v83 )
          rgl_error("Hash vector failed at index %d", v83);
        if ( v83 <= 0x2716 )
        {
          v199 = cur_game + 8 * v83;
          if ( *(_DWORD *)(v199 + 2000) == v83 )
            goto LABEL_369;
        }
        v200 = 1;
        v201 = v83 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * v113 + 2000) == v83 )
          goto LABEL_368;
        do
        {
          v202 = v200;
          v201 = (int)(v201 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v201 + 2000) == v83 )
            break;
          ++v200;
        }
        while ( v202 < 1000 );
        v203 = -1;
        if ( v202 < 1000 )
        {
LABEL_368:
          v199 = cur_game + 8 * v201;
LABEL_369:
          v203 = *(_DWORD *)(v199 + 2004);
        }
        v204 = Party::add_member(
                 (Party *)(23824 * (v203 & 0xF)
                         + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v203 >> 4))),
                 v263,
                 1,
                 0,
                 0,
                 1);
        if ( !v193 )
          goto LABEL_382;
        if ( *(_DWORD *)(cur_game + 82088) <= v83 )
          rgl_error("Hash vector failed at index %d", v83);
        if ( v83 > 0x2716 || (v205 = cur_game + 8 * v83, *(_DWORD *)(v205 + 2000) != v83) )
        {
          v206 = 1;
          v207 = v83 % 0x2717;
          if ( *(_DWORD *)(cur_game + 8 * v113 + 2000) != v83 )
          {
            do
            {
              v208 = v206;
              v207 = (int)(v207 + 79) % 10007;
              if ( *(_DWORD *)(cur_game + 8 * v207 + 2000) == v83 )
                break;
              ++v206;
            }
            while ( v208 < 1000 );
            v209 = -1;
            if ( v208 >= 1000 )
              goto LABEL_381;
          }
          v205 = cur_game + 8 * v207;
        }
        v209 = *(_DWORD *)(v205 + 2004);
LABEL_381:
        v210 = *(_DWORD *)(23824 * (v209 & 0xF)
                         + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v209 >> 4))
                         + 568)
             + 32 * v204;
        ++*(_DWORD *)(v210 + 16);
LABEL_382:
        if ( *(_DWORD *)(cur_game + 82088) <= v83 )
          rgl_error("Hash vector failed at index %d", v83);
        if ( v83 > 0x2716 || (v211 = cur_game + 8 * v83, *(_DWORD *)(v211 + 2000) != v83) )
        {
          v212 = 1;
          v213 = v83 % 0x2717;
          if ( *(_DWORD *)(cur_game + 8 * v113 + 2000) != v83 )
          {
            do
            {
              v214 = v212;
              v213 = (int)(v213 + 79) % 10007;
              if ( *(_DWORD *)(cur_game + 8 * v213 + 2000) == v83 )
                break;
              ++v212;
            }
            while ( v214 < 1000 );
            v215 = -1;
            if ( v214 >= 1000 )
              goto LABEL_392;
          }
          v211 = cur_game + 8 * v213;
        }
        v215 = *(_DWORD *)(v211 + 2004);
LABEL_392:
        if ( v204 <= 31 )
        {
          v216 = *(_DWORD *)(*(_DWORD *)(23824 * (v215 & 0xF)
                                       + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                                   + 4 * (v215 >> 4))
                                       + 568)
                           + 32 * v204);
          if ( v216 <= 31 )
            *(_DWORD *)(cur_game + (v204 << 7) + 4 * v216 + 90672) = v270;
        }
        v217 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(cur_game + 1756);
        *(_DWORD *)(v217 + 1488) -= v264;
        Party_window::update_info_board(v260);
        v34 = v276;
        v149 = v274 + 1;
        if ( v274 + 1 >= v265 )
          goto LABEL_396;
      }
      v150 = cur_game + 8 * v152;
LABEL_287:
      v154 = *(_DWORD *)(v150 + 2004);
      goto LABEL_288;
    }
LABEL_396:
    v43 = v283;
    if ( v265 >= v259 )
    {
      if ( *v283 != -1 )
      {
        v218 = *((_DWORD *)v260 + 1024 * *v284 + 512 * *v34 + *v283 + 148);
        (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)v218 + 68))(v218, 0);
      }
      *v283 = -1;
      *v34 = -1;
      *v284 = -1;
    }
  }
  else
  {
    v219 = v273;
    if ( v262 )
      v219 = v279;
    *(_DWORD *)(v258 + 4) = *v219;
    *(_QWORD *)(v258 + 20) = 0;
    v220 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *(_DWORD *)(cur_game + 1756);
    *(_DWORD *)(v220 + 1488) -= v265 * v264;
  }
LABEL_403:
  Party_window::update_info_board(v260);
  Party_window::reset_party_board(v260, 0);
  Party_window::update_food_morale(v260);
LABEL_404:
  v221 = (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 120) + 92))(*((_DWORD *)v2 + 120), 0x10000);
  v222 = (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 121) + 92))(*((_DWORD *)v2 + 121), 0x10000);
  if ( v221 || v222 == 1 )
  {
    v223 = 1;
    if ( v221 )
      v223 = -1;
    Party_window::shift_stack_rank(v2, v223);
    v224 = v43;
    v225 = *v43;
    v226 = v34;
    v227 = *v34;
    v228 = *v284;
    v229 = v225 + v223;
    if ( v225 != -1 )
    {
      v230 = *((_DWORD *)v2 + 1024 * v228 + 512 * v227 + v225 + 148);
      (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)v230 + 68))(v230, 0);
    }
    *v284 = v228;
    *v226 = v227;
    *v224 = v229;
    if ( v229 != -1 )
    {
      v231 = *((_DWORD *)v2 + 1024 * v228 + 512 * v227 + v229 + 148);
      (*(void (__fastcall **)(int, int))(*(_DWORD *)v231 + 68))(v231, 1);
    }
    Party_window::update_info_board(v2);
    Party_window::reset_party_board(v2, 0);
    Party_window::update_info_board(v2);
    v43 = v224;
    v34 = v226;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 111) + 92))(*((_DWORD *)v2 + 111), 0x10000)
    || !rgl_keys[0] && dword_44FEA8
    || !dword_44FC2C && dword_45002C
    || !dword_44FAB8 && dword_44FEB8 )
  {
    if ( *((_DWORD *)v2 + 1) == 4 && dword_7B9714 <= 0 )
      Game::place_temp_party_on_map((Game *)cur_game);
    v232 = *((_DWORD *)v2 + 6);
    if ( v232 == 100 )
      Meeting_redirector::redirect((Meeting_redirector *)&meeting_redirector, &v285);
    else
      Game_screen::set_active_window((Game_screen *)game_screen, v232);
    return _stack_chk_guard;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 112) + 92))(*((_DWORD *)v2 + 112), 0x10000) == 1 )
  {
    Party_window::restore_original(v2, 0);
    Party_window::restore_original(v2, 1);
    if ( *v43 != -1 )
    {
      v233 = *((_DWORD *)v2 + 1024 * *v284 + 512 * *v34 + *v43 + 148);
      (*(void (__fastcall **)(int, _DWORD))(*(_DWORD *)v233 + 68))(v233, 0);
    }
    *v43 = -1;
    *v34 = -1;
    *v284 = -1;
    Party_window::reset_party_board(v2, 0);
    Party_window::reset_party_board(v2, 1);
    Party_window::update_info_board(v2);
    Party_window::update_food_morale(v2);
    return _stack_chk_guard;
  }
  if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 116) + 92))(*((_DWORD *)v2 + 116), 0x10000) != 1
    || (int)*v43 < 0 )
  {
    if ( (*(int (__fastcall **)(_DWORD, int))(**((_DWORD **)v2 + 133) + 92))(*((_DWORD *)v2 + 133), 0x10000) != 1 )
      return _stack_chk_guard;
    v249 = (unsigned int *)((char *)v2 + 16);
    v250 = *((_DWORD *)v2 + 1024 * *v284 + 512 * *v34 + *v43 + 2200);
    if ( !*v284 )
      v249 = (unsigned int *)(cur_game + 1736);
    v251 = *v249;
    Game_screen::push_active_window((Game_screen *)game_screen, 30);
    if ( *(_DWORD *)(cur_game + 82088) <= v251 )
      rgl_error("Hash vector failed at index %d", v251);
    if ( v251 > 0x2716 || (v252 = cur_game + 8 * v251, *(_DWORD *)(v252 + 2000) != v251) )
    {
      v253 = v251 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v251 % 0x2717) + 2000) != v251 )
      {
        v254 = 1;
        do
        {
          v255 = v254;
          v253 = (int)(v253 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v253 + 2000) == v251 )
            break;
          ++v254;
        }
        while ( v255 < 1000 );
        v256 = -1;
        if ( v255 >= 1000 )
          goto LABEL_475;
      }
      v252 = cur_game + 8 * v253;
    }
    v256 = *(_DWORD *)(v252 + 2004);
LABEL_475:
    Group_window::draw_list_box(
      (Group_window *)dword_7BAB54,
      *(_DWORD *)(*(_DWORD *)(23824 * (v256 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v256 >> 4)) + 568)
                + 32 * v250
                + 4));
    return _stack_chk_guard;
  }
  v234 = v2;
  v235 = *((_DWORD *)v2 + 1024 * *v284 + 512 * *v34 + *v43 + 2200);
  v236 = (unsigned __int32 *)((char *)v234 + 16);
  if ( !*v284 )
    v236 = (unsigned __int32 *)(cur_game + 1736);
  v237 = *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game);
  v238 = *v236;
  if ( v237 <= *v236 )
    rgl_error("Hash vector failed at index %d", *v236);
  if ( v238 <= 0x2716 )
  {
    v239 = cur_game + 8 * v238;
    if ( *(_DWORD *)(v239 + 2000) == v238 )
      goto LABEL_444;
  }
  v240 = v238 % 0x2717;
  v237 = *(_DWORD *)(cur_game + 8 * (v238 % 0x2717) + 2000);
  if ( v237 == v238 )
    goto LABEL_443;
  v237 = 1;
  do
  {
    v241 = v237;
    v240 = (int)(v240 + 79) % 10007;
    v237 = *(_DWORD *)(cur_game + 8 * v240 + 2000);
    if ( v237 == v238 )
      break;
    v237 = v241 + 1;
  }
  while ( v241 < 1000 );
  v242 = -1;
  if ( v241 < 1000 )
  {
LABEL_443:
    v239 = cur_game + 8 * v240;
LABEL_444:
    v242 = *(_DWORD *)(v239 + 2004);
  }
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v238 )
    rgl_error("Hash vector failed at index %d", v238);
  v243 = (*(_DWORD *)(*(_DWORD *)(23824 * (v242 & 0xF)
                                + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                            + 4 * (v242 >> 4))
                                + 568)
                    + 32 * v235
                    + 8)
        & 1)
       + 13;
  if ( v238 > 0x2716 || (v244 = cur_game + 8 * v238, *(_DWORD *)(v244 + 2000) != v238) )
  {
    v245 = v238 % 0x2717;
    v237 = *(_DWORD *)(cur_game + 8 * (v238 % 0x2717) + 2000);
    if ( v237 != v238 )
    {
      v237 = 1;
      do
      {
        v246 = v237;
        v245 = (int)(v245 + 79) % 10007;
        v237 = *(_DWORD *)(cur_game + 8 * v245 + 2000);
        if ( v237 == v238 )
          break;
        v237 = v246 + 1;
      }
      while ( v246 < 1000 );
      v247 = -1;
      if ( v246 >= 1000 )
        goto LABEL_456;
    }
    v244 = cur_game + 8 * v245;
  }
  v247 = *(_DWORD *)(v244 + 2004);
LABEL_456:
  if ( v235 <= 31 )
    v237 = 90676;
  v248 = 0;
  if ( v235 <= 31 )
    v248 = *(_DWORD *)(cur_game + (v235 << 7) + v237);
  Meta_mission::setup_conversation(
    (Meta_mission *)cur_meta_mission,
    *(_DWORD *)(*(_DWORD *)(23824 * (v247 & 0xF)
                          + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v247 >> 4))
                          + 568)
              + 32 * v235
              + 4),
    v248,
    *(_DWORD *)(cur_game + 1736),
    v243);
  *(_DWORD *)(dword_7BAB0C + 24) = 8;
  Game_screen::set_active_window((Game_screen *)game_screen, 12);
  return _stack_chk_guard;
}
