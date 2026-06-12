/*
 * func-name: _ZN5Party14do_ai_behaviorEv
 * func-address: 0x1c3d70
 * export-type: decompile
 * callers: 0x1cabb0
 * callees: 0x50ec0, 0x51040, 0x5113c, 0x512bc, 0x516b8, 0x51be0, 0x51de4, 0x13d244, 0x1ad754, 0x1c1e78, 0x1c32f8, 0x1c5cd8, 0x20ddf0, 0x20df1c, 0x20dff4, 0x20e318, 0x2131cc
 */

int __fastcall Party::do_ai_behavior(Party *this)
{
  Party *v1; // r7
  int v2; // r0
  bool v3; // zf
  float v4; // r5
  int v5; // r6
  int v6; // r4
  float v7; // s16
  size_t v8; // r5
  float v9; // s18
  int v10; // r8
  float v11; // s20
  unsigned int v12; // r5
  int v13; // r0
  int v14; // r2
  unsigned int v15; // r0
  int v16; // r1
  int v17; // r11
  unsigned __int32 v18; // r6
  Game *v19; // r7
  float v20; // s24
  int v21; // r0
  int v22; // r2
  unsigned int v23; // r0
  int v24; // r1
  int v25; // r2
  int v26; // r4
  int v27; // r0
  int v28; // r2
  unsigned int v29; // r0
  int v30; // r1
  int v31; // r2
  int v32; // r11
  float v33; // r7
  unsigned int v34; // r1
  unsigned int *v35; // r11
  int v36; // t1
  int v37; // r2
  unsigned int v38; // r6
  unsigned int v39; // r2
  int v40; // r5
  int v41; // r3
  int v42; // r2
  float v43; // r5
  int v44; // r0
  int v45; // r2
  unsigned int v46; // r0
  int v47; // r1
  int v48; // r2
  int v49; // r1
  float v50; // s0
  int v51; // r6
  double v52; // d9
  unsigned int v53; // r11
  int v54; // r0
  int v55; // r2
  unsigned int v56; // r0
  int v57; // r1
  int v58; // r5
  float v59; // s26
  int v60; // r4
  float v61; // s0
  float v62; // r0
  float v63; // s2
  float v64; // s0
  float v65; // s25
  float v66; // s0
  int v67; // r5
  int v68; // r0
  int v69; // r2
  unsigned int v70; // r0
  int v71; // r1
  int v72; // r2
  int v73; // r0
  float v74; // s24
  float v75; // s20
  float v76; // r0
  float v77; // s20
  float v78; // s17
  float v79; // s27
  float v80; // s0
  int v81; // r0
  int v82; // r2
  unsigned int v83; // r0
  int v84; // r1
  int v85; // r2
  float v86; // s24
  int v87; // r0
  int v88; // r2
  unsigned int v89; // r0
  int v90; // r1
  int v91; // r2
  int v92; // r0
  float v93; // s2
  float v94; // s0
  float v95; // s31
  float v96; // s0
  float v97; // s2
  float *v98; // r1
  float v99; // s2
  float v100; // s2
  float v101; // s26
  int v102; // r0
  int v103; // s0
  int v104; // r4
  unsigned int v105; // r0
  int v106; // r2
  unsigned int v107; // r0
  int v108; // r1
  int v109; // r2
  float v110; // s24
  int v111; // r0
  int v112; // r2
  unsigned int v113; // r0
  int v114; // r1
  int v115; // r2
  const char *v116; // r0
  int v117; // r11
  unsigned int *v118; // r8
  unsigned int v119; // t1
  unsigned int *v120; // r11
  unsigned int v121; // t1
  unsigned int v122; // r6
  int v123; // r0
  int v124; // r2
  unsigned int v125; // r0
  int v126; // r1
  int v127; // r2
  unsigned __int16 v128; // r5
  int v129; // r1
  int v130; // r0
  int v131; // r2
  int v132; // r1
  int v133; // r4
  unsigned int v134; // r2
  unsigned int v135; // r3
  int8x8_t v136; // d16
  int v137; // r0
  int v138; // r2
  unsigned int v139; // r0
  int v140; // r1
  int v141; // r2
  float v142; // r6
  float v143; // s24
  float v144; // r0
  int32x4_t *v145; // r5
  int32x4_t v146; // q9
  unsigned int v147; // r3
  int32x4_t v148; // q10
  int8x16_t v149; // q10
  unsigned __int64 v150; // d16
  int v151; // r3
  unsigned int v152; // r6
  int v153; // r0
  int v154; // r2
  unsigned int v155; // r0
  int v156; // r1
  int v157; // r2
  int v158; // r1
  int v159; // r0
  int v160; // r2
  unsigned int v161; // r1
  int v162; // r3
  int v163; // r2
  Party *v164; // r12
  int v165; // r3
  int v166; // r7
  unsigned int v167; // r4
  int8x8_t v168; // d16
  int v169; // r7
  int32x4_t *v170; // r5
  int32x4_t v171; // q9
  unsigned int v172; // r3
  int32x4_t v173; // q10
  int8x16_t v174; // q10
  unsigned __int64 v175; // d16
  int v177; // r0
  int v178; // r6
  double v179; // d16
  float v180; // s0
  float *v181; // r1
  float v182; // s0
  float v183; // s2
  float v184; // s0
  float *v185; // r2
  int v186; // r4
  int i; // r0
  float v188; // s2
  unsigned int v189; // r0
  int v190; // r9
  int v191; // r0
  unsigned __int32 v192; // r2
  Party *v193; // r11
  unsigned int v194; // r3
  int v195; // r0
  int v196; // r6
  int v197; // r0
  unsigned int v198; // r7
  int v199; // r6
  int v200; // r3
  int v201; // r0
  int v202; // r0
  unsigned __int32 v203; // r5
  int v204; // r0
  unsigned int v205; // r0
  int v206; // r3
  int v207; // r6
  int v208; // r1
  int v209; // r1
  int v210; // r2
  unsigned int v211; // r2
  rglString *v213; // [sp+10h] [bp-858h]
  _QWORD *v214; // [sp+14h] [bp-854h]
  _DWORD *v215; // [sp+18h] [bp-850h]
  char *v216; // [sp+1Ch] [bp-84Ch]
  int v217; // [sp+20h] [bp-848h]
  int v218; // [sp+24h] [bp-844h]
  int v219; // [sp+28h] [bp-840h]
  int *v221; // [sp+30h] [bp-838h]
  int v222; // [sp+34h] [bp-834h]
  int v223; // [sp+38h] [bp-830h] BYREF
  int v224[128]; // [sp+3Ch] [bp-82Ch] BYREF
  int v225; // [sp+23Ch] [bp-62Ch] BYREF
  int v226[112]; // [sp+240h] [bp-628h] BYREF
  __int64 v227; // [sp+440h] [bp-428h] BYREF
  int v228; // [sp+448h] [bp-420h]
  int v229; // [sp+44Ch] [bp-41Ch]
  int v230; // [sp+4D0h] [bp-398h] BYREF
  int v231[33]; // [sp+4D4h] [bp-394h] BYREF
  _DWORD v232[32]; // [sp+558h] [bp-310h] BYREF
  _DWORD v233[64]; // [sp+5D8h] [bp-290h] BYREF
  _DWORD v234[32]; // [sp+6D8h] [bp-190h] BYREF
  int v235[32]; // [sp+758h] [bp-110h] BYREF
  int v236[9]; // [sp+7D8h] [bp-90h] BYREF

  v1 = this;
  if ( (unsigned int)(*((_DWORD *)this + 176) - 7) < 2 )
    return _stack_chk_guard;
  v2 = *((_DWORD *)this + 130);
  v3 = v2 == -1;
  if ( v2 == -1 )
    v3 = (*((_BYTE *)v1 + 561) & 4) == 0;
  if ( !v3 )
    return _stack_chk_guard;
  v230 = 32;
  Party::get_visible_parties(v1, v235, &v230, v231);
  v4 = COERCE_FLOAT(Game::get_total_party_strength((Game *)cur_game, *((_DWORD *)v1 + 2)));
  qword_7B2078 = 100;
  v5 = cur_game;
  v6 = -1;
  LODWORD(v227) = *((_DWORD *)v1 + 2);
  v236[0] = 2;
  v227 = (int)v227;
  v229 = 0;
  v228 = 0;
  if ( *(_DWORD *)(cur_game + 102976)
    && rglString::same_as((rglString *)(LODWORD(script_manager) + 9244), (const rglString *)(cur_game + 102980)) == 1 )
  {
    v6 = *(_DWORD *)(v5 + 103124) | 0x1E0000;
  }
  if ( dword_7BAC80 >= 0 )
    Statement_block::run_aux(
      (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC80 + 152),
      0x200000,
      0,
      v236,
      &v227,
      v6);
  *((float *)v1 + 148) = (float)qword_7B2078 / 100.0;
  if ( v231[0] < 1 )
  {
    v186 = -1;
    v190 = 1;
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    goto LABEL_284;
  }
  v7 = v4;
  v8 = 4;
  v216 = (char *)v1 + 560;
  if ( v231[0] > 1 )
    v8 = 4 * v231[0];
  v219 = v231[0];
  v9 = v7 + 0.1;
  v10 = 0;
  memset(v233, 0, v8);
  memset(v232, 0, v8);
  memset(v234, 0, v8);
  v11 = 0.0;
  do
  {
    v12 = v235[v10];
    if ( *(_DWORD *)(cur_game + 82088) <= v12 )
      rgl_error("Hash vector failed at index %d", v235[v10]);
    if ( v12 <= 0x2716 )
    {
      v13 = cur_game + 8 * v12;
      if ( *(_DWORD *)(v13 + 2000) == v12 )
        goto LABEL_24;
    }
    v14 = 1;
    v15 = v12 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v12 % 0x2717) + 2000) == v12 )
      goto LABEL_23;
    do
    {
      v16 = v14;
      v15 = (int)(v15 + 79) % 10007;
      if ( *(_DWORD *)(cur_game + 8 * v15 + 2000) == v12 )
        break;
      ++v14;
    }
    while ( v16 < 1000 );
    v17 = -1;
    if ( v16 < 1000 )
    {
LABEL_23:
      v13 = cur_game + 8 * v15;
LABEL_24:
      v17 = *(_DWORD *)(v13 + 2004);
    }
    v18 = *((_DWORD *)v1 + 2);
    v19 = (Game *)cur_game;
    if ( v18 != v12 )
    {
      if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v18 )
        rgl_error("Hash vector failed at index %d", v18);
      if ( v18 > 0x2716 || (v21 = cur_game + 8 * v18, *(_DWORD *)(v21 + 2000) != v18) )
      {
        v22 = 1;
        v23 = v18 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v18 % 0x2717) + 2000) != v18 )
        {
          do
          {
            v24 = v22;
            v23 = (int)(v23 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v23 + 2000) == v18 )
              break;
            ++v22;
          }
          while ( v24 < 1000 );
          v25 = -1;
          if ( v24 >= 1000 )
          {
LABEL_37:
            v26 = *(_DWORD *)(23824 * (v25 & 0xF)
                            + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v25 >> 4))
                            + 496);
            if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v12 )
              rgl_error("Hash vector failed at index %d", v12);
            if ( v12 > 0x2716 || (v27 = cur_game + 8 * v12, *(_DWORD *)(v27 + 2000) != v12) )
            {
              v28 = 1;
              v29 = v12 % 0x2717;
              if ( *(_DWORD *)(cur_game + 8 * (v12 % 0x2717) + 2000) != v12 )
              {
                do
                {
                  v30 = v28;
                  v29 = (int)(v29 + 79) % 10007;
                  if ( *(_DWORD *)(cur_game + 8 * v29 + 2000) == v12 )
                    break;
                  ++v28;
                }
                while ( v30 < 1000 );
                v31 = -1;
                if ( v30 >= 1000 )
                  goto LABEL_47;
              }
              v27 = cur_game + 8 * v29;
            }
            v31 = *(_DWORD *)(v27 + 2004);
