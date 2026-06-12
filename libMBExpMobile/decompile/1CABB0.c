/*
 * func-name: _ZN5Party4tickEf
 * func-address: 0x1cabb0
 * export-type: decompile
 * callers: 0x32ac88
 * callees: 0x50ec0, 0x5113c, 0x512b0, 0x516b8, 0x51cac, 0x51de4, 0xcd5c4, 0x1a41b0, 0x1ad754, 0x1b197c, 0x1bf240, 0x1c3d70, 0x1c62f8, 0x1c7f08, 0x1c8cfc, 0x1c9cf4, 0x1cd5bc, 0x20e318, 0x2131cc
 */

float __fastcall Party::tick(Party *this, float a2)
{
  int v4; // r0
  char *v5; // r1
  int v6; // r1
  int v7; // r2
  float result; // r0
  int v9; // r1
  unsigned int v10; // r2
  float v11; // s0
  _DWORD *v12; // r4
  int v13; // r1
  _DWORD *v14; // r6
  unsigned int v15; // r2
  float v16; // s0
  int v17; // r1
  unsigned __int32 v18; // r1
  unsigned int v19; // r2
  int v20; // r6
  int v21; // r5
  int v22; // r3
  int v23; // r1
  unsigned int v24; // r7
  int v25; // r5
  int v26; // r3
  int v27; // r0
  int v28; // r1
  int v29; // r0
  float v30; // s16
  float v31; // s18
  int v32; // r0
  bool v33; // zf
  float v34; // r0
  int v35; // r1
  int v36; // r2
  bool v37; // zf
  unsigned __int32 v38; // r1
  unsigned int v39; // r2
  int v40; // r6
  int v41; // r5
  int v42; // r3
  int v43; // r1
  unsigned int v44; // r3
  int v45; // r6
  int v46; // r4
  float *v47; // r0
  unsigned __int32 v48; // r5
  int v49; // r0
  unsigned int v50; // r0
  int v51; // r3
  int v52; // r6
  int v53; // r1
  int v54; // r0
  float v55; // s20
  float v56; // s0
  float v57; // s2
  int v58; // r0
  bool v59; // zf
  float v60; // r0
  float v61; // s20
  float v62; // s22
  float v63; // r0
  float v64; // s0
  float v65; // r0
  float v66; // r1
  float v67; // s18
  float v68; // s2
  int v69; // r7
  float v70; // s20
  float v71; // s22
  float v72; // r0
  float v73; // s0
  float v74; // s2
  float v75; // s20
  float v76; // s0
  float v77; // s2
  float v78; // s2
  float v79; // s6
  float v80; // s4
  float v81; // s0
  int quad_at_point; // r0
  int v83; // r11
  int v84; // r3
  int v85; // r1
  _DWORD *v86; // r4
  int v87; // r2
  int v88; // r0
  _DWORD *v89; // r4
  int v90; // r3
  int v91; // r7
  _BOOL4 v92; // r4
  int v93; // r1
  bool v94; // zf
  int v95; // r7
  __int64 v96; // r2
  int v97; // r8
  int v98; // r0
  int v99; // r2
  float v100; // r0
  float v101; // s2
  int v102; // r0
  unsigned int v103; // r1
  unsigned int v104; // r2
  int v105; // r6
  int v106; // r5
  int v107; // r3
  int v108; // r1
  unsigned int v109; // r3
  int v110; // r5
  int v111; // r4
  unsigned __int32 v112; // r5
  int v113; // r0
  unsigned int v114; // r0
  int v115; // r3
  int v116; // r7
  int v117; // r1
  unsigned __int32 v118; // r5
  int v119; // r0
  unsigned int v120; // r0
  int v121; // r3
  int v122; // r7
  int v123; // r1
  int v124; // r0
  float v125; // r6
  unsigned __int32 v126; // r5
  int v127; // r0
  unsigned int v128; // r0
  int v129; // r3
  int v130; // r7
  int v131; // r1
  unsigned int v132; // r11
  int v133; // r0
  unsigned int v134; // r0
  int v135; // r3
  int v136; // r7
  int v137; // r1
  unsigned __int32 v138; // r7
  int v139; // r0
  unsigned int v140; // r0
  int v141; // r3
  int v142; // r5
  int v143; // r1
  unsigned __int32 v144; // r7
  int v145; // r0
  unsigned int v146; // r0
  int v147; // r3
  int v148; // r5
  int v149; // r1
  unsigned __int32 v150; // r7
  int v151; // r0
  unsigned int v152; // r0
  int v153; // r3
  int v154; // r5
  int v155; // r1
  unsigned __int32 v156; // r5
  int v157; // r0
  unsigned int v158; // r0
  int v159; // r3
  int v160; // r7
  int v161; // r1
  _DWORD *v162; // r1
  unsigned int v163; // r1
  unsigned int v164; // r2
  int v165; // r6
  int v166; // r5
  int v167; // r3
  int v168; // r1
  int v169; // r0
  float v170; // r0
  unsigned int v171; // r2
  unsigned int v172; // r1
  __int16 v173; // r2
  int v174; // r3
  int v175; // r7
  int v176; // r3
  int v177; // r3
  unsigned int v178; // r3
  int v179; // r5
  int v180; // r4
  int v181; // r0
  float v182; // r6
  unsigned __int32 v183; // r5
  float v184; // s0
  int v185; // r0
  unsigned int v186; // r0
  int v187; // r3
  int v188; // r6
  int v189; // r1
  float *v190; // r8
  float v191; // s18
  float v192; // s20
  float v193; // s0
  float v194; // r0
  float v195; // s0
  float v196; // s2
  float v197; // r0
  float v198; // s2
  float v199; // s4
  Game *v200; // r5
  int v201; // r6
  unsigned int v202; // r6
  __int64 v203; // d17
  char v204; // r4
  float *v205; // r0
  float v206; // r5
  float *v207; // r6
  float v208; // s18
  float v209; // r0
  float v210; // s0
  float v211; // s8
  float v212; // s4
  float v213; // s2
  float v214; // s12
  float v215; // s14
  __int64 v216; // d17
  _QWORD *v217; // r1
  float v218; // s2
  unsigned int v219; // r0
  int v220; // r1
  int v221; // r0
  char *v222; // r7
  int v223; // r0
  char *v224; // r8
  int v225; // r0
  char *v226; // r4
  int v227; // r0
  float *v228; // r6
  float v229; // r5
  float v230; // s18
  float v231; // r0
  float v232; // s14
  float v233; // s2
  float v234; // s0
  float v235; // s12
  float v236; // s8
  float v237; // s4
  float v238; // s18
  int v239; // r0
  float v240; // s0
  int v241; // r4
  int v242; // r0
  float v243; // r0
  int v244; // r1
  int v245; // r2
  float v246; // s0
  float v247; // s2
  int v248; // r0
  unsigned int v249; // r5
  unsigned int v250; // r6
  int v251; // r1
  int *v252; // r1
  int v253; // t1
  float *v254; // r7
  __int64 v255; // d16
  __int64 v256; // d17
  float v257; // r1
  float v258; // r1
  float v259; // s0
  float v260; // r4
  int v261; // r0
  float v262; // r0
  float v263; // r1
  int v264; // r2
  float v265; // s0
  float v266; // s2
  float v267; // [sp+Ch] [bp-10Ch]
  float **v268; // [sp+10h] [bp-108h]
  char *v269; // [sp+14h] [bp-104h]
  unsigned int v270; // [sp+14h] [bp-104h]
  _DWORD *v271; // [sp+18h] [bp-100h]
  float *v272; // [sp+1Ch] [bp-FCh]
  unsigned __int8 *v273; // [sp+20h] [bp-F8h]
  int v274; // [sp+24h] [bp-F4h] BYREF
  _DWORD v275[6]; // [sp+28h] [bp-F0h] BYREF
  float v276; // [sp+40h] [bp-D8h] BYREF
  float v277; // [sp+44h] [bp-D4h]
  int v278; // [sp+4Ch] [bp-CCh] BYREF
  _BYTE v279[28]; // [sp+50h] [bp-C8h] BYREF
  int v280; // [sp+6Ch] [bp-ACh]
  int v281; // [sp+70h] [bp-A8h]

  v5 = (char *)this + 560;
  v4 = *((_DWORD *)this + 140);
  v273 = (unsigned __int8 *)v5;
  if ( (v4 & 0x100) != 0
    || (v6 = *((_DWORD *)this + 2), v7 = *(_DWORD *)(cur_game + 1736), v6 == v7)
    && *(float *)(cur_game + 82736) > 0.0
    && *(_DWORD *)(cur_game + 82740)
    || *((int *)this + 153) >= 0 )
  {
    result = *((float *)this + 5338);
LABEL_7:
    *(_BYTE *)(LODWORD(result) + 288) = 0;
    return result;
  }
  if ( (v4 & 0x400) == 0 )
  {
    if ( v6 != v7
      && (float)((float)(rgl_cur_msec[*((_DWORD *)this + 156)] - *((_QWORD *)this + 79)) / 100000.0) >= *((float *)this + 160) )
    {
      *((_DWORD *)this + 5326) = 0;
      Party::do_ai_behavior(this);
      v9 = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 156)]);
      *((_DWORD *)this + 158) = rgl_cur_msec[*((_DWORD *)this + 156)];
      *((_DWORD *)this + 159) = v9;
      v10 = (((unsigned int)&loc_269EC0
            + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
            + 3) >> 16)
          & 0x7FFF;
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      v11 = (float)((float)((float)(v10 % 0x3DC9) / 15817.0) * 0.15) + 0.25;
      *((float *)this + 160) = v11;
      if ( *((_DWORD *)this + 176) == 11 )
        *((float *)this + 160) = v11 * 0.1;
      *((_DWORD *)this + 183) = 0;
    }
    if ( (float)((float)(rgl_cur_msec[*((_DWORD *)this + 184)] - *((_QWORD *)this + 93)) / 100000.0) <= *((float *)this + 183) )
    {
      v14 = (_DWORD *)((char *)this + 760);
      v12 = (_DWORD *)((char *)this + 752);
    }
    else
    {
      Party::do_ai_movement(*(float *)&this);
      v12 = (_DWORD *)((char *)this + 752);
      *((_QWORD *)this + 95) = rgl_cur_msec[*((_DWORD *)this + 188)] - 10000;
      v13 = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 184)]);
      *((_DWORD *)this + 186) = rgl_cur_msec[*((_DWORD *)this + 184)];
      *((_DWORD *)this + 187) = v13;
      v14 = (_DWORD *)((char *)this + 760);
      v15 = (((unsigned int)&loc_269EC0
            + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
            + 3) >> 16)
          & 0x7FFF;
      vc_rand_seed = (int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3;
      *((float *)this + 183) = (float)((float)((float)(v15 % 0x3DC9) / 15817.0) * 0.1) + 0.1;
      v16 = *((float *)this + 5322);
      if ( v16 < 5.0 )
        *((float *)this + 5322) = v16 + 0.5;
    }
    if ( (float)((float)(rgl_cur_msec[*v12] - *(_QWORD *)v14) / 100000.0) > 0.05
      || *((_DWORD *)this + 2) == *(_DWORD *)(cur_game + 1736) )
    {
      Party::do_ai_move(this);
      v17 = HIDWORD(rgl_cur_msec[*v12]);
      *v14 = rgl_cur_msec[*v12];
      v14[1] = v17;
    }
    if ( !*((_DWORD *)this + 5323) && *((_DWORD *)this + 5329) == 2 )
    {
      v18 = *((_DWORD *)this + 5333);
      if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) > v18 )
      {
        if ( v18 <= 0x2716 )
        {
          v19 = *((_DWORD *)this + 5333);
          if ( *(_DWORD *)(cur_game + 8 * v18 + 2000) == v18 )
            goto LABEL_34;
        }
        v19 = v18 % 0x2717;
        if ( *(_DWORD *)(cur_game + 8 * (v18 % 0x2717) + 2000) == v18 )
          goto LABEL_34;
        v20 = 1;
        do
        {
          v21 = v20;
          v19 = (int)(v19 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v19 + 2000) == v18 )
            break;
          ++v20;
        }
        while ( v21 < 1000 );
        if ( v21 < 1000 )
        {
LABEL_34:
          if ( *(int *)(cur_game + 8 * v19 + 2004) >= 0
            && *(_DWORD *)(23824 * (*(_DWORD *)(cur_game + 8 * v19 + 2004) & 0xF)
                         + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                     + ((*(_DWORD *)(cur_game + 8 * v19 + 2004) >> 2) & 0x3FFFFFFC))
                         + 4) == 1 )
          {
            if ( v18 <= 0x2716 && (v22 = cur_game + 8 * v18, *(_DWORD *)(v22 + 2000) == v18) )
            {
              v23 = *(_DWORD *)(v22 + 2004);
            }
            else
            {
              v24 = v18 % 0x2717;
              if ( *(_DWORD *)(cur_game + 8 * (v18 % 0x2717) + 2000) == v18 )
                goto LABEL_43;
              v25 = 1;
              do
              {
                v26 = v25;
                v24 = (int)(v24 + 79) % 10007;
                if ( *(_DWORD *)(cur_game + 8 * v24 + 2000) == v18 )
                  break;
                ++v25;
              }
              while ( v26 < 1000 );
              v23 = -1;
              if ( v26 < 1000 )
LABEL_43:
                v23 = *(_DWORD *)(cur_game + 8 * v24 + 2004);
            }
            v27 = 23824 * (v23 & 0xF)
                + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v23 >> 4));
            v28 = *(_DWORD *)(v27 + 304);
            v29 = *(_DWORD *)(v27 + 308);
            *((_DWORD *)this + 196) = v28;
            *((_DWORD *)this + 197) = v29;
          }
        }
      }
    }
  }
  *(_BYTE *)(*((_DWORD *)this + 5338) + 288) = 1;
  if ( *((_DWORD *)this + 176) == 8 )
  {
    result = *((float *)this + 5338);
    goto LABEL_7;
  }
  v268 = (float **)((char *)this + 21352);
  v30 = a2;
  Party::check_update_params(this);
  if ( (v273[1] & 2) != 0 )
  {
    v31 = *((float *)this + 148) * 15.0;
  }
  else
  {
    v32 = *((_DWORD *)this + 5321);
    v31 = *((float *)this + 147) * *((float *)this + 148);
    if ( (unsigned int)(v32 - 11) < 2 )
      goto LABEL_54;
    v33 = v32 == 10;
    if ( v32 != 10 )
      v33 = v32 == 13;
    if ( v33 )
LABEL_54:
      v31 = v31 * 0.7;
    v34 = fmodf((float)qword_7B18B8 / 100000.0, 24.0);
    if ( v34 < 4.0 || v34 >= 20.0 )
      v31 = v31 * 0.6;
  }
  v35 = *((_DWORD *)this + 2);
  v36 = *(_DWORD *)(cur_game + 1736);
  v37 = v35 == v36;
  if ( v35 == v36 )
    v37 = *((_DWORD *)this + 176) == 10;
  if ( v37 )
  {
    v38 = *((_DWORD *)this + 177);
    if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) > v38 )
    {
      if ( v38 <= 0x2716 )
      {
        v39 = *((_DWORD *)this + 177);
        if ( *(_DWORD *)(cur_game + 8 * v38 + 2000) == v38 )
          goto LABEL_71;
      }
      v39 = v38 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v38 % 0x2717) + 2000) == v38 )
        goto LABEL_71;
      v40 = 1;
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
LABEL_71:
        if ( *(int *)(cur_game + 8 * v39 + 2004) >= 0
          && *(_DWORD *)(23824 * (*(_DWORD *)(cur_game + 8 * v39 + 2004) & 0xF)
                       + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                   + ((*(_DWORD *)(cur_game + 8 * v39 + 2004) >> 2) & 0x3FFFFFFC))
                       + 4) == 1 )
        {
          if ( v38 <= 0x2716 && (v42 = cur_game + 8 * v38, *(_DWORD *)(v42 + 2000) == v38) )
          {
            v43 = *(_DWORD *)(v42 + 2004);
          }
          else
          {
            v44 = v38 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v38 % 0x2717) + 2000) == v38 )
              goto LABEL_80;
            v45 = 1;
            do
            {
              v46 = v45;
              v44 = (int)(v44 + 79) % 10007;
              if ( *(_DWORD *)(cur_game + 8 * v44 + 2000) == v38 )
                break;
              ++v45;
            }
            while ( v46 < 1000 );
            v43 = -1;
            if ( v46 < 1000 )