LABEL_47:
            v19 = (Game *)cur_game;
            v20 = *(float *)(*(_DWORD *)(cur_game + 82208)
                           + 3228 * v26
                           + 4
                           * *(_DWORD *)(23824 * (v31 & 0xF)
                                       + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                                   + 4 * (v31 >> 4))
                                       + 496)
                           + 300);
            goto LABEL_48;
          }
        }
        v21 = cur_game + 8 * v23;
      }
      v25 = *(_DWORD *)(v21 + 2004);
      goto LABEL_37;
    }
    v20 = 1.0;
LABEL_48:
    v32 = 23824 * (v17 & 0xF)
        + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v17 >> 4));
    *(float *)&v231[v10 + 1] = v20;
    v33 = COERCE_FLOAT(Game::get_total_party_strength(v19, v12));
    *(float *)&v233[v10 + 32] = v33;
    *((_BYTE *)&v236[1] + v10) = 1;
    v36 = *(_DWORD *)(v32 + 520);
    v35 = (unsigned int *)(v32 + 520);
    v34 = v36;
    if ( v36 >= 0 )
    {
      v37 = 280 * (v34 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 1980) + ((v34 >> 2) & 0x3FFFFFFC));
      v38 = *(_DWORD *)(v37 + 216);
      if ( v38 == v12 )
        v38 = *(_DWORD *)(v37 + 212);
      if ( *(_DWORD *)(cur_game + 82088) > v38 )
      {
        if ( v38 <= 0x2716 )
        {
          v39 = v38;
          if ( *(_DWORD *)(cur_game + 8 * v38 + 2000) == v38 )
            goto LABEL_331;
        }
        v40 = 1;
        v39 = v38 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v38 % 0x2717) + 2000) == v38 )
          goto LABEL_331;
        do
        {
          v41 = v40;
          v39 = (int)(v39 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v39 + 2000) == v38 )
            break;
          ++v40;
        }
        while ( v41 < 1000 );
        if ( v41 < 1000 )
        {
LABEL_331:
          v42 = *(_DWORD *)(cur_game + 8 * v39 + 2004);
          if ( v42 >= 0
            && *(_DWORD *)(23824 * (v42 & 0xF)
                         + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                     + (((unsigned int)v42 >> 2) & 0x3FFFFFFC))
                         + 4) == 1 )
          {
            v43 = COERCE_FLOAT(Game::get_total_party_strength((Game *)cur_game, v38));
            if ( *(_DWORD *)(cur_game + 82088) <= v38 )
              rgl_error("Hash vector failed at index %d", v38);
            if ( v38 <= 0x2716 && (v44 = cur_game + 8 * v38, *(_DWORD *)(v44 + 2000) == v38) )
            {
LABEL_69:
              v48 = *(_DWORD *)(v44 + 2004);
            }
            else
            {
              v45 = 1;
              v46 = v38 % 0x2717;
              if ( *(_DWORD *)(cur_game + 8 * (v38 % 0x2717) + 2000) == v38 )
                goto LABEL_68;
              do
              {
                v47 = v45;
                v46 = (int)(v46 + 79) % 10007;
                if ( *(_DWORD *)(cur_game + 8 * v46 + 2000) == v38 )
                  break;
                ++v45;
              }
              while ( v47 < 1000 );
              v48 = -1;
              if ( v47 < 1000 )
              {
LABEL_68:
                v44 = cur_game + 8 * v46;
                goto LABEL_69;
              }
            }
            v49 = *(_DWORD *)(23824 * (v48 & 0xF)
                            + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v48 >> 4))
                            + 496);
            *(float *)&v233[v10] = v43 + *(float *)&v233[v10];
            *((_BYTE *)&v236[1] + v10) = *(float *)(*(_DWORD *)(cur_game + 82208)
                                                  + 3228 * v49
                                                  + 4 * *((_DWORD *)this + 124)
                                                  + 300) >= 0.0;
            v34 = *v35;
          }
        }
      }
    }
    v50 = v33;
    if ( v34 == -1 )
    {
      v1 = this;
      if ( v20 >= -0.01 )
      {
        if ( v20 > 0.01 )
          v9 = v9 + v50;
      }
      else
      {
        v11 = v11 + v50;
      }
    }
    else
    {
      v1 = this;
      if ( v20 >= -0.01 )
      {
        if ( v20 > 0.01 )
          v9 = v9 + v50 * 0.9;
      }
      else
      {
        v11 = v11 + v50 * 0.9;
      }
    }
    ++v10;
  }
  while ( v10 < v219 );
  v215 = (_DWORD *)((char *)v1 + 23800);
  v51 = 0;
  v214 = (_QWORD *)((char *)v1 + 23808);
  v213 = (Party *)((char *)v1 + 12);
  v52 = (float)(v9 / v11) * 0.8;
  do
  {
    v53 = v235[v51];
    if ( *(_DWORD *)(cur_game + 82088) <= v53 )
      rgl_error("Hash vector failed at index %d", v235[v51]);
    if ( v53 <= 0x2716 )
    {
      v54 = cur_game + 8 * v53;
      if ( *(_DWORD *)(v54 + 2000) == v53 )
        goto LABEL_92;
    }
    v55 = 1;
    v56 = v53 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v53 % 0x2717) + 2000) == v53 )
      goto LABEL_91;
    do
    {
      v57 = v55;
      v56 = (int)(v56 + 79) % 10007;
      if ( *(_DWORD *)(cur_game + 8 * v56 + 2000) == v53 )
        break;
      ++v55;
    }
    while ( v57 < 1000 );
    v58 = -1;
    if ( v57 < 1000 )
    {
LABEL_91:
      v54 = cur_game + 8 * v56;
LABEL_92:
      v58 = *(_DWORD *)(v54 + 2004);
    }
    v59 = *(float *)&v233[v51 + 32];
    v60 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v58 >> 4));
    v61 = v59;
    if ( v59 < 1.0 )
      v61 = 1.0;
    v62 = powf(v7 / v61, 0.25);
    v63 = 1.0;
    if ( (*((_DWORD *)v1 + 125) & 0xF) != 0 )
      v63 = (float)(*((_DWORD *)v1 + 125) & 0xF);
    v65 = 0.2;
    if ( (*((_DWORD *)v1 + 125) & 0xF) != 0 )
      v63 = v63 * 0.125;
    v64 = v62 * ((float)(v7 / v61) * 0.2 + v52);
    v66 = (float)(v64 * v63) * 1.05;
    if ( v66 >= 0.2 )
    {
      v65 = v66;
      if ( v66 > 5.0 )
        v65 = 5.0;
    }
    v67 = 23824 * (v58 & 0xF) + v60;
    v221 = (int *)(v67 + 520);
    if ( *(int *)(v67 + 520) >= 0 )
      v65 = v65 * *((float *)v1 + 193);
    if ( *(_DWORD *)(cur_game + 82088) <= v53 )
      rgl_error("Hash vector failed at index %d", v53);
    if ( v53 <= 0x2716 )
    {
      v68 = cur_game + 8 * v53;
      if ( *(_DWORD *)(v68 + 2000) == v53 )
        goto LABEL_113;
    }
    v69 = 1;
    v70 = v53 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v53 % 0x2717) + 2000) == v53 )
      goto LABEL_112;
    do
    {
      v71 = v69;
      v70 = (int)(v70 + 79) % 10007;
      if ( *(_DWORD *)(cur_game + 8 * v70 + 2000) == v53 )
        break;
      ++v69;
    }
    while ( v71 < 1000 );
    v72 = -1;
    if ( v71 < 1000 )
    {
LABEL_112:
      v68 = cur_game + 8 * v70;
LABEL_113:
      v72 = *(_DWORD *)(v68 + 2004);
    }
    v73 = 23824 * (v72 & 0xF)
        + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v72 >> 4));
    v74 = *(float *)(v73 + 304) - *((float *)v1 + 76);
    v75 = *(float *)(v73 + 308) - *((float *)v1 + 77);
    v76 = sqrtf((float)(v74 * v74) + (float)(v75 * v75));
    if ( v76 <= 0.0 )
    {
      v78 = 0.0;
      v77 = 1.0;
    }
    else
    {
      v77 = v75 / v76;
      v78 = v74 / v76;
    }
    v79 = 0.6;
    v80 = sqrtf(3.0 / v76);
    if ( v80 >= 0.6 )
    {
      v79 = v80;
      if ( v80 > 2.0 )
        v79 = 2.0;
    }
    if ( *(_DWORD *)(cur_game + 82088) <= v53 )
      rgl_error("Hash vector failed at index %d", v53);
    if ( v53 <= 0x2716 )
    {
      v81 = cur_game + 8 * v53;
      if ( *(_DWORD *)(v81 + 2000) == v53 )
        goto LABEL_129;
    }
    v82 = 1;
    v83 = v53 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v53 % 0x2717) + 2000) == v53 )
      goto LABEL_128;
    do
    {
      v84 = v82;
      v83 = (int)(v83 + 79) % 10007;
      if ( *(_DWORD *)(cur_game + 8 * v83 + 2000) == v53 )
        break;
      ++v82;
    }
    while ( v84 < 1000 );
    v85 = -1;
    if ( v84 < 1000 )
    {
LABEL_128:
      v81 = cur_game + 8 * v83;
LABEL_129:
      v85 = *(_DWORD *)(v81 + 2004);
    }
    v86 = *(float *)(23824 * (v85 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 82076) + 4 * (v85 >> 4)) + 588);
    if ( *(_DWORD *)(cur_game + 82088) <= v53 )
      rgl_error("Hash vector failed at index %d", v53);
    if ( v53 <= 0x2716 )
    {
      v87 = cur_game + 8 * v53;
      if ( *(_DWORD *)(v87 + 2000) == v53 )
        goto LABEL_139;
    }
    v88 = 1;
    v89 = v53 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v53 % 0x2717) + 2000) == v53 )
      goto LABEL_138;
    do
    {
      v90 = v88;
      v89 = (int)(v89 + 79) % 10007;
      if ( *(_DWORD *)(cur_game + 8 * v89 + 2000) == v53 )
        break;
      ++v88;
    }
    while ( v90 < 1000 );
    v91 = -1;
    if ( v90 < 1000 )
    {
LABEL_138:
      v87 = cur_game + 8 * v89;
LABEL_139:
      v91 = *(_DWORD *)(v87 + 2004);
    }
    v92 = *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v91 >> 4));
    v93 = 0.5;
    v94 = (float)(*((float *)v1 + 147) * *((float *)v1 + 148))
        / ((v86 + 0.01)
         * *(float *)(23824 * (v91 & 0xF) + v92 + 592));
    if ( v94 >= 0.5 )
    {
      v93 = (float)(*((float *)v1 + 147) * *((float *)v1 + 148))
          / ((v86 + 0.01)
           * *(float *)(23824 * (v91 & 0xF) + v92 + 592));
      if ( v94 > 1.1 )
        v93 = 1.1;
    }
    v95 = *(float *)&v231[v51 + 1];
    v96 = (float)(v93 * (float)((float)(v65 * v79) * v95))
        * (float)((float)((unsigned __int8)*((_DWORD *)v1 + 125) >> 4) * -0.125);
    if ( v95 < 0.0 )
    {
      v97 = (float)(v65 * v79) * v93;
      v98 = &flt_1C4CD4;
      if ( (*((_DWORD *)v1 + 125) & 0x100u) >> 8 )
        v98 = &flt_1C4CD8;
      v99 = (float)(v97 * *v98) * *(float *)(v67 + 504);
      if ( v99 > v96 )
        v96 = v99;
    }
    v100 = *(float *)&v233[v51];
    if ( v100 > (float)(v59 * 3.0) )
      v96 = v96 * (float)((float)(v59 / v100) + (float)(v59 / v100));
    if ( *((float *)v1 + 192) < 0.51 && *v221 < 0 )
      v96 = v96 * 0.1;
    if ( (*(_BYTE *)(v67 + 563) & 4) != 0 )
    {
      v101 = 0.0;
      if ( (v216[3] & 2) == 0 )
        v101 = v96;
    }
    else
    {
      v101 = v96;
    }
    v102 = *((_DWORD *)v1 + 125) & 0xF;
    *(float *)&v103 = 1.0;
    v218 = v67;
    if ( v102 )
      v103 = *((_DWORD *)v1 + 125) & 0xF;
    v217 = v67 + 560;
    if ( v102 )
      *(float *)&v103 = (float)v103 * 0.125;
    if ( v65 < (float)(1.0 / *(float *)&v103)
      || !*((_BYTE *)&v236[1] + v51)
      || (v104 = cur_game, v53 == *(_DWORD *)(cur_game + 1736))
      && (float)((float)(rgl_cur_msec[*v215] - *v214) / 100000.0) < 0.0 )
    {
      v101 = 0.0;
      v104 = cur_game;
    }
    if ( *(_DWORD *)(v104 + 82088) <= v53 )
      rgl_error("Hash vector failed at index %d", v53);
    if ( v53 <= 0x2716 )
    {
      v105 = v104 + 8 * v53;
      if ( *(_DWORD *)(v105 + 2000) == v53 )
        goto LABEL_175;
    }
    v106 = 1;
    v107 = v53 % 0x2717;
    if ( *(_DWORD *)(v104 + 8 * (v53 % 0x2717) + 2000) == v53 )
      goto LABEL_174;
    do
    {
      v108 = v106;
      v107 = (int)(v107 + 79) % 10007;
      if ( *(_DWORD *)(v104 + 8 * v107 + 2000) == v53 )
        break;
      ++v106;
    }
    while ( v108 < 1000 );
    v109 = -1;
    if ( v108 < 1000 )
    {
LABEL_174:
      v105 = v104 + 8 * v107;
LABEL_175:
      v109 = *(_DWORD *)(v105 + 2004);
    }
    v110 = *(float *)(23824 * (v109 & 0xF) + *(_DWORD *)(*(_DWORD *)(v104 + 82076) + 4 * (v109 >> 4)) + 588);
    if ( *(_DWORD *)(cur_game + 82088) <= v53 )
      rgl_error("Hash vector failed at index %d", v53);
    if ( v53 <= 0x2716 )
    {
      v111 = cur_game + 8 * v53;
      if ( *(_DWORD *)(v111 + 2000) == v53 )
        goto LABEL_185;
    }
    v112 = 1;
    v113 = v53 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v53 % 0x2717) + 2000) == v53 )
      goto LABEL_184;
    do
    {
      v114 = v112;
      v113 = (int)(v113 + 79) % 10007;
      if ( *(_DWORD *)(cur_game + 8 * v113 + 2000) == v53 )
        break;
      ++v112;
    }
    while ( v114 < 1000 );
    v115 = -1;
    if ( v114 < 1000 )
    {
LABEL_184:
      v111 = cur_game + 8 * v113;
LABEL_185:
      v115 = *(_DWORD *)(v111 + 2004);
    }
    if ( (float)(v110
               * *(float *)(23824 * (v115 & 0xF)
                          + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v115 >> 4))
                          + 592)) <= (float)((float)(*((float *)v1 + 147) * *((float *)v1 + 148)) + 0.05) )
    {
      v222 = v51;
      goto LABEL_188;
    }
    v222 = v51;
    if ( v101 > 0.01 && *v221 < 0 )
    {
      if ( *(_DWORD *)(cur_game + 82088) <= v53 )
        rgl_error("Hash vector failed at index %d", v53);
      if ( v53 <= 0x2716 && (v137 = cur_game + 8 * v53, *(_DWORD *)(v137 + 2000) == v53) )
      {
LABEL_213:
        v141 = *(_DWORD *)(v137 + 2004);
      }
      else
      {
        v138 = 1;
        v139 = v53 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v53 % 0x2717) + 2000) == v53 )
          goto LABEL_212;
        do
        {
          v140 = v138;
          v139 = (int)(v139 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v139 + 2000) == v53 )
            break;
          ++v138;
        }
        while ( v140 < 1000 );
        v141 = -1;
        if ( v140 < 1000 )
        {
LABEL_212:
          v137 = cur_game + 8 * v139;
          goto LABEL_213;
        }
      }
      v142 = *(float *)(23824 * (v141 & 0xF)
                      + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v141 >> 4))
                      + 336);
      v143 = sinf(v142);
      v144 = cosf(v142);
      if ( (float)((float)(v77 * (float)((float)(v143 * 0.0) + v144))
                 + (float)(v78 * (float)((float)(v144 * 0.0) - v143))) > 0.8 )
        v101 = v101 * 0.1;
    }
LABEL_188:
    v116 = (const char *)rglString::char_p(v213);
    rglString::rglString((rglString *)&v227, v116);
    if ( *v221 < 0 )
      goto LABEL_247;
    v117 = 280 * (*v221 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_game + 1980) + (((unsigned int)*v221 >> 2) & 0x3FFFFFFC));
    v119 = *(_DWORD *)(v117 + 212);
    v118 = (unsigned int *)(v117 + 212);
    v225 = 0;
    Game::get_all_attached_parties_aux((Game *)cur_game, v119, v226, &v225);
    v121 = *(_DWORD *)(v117 + 216);
    v120 = (unsigned int *)(v117 + 216);
    v223 = 0;
    Game::get_all_attached_parties_aux((Game *)cur_game, v121, v224, &v223);
    v122 = *v118;
    if ( *(_DWORD *)(cur_game + 82088) <= *v118 )
      rgl_error("Hash vector failed at index %d", *v118);
    if ( v122 <= 0x2716 )
    {
      v123 = cur_game + 8 * v122;
      if ( *(_DWORD *)(v123 + 2000) == v122 )
        goto LABEL_198;
    }
    v124 = 1;
    v125 = v122 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v122 % 0x2717) + 2000) == v122 )
      goto LABEL_197;
    do
    {
      v126 = v124;
      v125 = (int)(v125 + 79) % 10007;
      if ( *(_DWORD *)(cur_game + 8 * v125 + 2000) == v122 )
        break;
      ++v124;
    }
    while ( v126 < 1000 );
    v127 = -1;
    if ( v126 < 1000 )
    {
LABEL_197:
      v123 = cur_game + 8 * v125;
LABEL_198:
      v127 = *(_DWORD *)(v123 + 2004);
    }
    v128 = 0;
    v129 = 23824 * (v127 & 0xF)
         + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v127 >> 4));
    v130 = *(_DWORD *)(v129 + 600);
    v131 = *(_DWORD *)(v129 + 604) - v130;
    v132 = (v131 >> 2) - 1;
    if ( v132 >= 0 )
    {
      v133 = v131 >> 2;
      v134 = *((_DWORD *)v1 + 162);
      v135 = 0;
      if ( (v133 & 0xFFFFFFFC) != 0 )
      {
        v136.n64_u64[0] = 0;
        v145 = (int32x4_t *)(v130 + 4 * v133 - 16);
        v132 -= v133 & 0xFFFFFFFC;
        v146 = vdupq_n_s32(v134);
        v147 = v133 & 0xFFFFFFFC;
        do
        {
          v148 = *v145;
          v147 -= 4;
          --v145;
          v149 = vrev64q_s32(v148);
          v136.n64_u64[0] |= vmovn_s32(vceqq_s32(vextq_s8(v149, v149, 8u), v146)).n64_u64[0];
        }
        while ( v147 );
        v135 = v133 & 0xFFFFFFFC;
      }
      else
      {
        v136.n64_u64[0] = 0;
      }
      v150 = vext_s8(v136, v136, 4u).n64_u64[0] | v136.n64_u64[0];
      v128 = vdup_lane_s16((int16x4_t)v150, 1).n64_u16[0] | v150;
      if ( v133 != v135 )
      {
        do
        {
          v151 = *(_DWORD *)(v130 + 4 * v132--);
          v128 |= v151 == v134;
        }
        while ( v132 >= 0 );
      }
    }
    v152 = *v120;
    if ( *(_DWORD *)(cur_game + 82088) <= *v120 )
      rgl_error("Hash vector failed at index %d", *v120);
    if ( v152 > 0x2716 || (v153 = cur_game + 8 * v152, *(_DWORD *)(v153 + 2000) != v152) )
    {
      v154 = 1;
      v155 = v152 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v152 % 0x2717) + 2000) != v152 )
      {
        do
        {
          v156 = v154;
          v155 = (int)(v155 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v155 + 2000) == v152 )
            break;
          ++v154;
        }
        while ( v156 < 1000 );
        v157 = -1;
        if ( v156 >= 1000 )
          goto LABEL_233;
      }
      v153 = cur_game + 8 * v155;
    }
    v157 = *(_DWORD *)(v153 + 2004);