LABEL_80:
              v43 = *(_DWORD *)(cur_game + 8 * v44 + 2004);
          }
          v47 = (float *)(23824 * (v43 & 0xF)
                        + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v43 >> 4)));
          if ( sqrtf(
                 (float)((float)((float)(*((float *)this + 76) - v47[76]) * (float)(*((float *)this + 76) - v47[76]))
                       + (float)((float)(*((float *)this + 77) - v47[77]) * (float)(*((float *)this + 77) - v47[77])))
               + (float)((float)(*((float *)this + 78) - v47[78]) * (float)(*((float *)this + 78) - v47[78]))) < 1.6 )
          {
            v48 = *((_DWORD *)this + 177);
            if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v48 )
              rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 177));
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
                  goto LABEL_93;
              }
              v49 = cur_game + 8 * v50;
            }
            v53 = *(_DWORD *)(v49 + 2004);
LABEL_93:
            v54 = 23824 * (v53 & 0xF)
                + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v53 >> 4));
            if ( (*(_BYTE *)(v54 + 561) & 2) != 0 )
            {
              v55 = *(float *)(v54 + 592) * 15.0;
            }
            else
            {
              v56 = *(float *)(v54 + 588);
              v57 = *(float *)(v54 + 592);
              v58 = *(_DWORD *)(v54 + 21284);
              v55 = v56 * v57;
              if ( (unsigned int)(v58 - 11) < 2 )
                goto LABEL_100;
              v59 = v58 == 10;
              if ( v58 != 10 )
                v59 = v58 == 13;
              if ( v59 )
LABEL_100:
                v55 = v55 * 0.7;
              v60 = fmodf((float)qword_7B18B8 / 100000.0, 24.0);
              if ( v60 < 4.0 || v60 >= 20.0 )
                v55 = v55 * 0.6;
            }
            if ( v55 < v31 )
              v31 = v55;
          }
        }
      }
    }
  }
  v61 = *((float *)this + 197) - *((float *)this + 77);
  v62 = *((float *)this + 196) - *((float *)this + 76);
  v63 = sqrtf((float)(v62 * v62) + (float)(v61 * v61));
  v64 = v63;
  v272 = (float *)((char *)this + 304);
  if ( v63 <= 0.0 )
  {
    v65 = 0.0;
    v66 = 1.0;
  }
  else
  {
    v65 = v62 / v63;
    v66 = v61 / v64;
  }
  v67 = v31 * a2;
  v271 = (_DWORD *)((char *)this + 21292);
  if ( *((_DWORD *)this + 5323) || *((_DWORD *)this + 5329) != 2 )
  {
    if ( v64 < v67 )
      v67 = v64;
LABEL_118:
    *(float *)&v69 = 0.0;
    if ( v64 <= 0.0 )
      goto LABEL_138;
    *((float *)this + 80) = v65;
    *((float *)this + 81) = v66;
    v70 = v65 - *((float *)this + 82);
    v71 = v66 - *((float *)this + 83);
    v72 = sqrtf((float)(v70 * v70) + (float)(v71 * v71));
    if ( v72 <= 0.0 )
    {
      v73 = 1.0;
      v74 = 0.0;
    }
    else
    {
      v73 = v71 / v72;
      v74 = v70 / v72;
    }
    v75 = atan2f(COERCE_FLOAT(LODWORD(v74) ^ 0x80000000), v73);
    v76 = *((float *)this + 84);
    if ( v76 <= 6.2832 )
    {
      if ( v76 < 0.0 )
      {
        v76 = 6.2832 - fmodf(COERCE_FLOAT(LODWORD(v76) ^ 0x80000000), 6.2832);
        *((float *)this + 84) = v76;
      }
    }
    else
    {
      v76 = fmodf(*((float *)this + 84), 6.2832);
      *((float *)this + 84) = v76;
    }
    if ( v75 <= 6.2832 )
    {
      if ( v75 >= 0.0 )
      {
LABEL_131:
        v78 = v75 - v76;
        v69 = 1;
        v79 = a2 * 50.0;
        if ( (float)(v75 - v76) > 3.1416 )
          v78 = -(float)(6.2832 - v78);
        if ( v78 < -3.1416 )
          v78 = v78 + 6.2832;
        if ( v79 > 1.0 )
          v79 = 1.0;
        *((float *)this + 84) = v76 + (float)(v79 * v78);
        goto LABEL_138;
      }
      v77 = 6.2832;
    }
    else
    {
      v77 = -6.2832;
    }
    v75 = v75 + v77;
    goto LABEL_131;
  }
  v68 = v64 + (float)(*((float *)this + 121) * -1.2);
  if ( v68 >= v67 )
    goto LABEL_118;
  v67 = v64 + (float)(*((float *)this + 121) * -1.2);
  *(float *)&v69 = 0.0;
  if ( v68 < 0.0 )
    v67 = 0.0;
  v64 = v64 + (float)(*((float *)this + 121) * -1.2);
  if ( v68 >= 0.0 )
    goto LABEL_118;