LABEL_233:
    v158 = 23824 * (v157 & 0xF)
         + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v157 >> 4));
    v159 = *(_DWORD *)(v158 + 600);
    v160 = *(_DWORD *)(v158 + 604);
    v161 = *((_DWORD *)v1 + 162);
    v162 = v160 - v159;
    v163 = ((v160 - v159) >> 2) - 2;
    if ( v163 >= 0 )
    {
      v164 = v1;
      v165 = v162 >> 2;
      v166 = 1 - v165;
      v167 = 0;
      v168.n64_u64[0] = vdup_n_s16(0).n64_u64[0];
      if ( 1 - v165 < 0 )
        v166 = -1;
      v169 = v165 + v166;
      v168.n64_u16[0] = v128;
      if ( (v169 & 0xFFFFFFFC) != 0 )
      {
        v163 -= v169 & 0xFFFFFFFC;
        v170 = (int32x4_t *)(v159 + 4 * v165 - 20);
        v171 = vdupq_n_s32(v161);
        v172 = v169 & 0xFFFFFFFC;
        do
        {
          v173 = *v170;
          v172 -= 4;
          --v170;
          v174 = vrev64q_s32(v173);
          v168.n64_u64[0] |= vmovn_s32(vceqq_s32(vextq_s8(v174, v174, 8u), v171)).n64_u64[0];
        }
        while ( v172 );
        v167 = v169 & 0xFFFFFFFC;
      }
      v3 = v169 == v167;
      v175 = vext_s8(v168, v168, 4u).n64_u64[0] | v168.n64_u64[0];
      v1 = v164;
      LOBYTE(v128) = vdup_lane_s16((int16x4_t)v175, 1).n64_u8[0] | v175;
      if ( !v3 )
      {
        do
          LOBYTE(v128) = (*(_DWORD *)(v159 + 4 * v163) == v161) | v128;
        while ( v163-- > 0 );
      }
    }
    v177 = 0;
    if ( *v120 == v161 )
    {
      v178 = v222;
      goto LABEL_254;
    }
    v177 = 0;
    if ( (*v118 == v161) | v128 & 1 )
    {
      v178 = v222;
      goto LABEL_254;
    }