LABEL_138:
  v80 = v67 * *((float *)this + 80);
  v81 = *((float *)this + 76);
  v267 = *(float *)&v69;
  v277 = (float)(v67 * *((float *)this + 81)) + *((float *)this + 77);
  v276 = v80 + v81;
  v269 = (char *)this + 21280;
  quad_at_point = Game::get_quad_at_point(21280, &v276, *((_DWORD *)this + 5320));
  v83 = quad_at_point;
  if ( !quad_at_point )
    goto LABEL_164;
  v84 = *(_DWORD *)(*((_DWORD *)off_7B8F44 + 46) + 12);
  v85 = -1;
  v86 = (_DWORD *)(v84 + 136 * *(_DWORD *)(quad_at_point + 4));
  v87 = v86[18];
  v88 = v86[9];
  if ( v87 == 99999999 )
  {
    v87 = v86[19];
    v85 = v86[20];
  }
  v89 = (_DWORD *)(v84 + 136 * *(_DWORD *)(*(_DWORD *)v269 + 4));
  v90 = -2;
  v91 = v89[18];
  if ( v91 == 99999999 )
  {
    v90 = v89[20];
    v91 = v89[19];
    if ( v90 < 0 )
      v90 = -2;
  }
  v92 = v87 == v91 || v87 == v90 || v85 == v91 || v85 == v90;
  v93 = v88 & 7;
  if ( (v273[1] & 2) != 0 )
  {
    v94 = v93 == 0;
    if ( (v88 & 7) != 0 )
      v94 = v88 == 7;
    if ( v94 )
      goto LABEL_161;
    if ( v88 != 15 )
    {
      v95 = cur_game;
      if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_game + 1736) )
      {
        LODWORD(v96) = *(_DWORD *)(cur_game + 82424);
        HIDWORD(v96) = *(unsigned __int32 *)((char *)&stru_141F8.st_value + cur_game);
        if ( (float)((float)(rgl_cur_msec[*(unsigned __int32 *)((char *)&stru_141E8.st_size + cur_game)] - v96)
                   / 100000.0) > 0.05 )
        {
          v97 = -1;
          flt_7B2550 = v276;
          flt_7B2554 = v277;
          dword_7B2558 = 0;
          v278 = 2;
          memset(v279, 0, 16);
          if ( *(unsigned __int32 *)((char *)&stru_19238.st_size + cur_game)
            && rglString::same_as((rglString *)(LODWORD(script_manager) + 7396), (const rglString *)(cur_game + 102980)) == 1 )
          {
            v97 = *(_DWORD *)(v95 + 103124) | 0x180000;
          }
          if ( dword_7BAC68 >= 0 )
            Statement_block::run_aux(
              (Statement_block *)(LODWORD(script_manager) + 308 * dword_7BAC68 + 152),
              0x200000,
              0,
              &v278,
              (const __int64 *)v279,
              v97);
          v98 = cur_game;
          v99 = rgl_cur_msec[*(_DWORD *)(cur_game + 82416)];
          *(unsigned __int32 *)((char *)&stru_141F8.st_value + cur_game) = HIDWORD(rgl_cur_msec[*(_DWORD *)(cur_game + 82416)]);
          *(_DWORD *)(v98 + 82424) = v99;
          *((_DWORD *)this + 5329) = 0;
          *v271 = 0;
          *((_DWORD *)this + 5325) = 0;
          if ( !v92 )
            goto LABEL_162;
LABEL_161:
          v100 = v276;
          v101 = v277;
          *v272 = v276;
          *((float *)this + 77) = v101;
          *(_DWORD *)v269 = v83;
          *((_DWORD *)this + 5321) = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)off_7B8F44 + 46) + 12)
                                               + 136 * *(_DWORD *)(v83 + 4)
                                               + 36);
          *((float *)this + 78) = *(float *)(v83 + 76)
                                - (float)((float)((float)((float)(v100 - *(float *)(v83 + 68)) * *(float *)(v83 + 196))
                                                + (float)((float)(v101 - *(float *)(v83 + 72)) * *(float *)(v83 + 200)))
                                        / *(float *)(v83 + 204));
          goto LABEL_164;
        }
      }
    }
    if ( v92 )
      goto LABEL_161;
  }
  else if ( v92 && v93 != 0 )
  {
    goto LABEL_161;
  }
LABEL_162:
  *((_DWORD *)this + 5322) = 0;
  if ( !*((_DWORD *)this + 5326) )
    *((_DWORD *)this + 5325) = 1;
LABEL_164:
  v102 = *((_DWORD *)this + 176);
  if ( v102 != 4 )
    goto LABEL_285;
  v103 = *((_DWORD *)this + 177);
  if ( (v103 & 0x80000000) != 0 || *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v103 )
    goto LABEL_284;
  if ( v103 > 0x2716 || (v104 = *((_DWORD *)this + 177), *(_DWORD *)(cur_game + 8 * v103 + 2000) != v103) )
  {
    v104 = v103 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v103 % 0x2717) + 2000) != v103 )
    {
      v105 = 1;
      do
      {
        v106 = v105;
        v104 = (int)(v104 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v104 + 2000) == v103 )
          break;
        ++v105;
      }
      while ( v106 < 1000 );
      if ( v106 >= 1000 )
        goto LABEL_284;
    }
  }
  if ( *(int *)(cur_game + 8 * v104 + 2004) < 0
    || *(_DWORD *)(23824 * (*(_DWORD *)(cur_game + 8 * v104 + 2004) & 0xF)
                 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                             + ((*(_DWORD *)(cur_game + 8 * v104 + 2004) >> 2) & 0x3FFFFFFC))
                 + 4) != 1 )
  {
    goto LABEL_284;
  }
  if ( v103 <= 0x2716 && (v107 = cur_game + 8 * v103, *(_DWORD *)(v107 + 2000) == v103) )
  {
    v108 = *(_DWORD *)(v107 + 2004);
  }
  else
  {
    v109 = v103 % 0x2717;
    if ( *(_DWORD *)(cur_game + 8 * (v103 % 0x2717) + 2000) == v103 )
      goto LABEL_184;
    v110 = 1;
    do
    {
      v111 = v110;
      v109 = (int)(v109 + 79) % 10007;
      if ( *(_DWORD *)(cur_game + 8 * v109 + 2000) == v103 )
        break;
      ++v110;
    }
    while ( v111 < 1000 );
    v108 = -1;
    if ( v111 < 1000 )
LABEL_184:
      v108 = *(_DWORD *)(cur_game + 8 * v109 + 2004);
  }
  if ( (*(_BYTE *)(23824 * (v108 & 0xF)
                 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v108 >> 4))
                 + 561)
      & 1) != 0 )
  {
LABEL_284:
    v102 = *((_DWORD *)this + 176);
LABEL_285:
    if ( v102 != 1 )
    {
      if ( v102 == 9 )
      {
        v169 = 280 * (*((_DWORD *)this + 177) & 0xF)
             + *(_DWORD *)(*(_DWORD *)(cur_game + 1980) + ((*((_DWORD *)this + 177) >> 2) & 0x3FFFFFFC));
        v170 = sqrtf(
                 (float)((float)(*(float *)(v169 + 172) - *((float *)this + 76))
                       * (float)(*(float *)(v169 + 172) - *((float *)this + 76)))
               + (float)((float)(*(float *)(v169 + 176) - *((float *)this + 77))
                       * (float)(*(float *)(v169 + 176) - *((float *)this + 77))));
        v171 = *((_DWORD *)this + 177);
        v172 = v171 >> 4;
        v173 = v171 & 0xF;
        v174 = 280 * v173 + *(_DWORD *)(*(_DWORD *)(cur_game + 1980) + 4 * v172);
        if ( v170 < (float)(*((float *)this + 121) + *(float *)(v174 + 192)) )
        {
          v175 = *(_DWORD *)(v174 + 164);
          v176 = *(_DWORD *)(v174 + 168);
          *(_DWORD *)v272 = v175;
          *((_DWORD *)this + 77) = v176;
          *((_DWORD *)this + 78) = *(_DWORD *)(280 * v173 + *(_DWORD *)(*(_DWORD *)(cur_game + 1980) + 4 * v172) + 188);
          *(_DWORD *)v269 = *(_DWORD *)(280 * v173 + *(_DWORD *)(*(_DWORD *)(cur_game + 1980) + 4 * v172) + 200);
          v177 = *((_DWORD *)v273 + 1);
          *(_DWORD *)v273 |= 0x200u;
          *((_DWORD *)v273 + 1) = v177;
          Map_event::terminate((Map_event *)(280 * v173 + *(_DWORD *)(*(_DWORD *)(cur_game + 1980) + 4 * v172)));
          *((_DWORD *)this + 176) = 0;
          *((_DWORD *)this + 5329) = 0;
          *v271 = 0;
          *((_DWORD *)this + 5325) = 0;
          Party::setup_party_icon(this);
        }
      }
      goto LABEL_322;
    }
    v163 = *((_DWORD *)this + 177);
    if ( (v163 & 0x80000000) != 0 || *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v163 )
      goto LABEL_322;
    if ( v163 > 0x2716 || (v164 = *((_DWORD *)this + 177), *(_DWORD *)(cur_game + 8 * v163 + 2000) != v163) )
    {
      v164 = v163 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v163 % 0x2717) + 2000) != v163 )
      {
        v165 = 1;
        do
        {
          v166 = v165;
          v164 = (int)(v164 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v164 + 2000) == v163 )
            break;
          ++v165;
        }
        while ( v166 < 1000 );
        if ( v166 >= 1000 )
          goto LABEL_322;
      }
    }
    if ( *(int *)(cur_game + 8 * v164 + 2004) < 0
      || *(_DWORD *)(23824 * (*(_DWORD *)(cur_game + 8 * v164 + 2004) & 0xF)
                   + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                               + ((*(_DWORD *)(cur_game + 8 * v164 + 2004) >> 2) & 0x3FFFFFFC))
                   + 4) != 1 )
    {
      goto LABEL_322;
    }
    if ( v163 <= 0x2716 && (v167 = cur_game + 8 * v163, *(_DWORD *)(v167 + 2000) == v163) )
    {
      v168 = *(_DWORD *)(v167 + 2004);
    }
    else
    {
      v178 = v163 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v163 % 0x2717) + 2000) == v163 )
        goto LABEL_308;
      v179 = 1;
      do
      {
        v180 = v179;
        v178 = (int)(v178 + 79) % 10007;
        if ( *(_DWORD *)(cur_game + 8 * v178 + 2000) == v163 )
          break;
        ++v179;
      }
      while ( v180 < 1000 );
      v168 = -1;
      if ( v180 < 1000 )