LABEL_247:
    if ( !*((_DWORD *)v1 + 146) )
    {
      v177 = 1;
      v178 = v222;
      v101 = v101 * *((float *)v1 + 192);
      goto LABEL_254;
    }
    v179 = v65;
    v178 = v222;
    if ( v65 > 4.8 )
    {
      v180 = *((float *)v1 + 192);
LABEL_253:
      v101 = v101 * v180;
      v177 = 1;
      goto LABEL_254;
    }
    if ( v179 > 3.6 )
    {
      v180 = sqrtf(*((float *)v1 + 192));
      goto LABEL_253;
    }
    v177 = 1;
    if ( v179 > 1.8 )
      v101 = v101 * sqrtf(sqrtf(*((float *)v1 + 192)));
LABEL_254:
    v181 = (float *)&v234[v178];
    v182 = *v181;
    if ( v101 > *v181 && v7 > 0.0 )
    {
      v182 = v101;
      *v181 = v101;
      v232[v178] = 4;
    }
    v183 = 0.0;
    if ( v95 < -0.01 && v65 < 1.0 )
    {
      if ( (float)((float)((unsigned __int8)*(_DWORD *)(v218 + 500) >> 4) * 0.125) <= 0.0 )
      {
        v183 = 0.0;
      }
      else if ( (*(_BYTE *)(v217 + 1) & 4) != 0 )
      {
        v183 = 0.0;
      }
      else if ( *v221 >= 0 )
      {
        v183 = 0.0;
      }
      else if ( *(int *)(v218 + 612) >= 0 )
      {
        v183 = 0.0;
      }
      else
      {
        v183 = (float)((float)(v79 * (float)(1.0 - v95)) * (float)(1.0 / (float)(v65 * v65))) + -1.0;
      }
    }
    if ( v177 == 1 && !*((_DWORD *)v1 + 146) )
      v183 = v183 * *((float *)v1 + 192);
    if ( v183 > v182 && v7 > 0.0 )
    {
      *v181 = v183;
      v232[v178] = 5;
    }
    rglString::~rglString((rglString *)&v227);
    v51 = v178 + 1;
  }
  while ( v51 < v219 );
  v184 = -10.0;
  v185 = (float *)v234;
  v186 = -1;
  for ( i = 0; i < v219; ++i )
  {
    v188 = *v185++;
    if ( v188 > v184 )
    {
      v184 = v188;
      v186 = i;
    }
  }
  v189 = (unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  vc_rand_seed = v189;
  if ( v186 == -1 )
  {
    v190 = 1;
    v186 = -1;
    goto LABEL_284;
  }
  v190 = 0;
  if ( v184 >= (float)((float)((float)((float)((HIWORD(v189) & 0x7FFF) % 0x3DC9u) / 15817.0) * 0.05) + 0.15)
    && (v216[2] & 1) == 0 )
  {
LABEL_322:
    *((_DWORD *)v1 + 176) = v232[v186];
    *((_DWORD *)v1 + 177) = v235[v186];
    goto LABEL_327;
  }
LABEL_284:
  v191 = *((_DWORD *)v1 + 161);
  if ( v191 != 4 )
    goto LABEL_324;
  v192 = *((_DWORD *)v1 + 162);
  v193 = v1;
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) > v192 )
  {
    if ( v192 <= 0x2716 )
    {
      v194 = *((_DWORD *)v1 + 162);
      if ( *(_DWORD *)(cur_game + 8 * v192 + 2000) == v192 )
        goto LABEL_294;
    }
    v194 = v192 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v192 % 0x2717) + 2000) == v192 )
      goto LABEL_294;
    v195 = 1;
    do
    {
      v196 = v195;
      v194 = (int)(v194 + 79) % 10007;
      if ( *(_DWORD *)(cur_game + 8 * v194 + 2000) == v192 )
        break;
      ++v195;
    }
    while ( v196 < 1000 );
    if ( v196 < 1000 )
    {
LABEL_294:
      if ( *(int *)(cur_game + 8 * v194 + 2004) >= 0
        && *(_DWORD *)(23824 * (*(_DWORD *)(cur_game + 8 * v194 + 2004) & 0xF)
                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                 + ((*(_DWORD *)(cur_game + 8 * v194 + 2004) >> 2) & 0x3FFFFFFC))
                     + 4) == 1 )
      {
        if ( v192 <= 0x2716 && (v197 = cur_game + 8 * v192, *(_DWORD *)(v197 + 2000) == v192) )
        {
LABEL_303:
          v201 = *(_DWORD *)(v197 + 2004);
        }
        else
        {
          v198 = v192 % 0x2717;
          if ( *(_DWORD *)(cur_game + 8 * (v192 % 0x2717) + 2000) == v192 )
            goto LABEL_302;
          v199 = 1;
          do
          {
            v200 = v199;
            v198 = (int)(v198 + 79) % 10007;
            if ( *(_DWORD *)(cur_game + 8 * v198 + 2000) == v192 )
              break;
            ++v199;
          }
          while ( v200 < 1000 );
          v201 = -1;
          if ( v200 < 1000 )
          {
LABEL_302:
            v197 = cur_game + 8 * v198;
            goto LABEL_303;
          }
        }
        v202 = 23824 * (v201 & 0xF)
             + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v201 >> 4));
        if ( *(int *)(v202 + 612) < 0 && (*(_DWORD *)(v202 + 560) & (unsigned int)&unk_1080100) == 0 )
        {
          v203 = *((_DWORD *)v193 + 162);
          if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v203 )
            rgl_error("Hash vector failed at index %d", *((_DWORD *)v193 + 162));
          if ( v203 <= 0x2716 && (v204 = cur_game + 8 * v203, *(_DWORD *)(v204 + 2000) == v203) )
          {
LABEL_316:
            v208 = *(_DWORD *)(v204 + 2004);
          }
          else
          {
            v205 = v203 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v203 % 0x2717) + 2000) == v203 )
              goto LABEL_315;
            v206 = 1;
            do
            {
              v207 = v206;
              v205 = (int)(v205 + 79) % 10007;
              if ( *(_DWORD *)(cur_game + 8 * v205 + 2000) == v203 )
                break;
              ++v206;
            }
            while ( v207 < 1000 );
            v208 = -1;
            if ( v207 < 1000 )
            {
LABEL_315:
              v204 = cur_game + 8 * v205;
              goto LABEL_316;
            }
          }
          if ( *(_DWORD *)(23824 * (v208 & 0xF)
                         + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v208 >> 4))
                         + 704) != 8 )
          {
            v1 = v193;
            v191 = *((_DWORD *)v193 + 161);
LABEL_324:
            *((_DWORD *)v1 + 176) = v191;
            *((_DWORD *)v1 + 177) = *((_DWORD *)v1 + 162);
            v210 = *((_DWORD *)v1 + 164);
            *((_DWORD *)v1 + 179) = *((_DWORD *)v1 + 163);
            *((_DWORD *)v1 + 180) = v210;
            if ( (unsigned int)(v191 - 2) <= 1 )
            {
              v211 = (((unsigned int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3) >> 16)
                   & 0x7FFF;
              vc_rand_seed = (int)&loc_269EC0
                           + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                           + 3;
              if ( (float)((float)(v211 % 0x3DC9) / 15817.0) < 0.25 )
                *((_DWORD *)v1 + 176) = 0;
            }
            goto LABEL_327;
          }
        }
      }
    }
  }
  v1 = v193;
  if ( !v190 )
    goto LABEL_322;
  *((_DWORD *)v193 + 176) = 2;
  v209 = *((_DWORD *)v193 + 77);
  *((_DWORD *)v193 + 179) = *((_DWORD *)v193 + 76);
  *((_DWORD *)v193 + 180) = v209;
LABEL_327:
  Party::update_behavior(v1);
  return _stack_chk_guard;
}