LABEL_308:
        v168 = *(_DWORD *)(cur_game + 8 * v178 + 2004);
    }
    v181 = 23824 * (v168 & 0xF)
         + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v168 >> 4));
    v182 = sqrtf(
             (float)((float)(*(float *)(v181 + 304) - *((float *)this + 76))
                   * (float)(*(float *)(v181 + 304) - *((float *)this + 76)))
           + (float)((float)(*(float *)(v181 + 308) - *((float *)this + 77))
                   * (float)(*(float *)(v181 + 308) - *((float *)this + 77))));
    v183 = *((_DWORD *)this + 177);
    if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v183 )
      rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 177));
    v184 = v182;
    if ( v183 > 0x2716 || (v185 = cur_game + 8 * v183, *(_DWORD *)(v185 + 2000) != v183) )
    {
      v186 = v183 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v183 % 0x2717) + 2000) != v183 )
      {
        v187 = 1;
        do
        {
          v188 = v187;
          v186 = (int)(v186 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v186 + 2000) == v183 )
            break;
          ++v187;
        }
        while ( v188 < 1000 );
        v189 = -1;
        if ( v188 >= 1000 )
        {
LABEL_320:
          if ( v184 < (float)(*((float *)this + 121)
                            + *(float *)(23824 * (v189 & 0xF)
                                       + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                                   + 4 * (v189 >> 4))
                                       + 484)) )
          {
            *((_DWORD *)this + 176) = 8;
            *((_DWORD *)this + 5329) = 0;
            *v271 = 0;
            *((_DWORD *)this + 5325) = 0;
          }
          goto LABEL_322;
        }
      }
      v185 = cur_game + 8 * v186;
    }
    v189 = *(_DWORD *)(v185 + 2004);
    goto LABEL_320;
  }
  v112 = *((_DWORD *)this + 177);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v112 )
    rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 177));
  if ( v112 <= 0x2716 )
  {
    v113 = cur_game + 8 * v112;
    if ( *(_DWORD *)(v113 + 2000) == v112 )
      goto LABEL_196;
  }
  v114 = v112 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v112 % 0x2717) + 2000) == v112 )
    goto LABEL_195;
  v115 = 1;
  do
  {
    v116 = v115;
    v114 = (int)(v114 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v114 + 2000) == v112 )
      break;
    ++v115;
  }
  while ( v116 < 1000 );
  v117 = -1;
  if ( v116 < 1000 )
  {
LABEL_195:
    v113 = cur_game + 8 * v114;
LABEL_196:
    v117 = *(_DWORD *)(v113 + 2004);
  }
  if ( *(_DWORD *)(23824 * (v117 & 0xF)
                 + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v117 >> 4))
                 + 704) == 8
    || v30 <= 0.0 )
  {
    goto LABEL_284;
  }
  v118 = *((_DWORD *)this + 177);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v118 )
    rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 177));
  if ( v118 <= 0x2716 )
  {
    v119 = cur_game + 8 * v118;
    if ( *(_DWORD *)(v119 + 2000) == v118 )
      goto LABEL_209;
  }
  v120 = v118 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v118 % 0x2717) + 2000) == v118 )
    goto LABEL_208;
  v121 = 1;
  do
  {
    v122 = v121;
    v120 = (int)(v120 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v120 + 2000) == v118 )
      break;
    ++v121;
  }
  while ( v122 < 1000 );
  v123 = -1;
  if ( v122 < 1000 )
  {
LABEL_208:
    v119 = cur_game + 8 * v120;
LABEL_209:
    v123 = *(_DWORD *)(v119 + 2004);
  }
  v124 = 23824 * (v123 & 0xF)
       + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v123 >> 4));
  v125 = sqrtf(
           (float)((float)(*(float *)(v124 + 304) - *((float *)this + 76))
                 * (float)(*(float *)(v124 + 304) - *((float *)this + 76)))
         + (float)((float)(*(float *)(v124 + 308) - *((float *)this + 77))
                 * (float)(*(float *)(v124 + 308) - *((float *)this + 77))));
  v126 = *((_DWORD *)this + 177);
  if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v126 )
    rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 177));
  if ( v126 <= 0x2716 )
  {
    v127 = cur_game + 8 * v126;
    if ( *(_DWORD *)(v127 + 2000) == v126 )
      goto LABEL_220;
  }
  v128 = v126 % 0x2717;
  if ( *(_DWORD *)(cur_game + 8 * (v126 % 0x2717) + 2000) == v126 )
    goto LABEL_219;
  v129 = 1;
  do
  {
    v130 = v129;
    v128 = (int)(v128 + 79) % 10007;
    if ( *(_DWORD *)(cur_game + 8 * v128 + 2000) == v126 )
      break;
    ++v129;
  }
  while ( v130 < 1000 );
  v131 = -1;
  if ( v130 < 1000 )
  {
LABEL_219:
    v127 = cur_game + 8 * v128;
LABEL_220:
    v131 = *(_DWORD *)(v127 + 2004);
  }
  if ( v125 < (float)(*((float *)this + 121)
                    + *(float *)(23824 * (v131 & 0xF)
                               + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                           + 4 * (v131 >> 4))
                               + 484)) )
  {
    v132 = *((_DWORD *)this + 177);
    v270 = *((_DWORD *)this + 2);
    if ( v270 != *(_DWORD *)(cur_game + 1736) )
      goto LABEL_272;
    if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v132 )
      rgl_error("Hash vector failed at index %d", v132);
    if ( v132 > 0x2716 || (v133 = cur_game + 8 * v132, *(_DWORD *)(v133 + 2000) != v132) )
    {
      v134 = v132 % 0x2717;
      if ( *(_DWORD *)(cur_game + 8 * (v132 % 0x2717) + 2000) != v132 )
      {
        v135 = 1;
        do
        {
          v136 = v135;
          v134 = (int)(v134 + 79) % 10007;
          if ( *(_DWORD *)(cur_game + 8 * v134 + 2000) == v132 )
            break;
          ++v135;
        }
        while ( v136 < 1000 );
        v137 = -1;
        if ( v136 >= 1000 )
        {
LABEL_234:
          if ( (*(_BYTE *)(23824 * (v137 & 0xF)
                         + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game) + 4 * (v137 >> 4))
                         + 561)
              & 4) != 0 )
            goto LABEL_272;
          v138 = *((_DWORD *)this + 177);
          if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v138 )
            rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 177));
          if ( v138 > 0x2716 || (v139 = cur_game + 8 * v138, *(_DWORD *)(v139 + 2000) != v138) )
          {
            v140 = v138 % 0x2717;
            if ( *(_DWORD *)(cur_game + 8 * (v138 % 0x2717) + 2000) != v138 )
            {
              v141 = 1;
              do
              {
                v142 = v141;
                v140 = (int)(v140 + 79) % 10007;
                if ( *(_DWORD *)(cur_game + 8 * v140 + 2000) == v138 )
                  break;
                ++v141;
              }
              while ( v142 < 1000 );
              v143 = -1;
              if ( v142 >= 1000 )
              {
LABEL_246:
                if ( *(int *)(23824 * (v143 & 0xF)
                            + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                        + 4 * (v143 >> 4))
                            + 520) >= 0 )
                  goto LABEL_272;
                v144 = *((_DWORD *)this + 177);
                if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v144 )
                  rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 177));
                if ( v144 > 0x2716 || (v145 = cur_game + 8 * v144, *(_DWORD *)(v145 + 2000) != v144) )
                {
                  v146 = v144 % 0x2717;
                  if ( *(_DWORD *)(cur_game + 8 * (v144 % 0x2717) + 2000) != v144 )
                  {
                    v147 = 1;
                    do
                    {
                      v148 = v147;
                      v146 = (int)(v146 + 79) % 10007;
                      if ( *(_DWORD *)(cur_game + 8 * v146 + 2000) == v144 )
                        break;
                      ++v147;
                    }
                    while ( v148 < 1000 );
                    v149 = -1;
                    if ( v148 >= 1000 )
                    {
LABEL_258:
                      if ( *(_DWORD *)(23824 * (v149 & 0xF)
                                     + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                                 + 4 * (v149 >> 4))
                                     + 704) != 4 )
                        goto LABEL_272;
                      v150 = *((_DWORD *)this + 177);
                      if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v150 )
                        rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 177));
                      if ( v150 > 0x2716 || (v151 = cur_game + 8 * v150, *(_DWORD *)(v151 + 2000) != v150) )
                      {
                        v152 = v150 % 0x2717;
                        if ( *(_DWORD *)(cur_game + 8 * (v150 % 0x2717) + 2000) != v150 )
                        {
                          v153 = 1;
                          do
                          {
                            v154 = v153;
                            v152 = (int)(v152 + 79) % 10007;
                            if ( *(_DWORD *)(cur_game + 8 * v152 + 2000) == v150 )
                              break;
                            ++v153;
                          }
                          while ( v154 < 1000 );
                          v155 = -1;
                          if ( v154 >= 1000 )
                          {
LABEL_270:
                            if ( *(_DWORD *)(23824 * (v155 & 0xF)
                                           + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                                       + 4 * (v155 >> 4))
                                           + 708) == *((_DWORD *)this + 2) )
                            {
                              v132 = *(_DWORD *)(23824 * (v155 & 0xF)
                                               + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value
                                                                                 + cur_game)
                                                           + 4 * (v155 >> 4))
                                               + 708);
                              v270 = *((_DWORD *)this + 177);
                            }
LABEL_272:
                            Game::start_encounter((Game *)cur_game, v270, v132);
                            v156 = *((_DWORD *)this + 177);
                            if ( *(unsigned __int32 *)((char *)&stru_140A8.st_name + cur_game) <= v156 )
                              rgl_error("Hash vector failed at index %d", *((_DWORD *)this + 177));
                            if ( v156 > 0x2716 || (v157 = cur_game + 8 * v156, *(_DWORD *)(v157 + 2000) != v156) )
                            {
                              v158 = v156 % 0x2717;
                              if ( *(_DWORD *)(cur_game + 8 * (v156 % 0x2717) + 2000) != v156 )
                              {
                                v159 = 1;
                                do
                                {
                                  v160 = v159;
                                  v158 = (int)(v158 + 79) % 10007;
                                  if ( *(_DWORD *)(cur_game + 8 * v158 + 2000) == v156 )
                                    break;
                                  ++v159;
                                }
                                while ( v160 < 1000 );
                                v161 = -1;
                                if ( v160 >= 1000 )
                                  goto LABEL_283;
                              }
                              v157 = cur_game + 8 * v158;
                            }
                            v161 = *(_DWORD *)(v157 + 2004);
LABEL_283:
                            v162 = (_DWORD *)(23824 * (v161 & 0xF)
                                            + *(_DWORD *)(*(unsigned __int32 *)((char *)&stru_14098.st_value + cur_game)
                                                        + 4 * (v161 >> 4)));
                            v162[5329] = 0;
                            v162[5323] = 0;
                            v162[5325] = 0;
                            *((_DWORD *)this + 5329) = 0;
                            *v271 = 0;
                            *((_DWORD *)this + 5325) = 0;
                            goto LABEL_322;
                          }
                        }
                        v151 = cur_game + 8 * v152;
                      }
                      v155 = *(_DWORD *)(v151 + 2004);
                      goto LABEL_270;
                    }
                  }
                  v145 = cur_game + 8 * v146;
                }
                v149 = *(_DWORD *)(v145 + 2004);
                goto LABEL_258;
              }
            }
            v139 = cur_game + 8 * v140;
          }
          v143 = *(_DWORD *)(v139 + 2004);
          goto LABEL_246;
        }
      }
      v133 = cur_game + 8 * v134;
    }
    v137 = *(_DWORD *)(v133 + 2004);
    goto LABEL_234;
  }
LABEL_322:
  v190 = (float *)((char *)this + 21360);
  v191 = *((float *)this + 76) - *((float *)this + 5340);
  v192 = *((float *)this + 77) - *((float *)this + 5341);
  v193 = *((float *)this + 78) - *((float *)this + 5342);
  v194 = sqrtf((float)((float)(v191 * v191) + (float)(v192 * v192)) + (float)(v193 * v193));
  v195 = 1.0;
  if ( v194 <= 1.0e-10 )
  {
    v196 = 0.0;
  }
  else
  {
    v195 = v192 * (float)(1.0 / v194);
    v196 = v191 * (float)(1.0 / v194);
  }
  if ( v194 > *((float *)this + 5339) && (v273[1] & 2) == 0 && *((_DWORD *)this + 5321) != 7 )
  {
    v197 = v196;
    v198 = (float)(*((float *)this + 77) * 0.5) + (float)(*((float *)this + 5341) * 0.5);
    v199 = (float)(*((float *)this + 78) * 0.5) + (float)(*((float *)this + 5342) * 0.5);
    *(float *)&v275[2] = (float)(*((float *)this + 76) * 0.5) + (float)(*v190 * 0.5);
    *(float *)&v275[3] = v198;
    *(float *)&v275[4] = v199;
    v200 = (Game *)cur_game;
    v201 = *((_DWORD *)this + 2);
    v275[1] = atan2f(COERCE_FLOAT(LODWORD(v197) ^ 0x80000000), v195);
    Game::add_track(v200, v201);
    v202 = (unsigned int)&loc_269EC0
         + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
         + 3;
    vc_rand_seed = (int)&loc_269EC0 + v202 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    *((float *)this + 5339) = (float)((float)((float)((float)((HIWORD(v202) & 0x7FFF) % 0x3DC9u) / 15817.0)
                                            + (float)((float)(((((unsigned int)&loc_269EC0
                                                               + v202
                                                               * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                                                               + 3) >> 16)
                                                             & 0x7FFF)
                                                            % 0x3DC9)
                                                    / 15817.0))
                                    * 0.7)
                            + 0.5;
    v203 = *((_QWORD *)this + 39);
    *(_QWORD *)v190 = *(_QWORD *)v272;
    *((_QWORD *)this + 2671) = v203;
  }
  v204 = 0;
  v205 = *v268;
  v205[22] = 1.0;
  v205[23] = 0.0;
  v205[24] = 0.0;
  v205[26] = 0.0;
  v205[27] = 1.0;
  v205[28] = 0.0;
  v205[30] = 0.0;
  v205[31] = 0.0;
  v205[32] = 1.0;
  v206 = *((float *)this + 84);
  v207 = *v268;
  v208 = sinf(v206);
  v209 = cosf(v206);
  v210 = v207[24];
  v211 = v207[27];
  v212 = v207[28];
  v213 = v207[23];
  v214 = v207[22];
  v215 = v207[26];
  v207[22] = (float)(v209 * v214) + (float)(v208 * v215);
  v207[23] = (float)(v209 * v213) + (float)(v208 * v211);
  v207[24] = (float)(v209 * v210) + (float)(v208 * v212);
  v207[26] = (float)(v209 * v215) - (float)(v208 * v214);
  v207[27] = (float)(v209 * v211) - (float)(v208 * v213);
  v207[28] = (float)(v209 * v212) - (float)(v208 * v210);
  v216 = *((_QWORD *)this + 39);
  v217 = *v268 + 34;
  *v217 = *(_QWORD *)v272;
  v217[1] = v216;
  if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_game + 1736) )
  {
    if ( (v273[3] & 1) != 0 )
      v275[0] = -1996488705;
    else
      v275[0] = -1;
  }
  else
  {
    v218 = *((float *)this + 122);
    v219 = (unsigned int)(float)(v218 * 256.0);
    v220 = (v219 << 24) | 0xFFFFFF;
    if ( v219 >= 0xFF )
      v220 = -1;
    v275[0] = v220;
    if ( v218 > 0.01 )
      v204 = 1;
    *((_BYTE *)*v268 + 288) = v204;
    (*v268)[167] = *((float *)this + 122) * 0.5;
  }
  (*(void (__fastcall **)(float *, _DWORD *))(*(_DWORD *)*v268 + 108))(*v268, v275);
  LODWORD(result) = *((unsigned __int8 *)*v268 + 288);
  if ( *((_BYTE *)*v268 + 288) )
  {
    v222 = (char *)this + 21392;
    v221 = *((_DWORD *)this + 5348);
    if ( v221 && *(_DWORD *)(v221 + 520) )
    {
      *(_DWORD *)(v221 + 520) = 0;
      *(_BYTE *)(v221 + 781) = 0;
    }
    v224 = (char *)this + 21396;
    v223 = *((_DWORD *)this + 5349);
    if ( v223 && *(_DWORD *)(v223 + 520) )
    {
      *(_DWORD *)(v223 + 520) = 0;
      *(_BYTE *)(v223 + 781) = 0;
    }
    v226 = (char *)this + 21400;
    v225 = *((_DWORD *)this + 5350);
    if ( v225 && *(_DWORD *)(v225 + 520) )
    {
      *(_DWORD *)(v225 + 520) = 0;
      *(_BYTE *)(v225 + 781) = 0;
    }
    if ( *((float *)this + 135) > 0.0 && *((float *)this + 136) > 0.0
      || *((float *)this + 137) > 0.0
      || *((float *)this + 138) > 0.0 )
    {
      v227 = *(_DWORD *)v226;
      if ( *(_DWORD *)(*(_DWORD *)v226 + 520) != 1 )
      {
        *(_DWORD *)(v227 + 520) = 1;
        *(_BYTE *)(v227 + 781) = 0;
        v227 = *(_DWORD *)v226;
      }
      *(_DWORD *)(v227 + 444) = 1065353216;
      *(_DWORD *)(v227 + 448) = 0;
      *(_DWORD *)(v227 + 452) = 0;
      *(_DWORD *)(v227 + 460) = 0;
      *(_DWORD *)(v227 + 464) = 1065353216;
      *(_DWORD *)(v227 + 468) = 0;
      *(_DWORD *)(v227 + 476) = 0;
      *(_DWORD *)(v227 + 480) = 0;
      *(_DWORD *)(v227 + 484) = 1065353216;
      *(_DWORD *)(v227 + 492) = 0;
      *(_DWORD *)(v227 + 496) = 0;
      *(_DWORD *)(v227 + 500) = 0;
      *(float *)(*(_DWORD *)v226 + 500) = sinf(
                                            *((float *)this + 136)
                                          * (float)((float)((float)((float)rgl_cur_msec[0] / 100000.0) * 3.1416)
                                                  + (float)((float)((float)rgl_cur_msec[0] / 100000.0) * 3.1416)))
                                        * *((float *)this + 135);
      v228 = *(float **)v226;
      v229 = *((float *)this + 137)
           * (float)((float)((float)((float)rgl_cur_msec[0] / 100000.0) * 3.1416)
                   + (float)((float)((float)rgl_cur_msec[0] / 100000.0) * 3.1416));
      v230 = sinf(v229);
      v231 = cosf(v229);
      v232 = v228[115];
      v233 = v228[112];
      v234 = v228[113];
      v235 = v228[111];
      v236 = v228[116];
      v237 = v228[117];
      v228[111] = (float)(v231 * v235) + (float)(v230 * v232);
      v228[112] = (float)(v231 * v233) + (float)(v230 * v236);
      v228[113] = (float)(v231 * v234) + (float)(v230 * v237);
      v228[115] = (float)(v231 * v232) - (float)(v230 * v235);
      v228[116] = (float)(v231 * v236) - (float)(v230 * v233);
      v228[117] = (float)(v231 * v237) - (float)(v230 * v234);
      v238 = *((float *)this + 138);
      if ( v238 > 0.0 )
      {
        v239 = *(_DWORD *)v226;
        v240 = (float)(v238 * (float)((float)rgl_cur_msec[0] / 100000.0))
             - (float)(int)(float)(v238 * (float)((float)rgl_cur_msec[0] / 100000.0));
        if ( v240 >= 0.5 )
          v240 = 1.0 - v240;
        *(_BYTE *)(v239 + 327) = (int)(float)((float)(v240 + v240) * 255.0);
        if ( (*(_DWORD *)(*(_DWORD *)(v239 + 308) + 164) & 0x700) == 0x700 )
          *(_BYTE *)(v239 + 781) = 0;
      }
    }
    v241 = *(_DWORD *)v222;
    result = v267;
    if ( v267 == 0.0 )
    {
      if ( v241 )
      {
        result = *(float *)(v241 + 160);
        v257 = result;
        if ( result == 0.0 )
          v257 = *(float *)v222;
        if ( *(int *)(LODWORD(v257) + 440) >= 1 )
        {
          v258 = *(float *)v222;
          if ( !*(_BYTE *)(v241 + 401) )
          {
            while ( !*(_BYTE *)(LODWORD(result) + 401) )
              result = *(float *)(LODWORD(result) + 160);
            v258 = result;
          }
          result = *(float *)(LODWORD(v258) + 440);
          if ( SLODWORD(result) >= 1 )
          {
            LODWORD(result) = *(_DWORD *)(LODWORD(v258) + 436) + 4 * LODWORD(result);
            v259 = (float)*(int *)(LODWORD(result) - 4);
            if ( v259 >= 1.0 )
            {
              result = 1.0;
              *(_DWORD *)(v241 + 428) = 1065353216;
            }
            else
            {
              *(float *)(v241 + 428) = v259;
            }
          }
        }
      }
    }
    else if ( v241 )
    {
      v242 = *(_DWORD *)(v241 + 160);
      if ( !v242 )
        v242 = *(_DWORD *)v222;
      result = *(float *)(v242 + 440);
      if ( SLODWORD(result) >= 1 )
      {
        v243 = fmodf((float)((float)((float)rgl_cur_msec[0] / 100000.0) + (float)*((int *)this + 2)) * 2.3, 1.0);
        v244 = v241;
        if ( !*(_BYTE *)(v241 + 401) )
        {
          v244 = v241;
          do
            v244 = *(_DWORD *)(v244 + 160);
          while ( !*(_BYTE *)(v244 + 401) );
        }
        v245 = *(_DWORD *)(v244 + 440);
        if ( v245 >= 1 )
        {
          v246 = (float)(v243 * 40.0) + 100.0;
          v247 = (float)*(int *)(*(_DWORD *)(v244 + 436) + 4 * v245 - 4);
          if ( v246 > v247 )
            *(float *)(v241 + 428) = v247;
          else
            *(float *)(v241 + 428) = v246;
        }
        v248 = *(_DWORD *)v222;
        if ( *(_DWORD *)(*(_DWORD *)v222 + 520) != 1 )
        {
          *(_DWORD *)(v248 + 520) = 1;
          *(_BYTE *)(v248 + 781) = 0;
        }
        v249 = rgl_cur_msec[*((_DWORD *)this + 172)];
        v250 = HIDWORD(rgl_cur_msec[*((_DWORD *)this + 172)]);
        result = (float)(__int64)(__PAIR64__(v250, v249) - *((_QWORD *)this + 87));
        if ( (float)(result / 100000.0) > 0.5 )
        {
          *((_DWORD *)this + 174) = v249;
          *((_DWORD *)this + 175) = v250;
          v251 = 328 * *v273 + map_icons;
          v253 = *(int *)(v251 + 296);
          v252 = (int *)(v251 + 296);
          result = *(float *)&v253;
          if ( v253 >= 0 )
          {
            v254 = *v268;
            *(_QWORD *)v279 = 0xFFFFFFFF00000000LL;
            v254 += 34;
            memset(&v279[8], 0, 16);
            v280 = 1065353216;
            v281 = 0;
            v255 = *(_QWORD *)v254;
            v256 = *((_QWORD *)v254 + 1);
            v274 = 0;
            *(_QWORD *)&v279[12] = v255;
            *(_QWORD *)&v279[20] = v256;
            v280 = 1065353216;
            result = COERCE_FLOAT(Game_sounds::play_sound_no((int)game_sounds, v252, (int)v279, &v274));
          }
        }
      }
    }
    v260 = *(float *)v224;
    if ( *(_DWORD *)v224 )
    {
      v261 = *(_DWORD *)(LODWORD(v260) + 160);
      if ( !v261 )
        v261 = *(_DWORD *)v224;
      result = *(float *)(v261 + 440);
      if ( SLODWORD(result) >= 1 )
      {
        result = *(float *)&off_7B8F44;
        if ( (float)((float)((float)((float)(*((float *)off_7B8F44 + 201) - *((float *)this + 76))
                                   * (float)(*((float *)off_7B8F44 + 201) - *((float *)this + 76)))
                           + (float)((float)(*((float *)off_7B8F44 + 202) - *((float *)this + 77))
                                   * (float)(*((float *)off_7B8F44 + 202) - *((float *)this + 77))))
                   + (float)((float)(*((float *)off_7B8F44 + 203) - *((float *)this + 78))
                           * (float)(*((float *)off_7B8F44 + 203) - *((float *)this + 78)))) < 2000.0 )
        {
          v262 = fmodf((float)((float)rgl_cur_msec[0] / 100000.0) + (float)((float)*((int *)this + 2) * 0.05), 1.0);
          v263 = v260;
          if ( !*(_BYTE *)(LODWORD(v260) + 401) )
          {
            v263 = v260;
            do
              v263 = *(float *)(LODWORD(v263) + 160);
            while ( !*(_BYTE *)(LODWORD(v263) + 401) );
          }
          v264 = *(_DWORD *)(LODWORD(v263) + 440);
          if ( v264 >= 1 )
          {
            v265 = (float)(v262 * 40.0) + 100.0;
            v266 = (float)*(int *)(*(_DWORD *)(LODWORD(v263) + 436) + 4 * v264 - 4);
            if ( v265 > v266 )
              *(float *)(LODWORD(v260) + 428) = v266;
            else
              *(float *)(LODWORD(v260) + 428) = v265;
          }
          result = *(float *)v224;
          if ( *(_DWORD *)(*(_DWORD *)v224 + 520) != 1 )
          {
            *(_DWORD *)(LODWORD(result) + 520) = 1;
            *(_BYTE *)(LODWORD(result) + 781) = 0;
          }
        }
      }
    }
  }
  return result;
}
