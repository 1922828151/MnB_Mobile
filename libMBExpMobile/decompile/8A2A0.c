/*
 * func-name: _ZN5Agent27handle_combat_actions_meleeERKf
 * func-address: 0x8a2a0
 * export-type: decompile
 * callers: 0x8fac0
 * callees: 0x513d0, 0x51de4, 0x593a8, 0x6d310, 0x6ddb0, 0x6e824, 0x753c8, 0x82880, 0xfa740, 0x1aab3c, 0x2086e0
 */

char *__fastcall Agent::handle_combat_actions_melee(Agent *this, const float *a2)
{
  int v4; // r3
  int v5; // r0
  char *v6; // r1
  int v7; // r2
  bool v8; // cc
  int v9; // r11
  int v10; // r6
  int v11; // r4
  int v12; // r0
  int v13; // r1
  _QWORD *v14; // r0
  __int64 v15; // d16
  __int64 v16; // d17
  __int64 v17; // d18
  __int64 v18; // d19
  __int64 v19; // d20
  __int64 v20; // d21
  __int64 v21; // d23
  _QWORD *v22; // r1
  _QWORD *v23; // r1
  _QWORD *v24; // r1
  int v25; // r7
  __int64 v26; // d16
  __int64 v27; // d17
  __int64 v28; // d18
  __int64 v29; // d19
  __int64 v30; // d20
  __int64 v31; // d21
  __int64 v32; // d23
  _QWORD *v33; // r0
  _QWORD *v34; // r0
  _QWORD *v35; // r0
  _QWORD *v36; // r0
  __int64 v37; // d16
  __int64 v38; // d17
  __int64 v39; // d18
  __int64 v40; // d19
  __int64 v41; // d20
  __int64 v42; // d21
  __int64 v43; // d23
  int *v44; // r11
  int v45; // r1
  int v46; // r0
  int v47; // r0
  float v48; // s2
  unsigned int v49; // r0
  int v50; // r2
  _DWORD *v51; // r5
  int v52; // r0
  int v53; // r1
  int v54; // r1
  _DWORD *v55; // r9
  bool v56; // zf
  float v57; // s0
  unsigned int v58; // r0
  int v59; // r0
  int v60; // r6
  _DWORD *v61; // r4
  int v62; // r0
  int v63; // r5
  int v64; // r6
  _BOOL4 v65; // r0
  _BOOL4 v66; // r1
  _BOOL4 v67; // r0
  _BOOL4 v68; // r1
  float v69; // s0
  int v70; // r5
  _BOOL4 v71; // r0
  _BOOL4 v72; // r1
  float v73; // s0
  _BOOL4 v74; // r0
  _BOOL4 v75; // r1
  int v76; // r3
  int *v77; // r7
  int v78; // r2
  int v79; // r2
  float v80; // s0
  float v81; // s2
  bool v82; // fzf
  bool v83; // fnf
  _BOOL4 v84; // r4
  unsigned int v85; // r5
  _BOOL4 v86; // r1
  int v87; // r0
  bool v88; // zf
  float *v89; // r1
  float v90; // s0
  _BOOL4 v91; // r0
  _BOOL4 v92; // r1
  int *v93; // r1
  int *v94; // r2
  unsigned int v95; // r1
  int v96; // r0
  unsigned int v97; // r1
  int v98; // r0
  unsigned int v99; // r1
  int v100; // r0
  _DWORD *v101; // r5
  float v102; // s0
  unsigned int v103; // r0
  bool *v104; // r1
  int *v105; // r2
  unsigned int v106; // r0
  int v107; // r4
  int v108; // r0
  int v109; // r5
  float *v110; // r7
  float v111; // s18
  float v112; // r0
  float v113; // s0
  int v114; // r0
  unsigned int v115; // r1
  int v116; // r2
  int v117; // r10
  int v118; // r1
  int v119; // r7
  int v120; // r0
  bool v121; // zf
  int v122; // r9
  int v123; // r4
  int v124; // r0
  int v125; // r1
  _QWORD *v126; // r0
  __int64 v127; // d16
  __int64 v128; // d17
  __int64 v129; // d18
  __int64 v130; // d19
  __int64 v131; // d20
  __int64 v132; // d21
  __int64 v133; // d23
  _QWORD *v134; // r1
  _QWORD *v135; // r1
  _QWORD *v136; // r1
  int v137; // r6
  __int64 v138; // d16
  __int64 v139; // d17
  __int64 v140; // d18
  __int64 v141; // d19
  __int64 v142; // d20
  __int64 v143; // d21
  __int64 v144; // d23
  _QWORD *v145; // r0
  _QWORD *v146; // r0
  _QWORD *v147; // r0
  _QWORD *v148; // r0
  float *v149; // r1
  unsigned int v150; // r1
  int v151; // r0
  int v152; // r0
  __int64 v153; // d21
  __int64 v154; // d18
  __int64 v155; // d19
  __int64 v156; // d16
  __int64 v157; // d17
  __int64 v158; // d22
  __int64 v159; // d23
  char *result; // r0
  Simple_trigger_list *v161; // [sp+14h] [bp-234h]
  int v162; // [sp+30h] [bp-218h]
  int v163; // [sp+34h] [bp-214h]
  int v164; // [sp+38h] [bp-210h]
  _DWORD *v165; // [sp+3Ch] [bp-20Ch]
  int v166; // [sp+40h] [bp-208h] BYREF
  int v167; // [sp+44h] [bp-204h] BYREF
  int v168; // [sp+48h] [bp-200h] BYREF
  int v169; // [sp+4Ch] [bp-1FCh] BYREF
  int v170; // [sp+50h] [bp-1F8h] BYREF
  int v171; // [sp+54h] [bp-1F4h] BYREF
  int v172; // [sp+58h] [bp-1F0h] BYREF
  int v173; // [sp+5Ch] [bp-1ECh] BYREF
  int v174; // [sp+60h] [bp-1E8h] BYREF
  int v175; // [sp+64h] [bp-1E4h] BYREF
  int v176; // [sp+68h] [bp-1E0h] BYREF
  int v177; // [sp+6Ch] [bp-1DCh] BYREF
  int v178; // [sp+70h] [bp-1D8h] BYREF
  int v179; // [sp+74h] [bp-1D4h] BYREF
  int v180; // [sp+78h] [bp-1D0h] BYREF
  int v181; // [sp+7Ch] [bp-1CCh] BYREF
  _DWORD v182[3]; // [sp+80h] [bp-1C8h] BYREF
  float v183; // [sp+8Ch] [bp-1BCh] BYREF
  _QWORD v184[8]; // [sp+90h] [bp-1B8h] BYREF
  bool v185; // [sp+D1h] [bp-177h] BYREF
  char v186; // [sp+D2h] [bp-176h] BYREF
  bool v187; // [sp+D3h] [bp-175h] BYREF
  int v188; // [sp+D4h] [bp-174h] BYREF
  int v189; // [sp+D8h] [bp-170h] BYREF
  int v190; // [sp+DCh] [bp-16Ch] BYREF
  bool v191; // [sp+E3h] [bp-165h] BYREF
  int v192; // [sp+E4h] [bp-164h] BYREF
  int v193; // [sp+E8h] [bp-160h] BYREF
  int v194; // [sp+ECh] [bp-15Ch] BYREF
  int v195; // [sp+F0h] [bp-158h] BYREF
  int v196; // [sp+F4h] [bp-154h] BYREF
  int v197; // [sp+F8h] [bp-150h] BYREF
  int v198; // [sp+FCh] [bp-14Ch] BYREF
  _QWORD v199[8]; // [sp+100h] [bp-148h] BYREF
  _DWORD v200[6]; // [sp+140h] [bp-108h] BYREF
  __int64 v201; // [sp+158h] [bp-F0h]
  __int64 v202; // [sp+160h] [bp-E8h]
  __int64 v203; // [sp+168h] [bp-E0h]
  __int64 v204; // [sp+170h] [bp-D8h]
  int v205; // [sp+178h] [bp-D0h]
  int v206; // [sp+17Ch] [bp-CCh]
  int v207; // [sp+180h] [bp-C8h]
  float v208; // [sp+184h] [bp-C4h]
  int v209; // [sp+188h] [bp-C0h]
  int v210; // [sp+18Ch] [bp-BCh]
  int v211; // [sp+190h] [bp-B8h]
  int v212; // [sp+198h] [bp-B0h]
  char v213; // [sp+19Ch] [bp-ACh]
  char v214; // [sp+19Dh] [bp-ABh]
  char v215; // [sp+19Eh] [bp-AAh]
  int v216; // [sp+1C0h] [bp-88h]
  int v217; // [sp+1C8h] [bp-80h] BYREF
  int v218; // [sp+1CCh] [bp-7Ch] BYREF
  __int64 v219; // [sp+1D0h] [bp-78h] BYREF
  __int64 v220; // [sp+1D8h] [bp-70h]
  __int64 v221; // [sp+1E0h] [bp-68h]
  __int64 v222; // [sp+1E8h] [bp-60h]
  __int64 v223; // [sp+1F0h] [bp-58h]
  __int64 v224; // [sp+1F8h] [bp-50h]
  __int64 v225; // [sp+200h] [bp-48h]
  __int64 v226; // [sp+208h] [bp-40h]

  v4 = -1;
  v200[0] = 0;
  v200[1] = -1;
  memset(&v200[2], 0, 12);
  v201 = 1065353216;
  LODWORD(v202) = 0;
  v203 = 1065353216;
  v204 = v202;
  v205 = 0;
  v207 = 0;
  v210 = 0;
  v211 = -1;
  v212 = 0;
  v208 = 0.0;
  v209 = 0;
  v213 = 0;
  v216 = 0;
  v206 = 1;
  v214 = 0;
  v215 = 0;
  v5 = *((_DWORD *)this + 304);
  if ( v5 >= 0 )
  {
    v6 = (char *)this + 8 * v5;
    v7 = *((_DWORD *)v6 + 281);
    v8 = v7 < 0;
    if ( v7 >= 0 )
    {
      v4 = *((_DWORD *)v6 + 281);
      v8 = v4 < 0;
    }
    if ( !v8 && *((_DWORD *)this + v5 + 309) )
      v4 += (*(_DWORD *)(item_kinds + 3120 * v4 + 3016) >> 29) & 1;
  }
  v162 = v4;
  v9 = *(_DWORD *)(*((_DWORD *)this + 318) + 696);
  if ( !*(_BYTE *)(v9 + 88) )
  {
    if ( *(_DWORD *)(v9 + 112) )
    {
      if ( *(int *)v9 >= 1 )
      {
        v10 = 0;
        v11 = 504;
        do
        {
          v12 = *(_DWORD *)(v9 + 4);
          v13 = *(_DWORD *)(v12 + v11);
          if ( v13 == -1 )
          {
            v14 = (_QWORD *)(v12 + v11);
            v15 = *(_QWORD *)((char *)v14 - 404);
            v16 = *(_QWORD *)((char *)v14 - 396);
            v17 = *(_QWORD *)((char *)v14 - 420);
            v18 = *(_QWORD *)((char *)v14 - 412);
            v19 = *(_QWORD *)((char *)v14 - 436);
            v20 = *(_QWORD *)((char *)v14 - 428);
            v21 = *(_QWORD *)((char *)v14 - 380);
            v22 = (_QWORD *)((char *)v14 - 324);
            *v22 = *(_QWORD *)((char *)v14 - 388);
            v22[1] = v21;
            v23 = (_QWORD *)((char *)v14 - 340);
            *v23 = v15;
            v23[1] = v16;
            v24 = (_QWORD *)((char *)v14 - 356);
            v14 = (_QWORD *)((char *)v14 - 372);
            *v24 = v17;
            v24[1] = v18;
            *v14 = v19;
            v14[1] = v20;
          }
          else
          {
            v25 = v12 + v11;
            rglMatrix_frame::transform_to_parent(
              (float *)&v219,
              (float *)(v12 + 532 * v13 + 132),
              (float *)(v12 + v11 - 436));
            v26 = v219;
            v27 = v220;
            v28 = v223;
            v29 = v224;
            v30 = v221;
            v31 = v222;
            v32 = v226;
            v33 = (_QWORD *)(v25 - 324);
            *v33 = v225;
            v33[1] = v32;
            v34 = (_QWORD *)(v25 - 340);
            *v34 = v28;
            v34[1] = v29;
            v35 = (_QWORD *)(v25 - 356);
            *v35 = v30;
            v35[1] = v31;
            v36 = (_QWORD *)(v25 - 372);
            *v36 = v26;
            v36[1] = v27;
          }
          v11 += 532;
          ++v10;
        }
        while ( v10 < *(_DWORD *)v9 );
      }
      *(_DWORD *)(v9 + 92) = 0;
      *(_BYTE *)(v9 + 88) = 1;
    }
    else
    {
      rglSkeleton::setup_frames_dynamic((rglSkeleton *)v9);
    }
  }
  v165 = (_DWORD *)((char *)this + 392);
  rglMatrix_frame::transform_to_parent((float *)v199, (float *)this + 49, (float *)(*(_DWORD *)(v9 + 4) + 10240));
  v37 = v199[2];
  v38 = v199[3];
  v39 = v199[0];
  v40 = v199[1];
  v41 = v199[4];
  v42 = v199[5];
  v43 = v199[7];
  *((_QWORD *)this + 67) = v199[6];
  *((_QWORD *)this + 68) = v43;
  *((_QWORD *)this + 65) = v41;
  *((_QWORD *)this + 66) = v42;
  *((_QWORD *)this + 63) = v37;
  *((_QWORD *)this + 64) = v38;
  *((_QWORD *)this + 61) = v39;
  *((_QWORD *)this + 62) = v40;
  v44 = (int *)((char *)this + 23188);
  v45 = v162;
  v164 = item_kinds;
  v46 = *((_DWORD *)this + 220);
  if ( v162 < 0 )
    v45 = 0;
  v163 = v45;
  if ( v46 == -1 )
  {
    *v44 = 0;
    *((_BYTE *)this + 710) = 0;
LABEL_21:
    v47 = *((_DWORD *)this + 5798);
    if ( (!v47 || v47 == 1 && (*((_DWORD *)this + 6057) & 0x3E000) == 0)
      && (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 186)] - *((_QWORD *)this + 94))
               / 100000.0) >= 0.0 )
    {
      if ( dword_451418 && (*((_BYTE *)this + 292) & 1) == 0 && *((int *)this + 68) < 0 )
      {
        *((_DWORD *)this + 6057) &= 0xFFFFE1FF;
      }
      else
      {
        v48 = *a2 + *((float *)this + 5935);
        if ( v48 > 1.0 )
          v48 = 1.0;
        *((float *)this + 5935) = v48;
        *((_DWORD *)this + 102) = 1065353216;
        v49 = *((_DWORD *)this + 6057);
        if ( (v49 & 0x1E00) != 0 && (v49 & 0x3E000) == 0 )
        {
          if ( *((_DWORD *)this + 152) == 1 )
          {
            v50 = 0;
            if ( (v49 & 0x1000) == 0 )
            {
              v50 = 3;
              if ( (v49 & 0x800) == 0 )
              {
                v50 = 2;
                if ( (v49 & 0x200) == 0 )
                  v50 = (v49 >> 10) & 1;
              }
            }
            *((_DWORD *)this + 5811) = v50;
            v198 = 0;
            v51 = (_DWORD *)((char *)this + 23236);
            Agent::get_attack_action(this, &v198, (int *)this + 5811, (int *)this + 5809, (int *)this + 5810);
            v52 = *((_DWORD *)this + 5811);
          }
          else
          {
            v52 = *((_DWORD *)this + 5811);
            v51 = (_DWORD *)((char *)this + 23236);
            *((_DWORD *)this + 98) = v52;
          }
          *v165 = v52;
          if ( *v51 != -1 )
          {
            *((_DWORD *)this + 5795) = *v51;
            *((_DWORD *)this + 5796) = *((_DWORD *)this + 5810);
            *v44 = 1;
            v197 = 1;
            Agent::set_action_channel(this, &v197, (int *)this + 5795);
            *((_DWORD *)this + 5798) = 0;
            *((_DWORD *)this + 200) = 0;
            if ( *((_DWORD *)this + 152) != 1
              && *((int *)this + 68) < 0
              && *((_BYTE *)this + 708)
              && (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 6026)]
                                        - *((_QWORD *)this + 3014))
                       / 100000.0) > 0.0
              && (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 182)] - *((_QWORD *)this + 92))
                       / 100000.0) > 5.0 )
            {
              *((_BYTE *)this + 710) = 1;
              *((_QWORD *)this + 90) = *(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 178)] + 200000LL;
            }
          }
        }
      }
    }
    goto LABEL_82;
  }
  v53 = *v44;
  if ( *v44 != 1 )
  {
    *((_BYTE *)this + 710) = 0;
    if ( v53 )
      goto LABEL_82;
    goto LABEL_21;
  }
  if ( dword_451418 && (*((_BYTE *)this + 292) & 1) == 0 && *((int *)this + 68) < 0 )
  {
    *v44 = 0;
    v196 = 1;
    v195 = -536870927;
    Agent::set_action_channel(this, &v196, &v195);
    goto LABEL_82;
  }
  v55 = (_DWORD *)((char *)this + 23180);
  v54 = *((_DWORD *)this + 5795);
  v56 = v46 == v54;
  if ( v46 != v54 )
    v56 = *((_DWORD *)this + 221) == v54;
  if ( !v56 )
  {
    v193 = -15;
    v194 = 1;
    Agent::set_action_channel(this, &v194, &v193);
    v192 = 1;
    Agent::set_action_channel(this, &v192, (int *)this + 5795);
    goto LABEL_82;
  }
  if ( *((float *)this + 227) <= 0.99 )
  {
    *((_DWORD *)this + 102) = 1065353216;
    *((_DWORD *)this + 103) = 0;
  }
  else
  {
    *((float *)this + 103) = *a2 + *((float *)this + 103);
    v57 = *((float *)this + 102) + (float)(*a2 * 0.8);
    *((float *)this + 102) = v57;
    if ( v57 < 1.0 )
    {
      v57 = v57 + (float)(*a2 * 0.6);
      *((float *)this + 102) = v57;
    }
    if ( v57 > 1.3 )
    {
      *((_DWORD *)this + 102) = 1067869798;
      if ( *((_BYTE *)this + 710) )
      {
        if ( (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 178)] - *((_QWORD *)this + 90))
                   / 100000.0) > 0.0
          && *((_DWORD *)this + 152) != 1 )
        {
          v191 = 1;
          v58 = *((_DWORD *)this + 11);
          if ( dword_27321F4 <= v58 )
          {
            LODWORD(v219) = -1;
          }
          else
          {
            LODWORD(v219) = *(_DWORD *)(dword_27321E8 + 736 * v58 + 704);
            if ( (int)v219 >= 0 )
              Agent::make_voice_sound(this, &v191, (int *)&v219, 0);
          }
          *((_QWORD *)this + 3014) = *(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 6026)] + 3000000LL;
          *((_BYTE *)this + 710) = 0;
        }
      }
    }
  }
  if ( *((_DWORD *)this + 152) != 1 )
  {
    v59 = *((_DWORD *)this + 220);
    if ( v59 == *v55 )
    {
      v60 = *((_DWORD *)this + 5809);
      if ( v60 != v59 && (*((_BYTE *)this + 24229) & 0x1E) != 0 )
      {
        v61 = (_DWORD *)((char *)this + 23200);
        if ( (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5800)] - *((_QWORD *)this + 2901))
                   / 100000.0) > 0.4
          && *((float *)this + 227) < 0.3 )
        {
          *((_DWORD *)this + 98) = *((_DWORD *)this + 5811);
          if ( v60 != -1 )
          {
            *v55 = v60;
            *((_DWORD *)this + 5796) = *((_DWORD *)this + 5810);
            v190 = 1;
            Agent::set_action_channel(this, &v190, (int *)this + 5795);
            v62 = rgl_cur_msec[2 * *v61 + 1];
            *((_DWORD *)this + 5802) = rgl_cur_msec[2 * *v61];
            *((_DWORD *)this + 5803) = v62;
          }
        }
        goto LABEL_82;
      }
    }
  }
  if ( (*((_BYTE *)this + 24229) & 0x1E) != 0 )
    goto LABEL_82;
  v63 = *((_DWORD *)this + 220);
  if ( v63 != *v55 || *((float *)this + 227) <= 0.99 )
    goto LABEL_82;
  if ( *((_DWORD *)this + 5796) != -1 )
  {
    v189 = 1;
    Agent::set_action_channel(this, &v189, (int *)this + 5796);
    *v44 = 2;
    v188 = 3;
    v187 = 1;
    Agent::setup_sound_sample((int)this, (unsigned int *)&v188, &v187);
    if ( *((_DWORD *)this + 68) != -1 )
    {
      v101 = (_DWORD *)((char *)this + 408);
      goto LABEL_302;
    }
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v101 = (_DWORD *)((char *)this + 408);
    if ( (float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u) / 15817.0) >= (float)((float)(*((float *)this + 102)
                                                                                                + -1.0)
                                                                                        * 3.5) )
      goto LABEL_302;
    v102 = (float)(((((unsigned int)&loc_269EC0
                    + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                    + 3) >> 16)
                  & 0x7FFF)
                 % 0x3DC9)
         / 15817.0;
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    if ( v102 >= 0.3 )
    {
      v185 = 1;
      v106 = *((_DWORD *)this + 11);
      if ( dword_27321F4 > v106 )
      {
        v218 = *(_DWORD *)(dword_27321E8 + 736 * v106 + 700);
        if ( v218 < 0 )
          goto LABEL_302;
        v104 = &v185;
        v105 = &v218;
        goto LABEL_276;
      }
      v218 = -1;
    }
    else
    {
      v186 = 1;
      v103 = *((_DWORD *)this + 11);
      if ( dword_27321F4 > v103 )
      {
        v217 = *(_DWORD *)(dword_27321E8 + 736 * v103 + 696);
        if ( v217 < 0 )
          goto LABEL_302;
        v104 = (bool *)&v186;
        v105 = &v217;
LABEL_276:
        Agent::make_voice_sound(this, v104, v105, 0);
        goto LABEL_302;
      }
      v217 = -1;
    }
LABEL_302:
    v107 = 0;
    v108 = v164 + 3120 * v163;
    *((_DWORD *)this + 118) = -879192448;
    *((_DWORD *)this + 134) = -879192448;
    *((_DWORD *)this + 99) = 0;
    *((_DWORD *)this + 100) = 0;
    *((_DWORD *)this + 104) = 0;
    *((_DWORD *)this + 101) = 0;
    *((_DWORD *)this + 105) = 0;
    *v101 = 1065353216;
    v109 = *(_DWORD *)(v108 + 3108);
    v161 = (Simple_trigger_list *)(v108 + 3108);
    if ( v109 < 1 )
      goto LABEL_82;
    v110 = *(float **)(v108 + 3112);
    while ( 1 )
    {
      v111 = *v110;
      v112 = floorf(*v110);
      v113 = v111 - v112;
      v114 = (int)v112;
      if ( v113 > 0.5 )
        ++v114;
      if ( v114 == -51 )
        break;
      ++v107;
      v110 += 44;
      if ( v107 >= v109 )
        goto LABEL_82;
    }
    *(unsigned __int32 *)((char *)&stru_194F8.st_value + cur_game) = *((_DWORD *)this + 2);
    *(_DWORD *)(cur_game + 103680) = *((_DWORD *)this + 163);
    *(_DWORD *)(cur_game + 103692) = *((_DWORD *)this + 304);
    v115 = *(_DWORD *)(cur_game + 103692);
    v116 = -1;
    if ( v115 <= 4 )
      v116 = dword_3A2C70[v115];
    v117 = 14;
    *(_DWORD *)(cur_game + 103684) = *((_DWORD *)this + v116 + 237);
    v118 = *(_DWORD *)(v164 + 3120 * v163 + 3016);
    v119 = *(_DWORD *)(*((_DWORD *)this + 318) + 696);
    v120 = v118 & 0xF00;
    if ( (v118 & 0xF00) != 0 )
    {
      if ( v120 == 256 )
      {
LABEL_358:
        if ( !*(_BYTE *)(v119 + 88) )
        {
          if ( *(_DWORD *)(v119 + 112) )
          {
            if ( *(int *)v119 >= 1 )
            {
              v122 = 0;
              v123 = 504;
              do
              {
                v124 = *(_DWORD *)(v119 + 4);
                v125 = *(_DWORD *)(v124 + v123);
                if ( v125 == -1 )
                {
                  v126 = (_QWORD *)(v124 + v123);
                  v127 = *(_QWORD *)((char *)v126 - 404);
                  v128 = *(_QWORD *)((char *)v126 - 396);
                  v129 = *(_QWORD *)((char *)v126 - 420);
                  v130 = *(_QWORD *)((char *)v126 - 412);
                  v131 = *(_QWORD *)((char *)v126 - 436);
                  v132 = *(_QWORD *)((char *)v126 - 428);
                  v133 = *(_QWORD *)((char *)v126 - 380);
                  v134 = (_QWORD *)((char *)v126 - 324);
                  *v134 = *(_QWORD *)((char *)v126 - 388);
                  v134[1] = v133;
                  v135 = (_QWORD *)((char *)v126 - 340);
                  *v135 = v127;
                  v135[1] = v128;
                  v136 = (_QWORD *)((char *)v126 - 356);
                  v126 = (_QWORD *)((char *)v126 - 372);
                  *v136 = v129;
                  v136[1] = v130;
                  *v126 = v131;
                  v126[1] = v132;
                }
                else
                {
                  v137 = v124 + v123;
                  rglMatrix_frame::transform_to_parent(
                    (float *)&v219,
                    (float *)(v124 + 532 * v125 + 132),
                    (float *)(v124 + v123 - 436));
                  v138 = v219;
                  v139 = v220;
                  v140 = v223;
                  v141 = v224;
                  v142 = v221;
                  v143 = v222;
                  v144 = v226;
                  v145 = (_QWORD *)(v137 - 324);
                  *v145 = v225;
                  v145[1] = v144;
                  v146 = (_QWORD *)(v137 - 340);
                  *v146 = v140;
                  v146[1] = v141;
                  v147 = (_QWORD *)(v137 - 356);
                  *v147 = v142;
                  v147[1] = v143;
                  v148 = (_QWORD *)(v137 - 372);
                  *v148 = v138;
                  v148[1] = v139;
                }
                v123 += 532;
                ++v122;
              }
              while ( v122 < *(_DWORD *)v119 );
            }
            v44 = (int *)((char *)this + 23188);
            *(_DWORD *)(v119 + 92) = 0;
            *(_BYTE *)(v119 + 88) = 1;
          }
          else
          {
            rglSkeleton::setup_frames_dynamic(*(rglSkeleton **)(*((_DWORD *)this + 318) + 696));
          }
        }
        rglMatrix_frame::transform_to_parent(
          (float *)v184,
          (float *)this + 49,
          (float *)(*(_DWORD *)(v119 + 4) + 532 * v117 + 132));
        *(_QWORD *)&dword_7B2590 = v184[6];
        *(_QWORD *)&flt_7B2598 = v184[7];
        *(_QWORD *)&dword_7B2580 = v184[4];
        *(_QWORD *)&dword_7B2588 = v184[5];
        *(_QWORD *)&dword_7B2570 = v184[2];
        *(_QWORD *)&dword_7B2578 = v184[3];
        *(_QWORD *)&dword_7B2560 = v184[0];
        *(_QWORD *)&dword_7B2568 = v184[1];
        LODWORD(qword_7B2060) = *((_DWORD *)this + 2);
        qword_7B2060 = (int)qword_7B2060;
        Simple_trigger_list::tick(v161, -51);
LABEL_82:
        v64 = *v44;
        v63 = *((_DWORD *)this + 220);
        if ( *v44 == 2 )
        {
          v64 = 2;
          if ( v63 == *((_DWORD *)this + 221)
            && v63 == *((_DWORD *)this + 5796)
            && (!*v165 || *((float *)this + 227) > 0.1) )
          {
            goto LABEL_95;
          }
        }
        goto LABEL_87;
      }
      if ( v120 == 512 )
      {
        v117 = 19;
        goto LABEL_358;
      }
      v117 = -1;
      v121 = v120 == 768;
    }
    else
    {
      if ( (unsigned __int8)v118 == 8 )
        goto LABEL_358;
      v117 = -1;
      if ( (unsigned int)(unsigned __int8)v118 - 2 < 3
        || (unsigned __int8)v118 == 9
        || (unsigned __int8)v118 == 10
        || (unsigned __int8)v118 == 16
        || (unsigned __int8)v118 == 17 )
      {
        v117 = 19;
      }
      v121 = (unsigned __int8)v118 == 7;
    }
    if ( v121 )
      v117 = 12;
    goto LABEL_358;
  }
  v64 = 0;
  *v44 = 0;
LABEL_87:
  v65 = 0;
  v66 = 0;
  if ( (v63 & 0xFFFFFFFE) == 0x84 )
    v66 = (*((_DWORD *)this + 221) & 0xFFFFFFFE) == 132;
  if ( v63 == 476 )
    v65 = *((_DWORD *)this + 221) == 476;
  if ( !v66 && !v65
    || *(float *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 72) + 200) <= 0.1
    || *((int *)this + 68) >= 0
    && (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5976)] - *((_QWORD *)this + 2989))
             / 100000.0) <= 2.0 )
  {
    if ( v64 == 7 )
    {
      if ( v63 == -1 )
        goto LABEL_507;
      v80 = 0.9;
    }
    else
    {
      if ( v64 == 4 )
      {
        if ( v63 == -1 )
          goto LABEL_507;
      }
      else if ( v64 != 3 )
      {
        goto LABEL_509;
      }
      v80 = 0.99;
    }
    v81 = *((float *)this + 227);
    v82 = v81 == v80;
    v83 = v81 < v80;
    goto LABEL_506;
  }
LABEL_95:
  v67 = 0;
  v68 = 0;
  if ( (v63 & 0xFFFFFFFE) == 0x84 )
    v68 = (*((_DWORD *)this + 221) & 0xFFFFFFFE) == 132;
  if ( v63 == 476 )
    v67 = *((_DWORD *)this + 221) == 476;
  if ( (v68 || v67) && *(float *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 72) + 200) > 0.1 )
  {
    *v165 = 0;
    v69 = (float)(((((unsigned int)&loc_269EC0
                   + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                   + 3) >> 16)
                 & 0x7FFF)
                % 0x3DC9)
        / 15817.0;
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    if ( v69 < 0.05 )
      *(_QWORD *)((char *)this + 396) = 0;
  }
  v70 = *((_DWORD *)this + 220);
  v71 = 0;
  v72 = 0;
  if ( (v70 & 0xFFFFFFFE) == 0x84 )
    v72 = (*((_DWORD *)this + 221) & 0xFFFFFFFE) == 132;
  if ( v70 == 476 )
    v71 = *((_DWORD *)this + 221) == 476;
  if ( !v72 && !v71
    || *(float *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 72) + 200) <= 0.1
    || *((int *)this + 68) >= 0
    && (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *((_DWORD *)this + 5976)] - *((_QWORD *)this + 2989))
             / 100000.0) <= 2.0 )
  {
    v73 = *((float *)this + 227);
    if ( v73 >= 0.9 || *v165 && v73 <= 0.2 )
      goto LABEL_505;
  }
  v74 = 0;
  v75 = 0;
  if ( (v70 & 0xFFFFFFFE) == 0x84 )
    v75 = (*((_DWORD *)this + 221) & 0xFFFFFFFE) == 132;
  if ( v70 == 476 )
    v74 = *((_DWORD *)this + 221) == 476;
  if ( (v75 || v74) && *(float *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 72) + 200) > 0.1 )
    *((_DWORD *)this + 102) = 1065353216;
  v76 = *((_DWORD *)this + 304);
  if ( v76 < 0 || (v77 = (int *)((char *)this + 8 * v76), v77[281] < 0) )
  {
    v79 = -1;
    goto LABEL_137;
  }
  v78 = v77[281];
  v182[1] = v77[282];
  v182[0] = v78;
  if ( v78 >= 0 && *((_DWORD *)this + v76 + 309) && (*(_BYTE *)(item_kinds + 3120 * v78 + 3019) & 0x20) != 0 )
  {
    v79 = v78 + 1;
LABEL_137:
    v182[0] = v79;
  }
  v84 = 0;
  v85 = Mission::check_attack_clsn(cur_mission, (char *)this + 8, v182, 0, v200, v165, &v183);
  if ( v85 )
  {
    if ( (*((_DWORD *)this + 220) & 0xFFFFFFFE) == 0x84 )
      v84 = (*((_DWORD *)this + 221) & 0xFFFFFFFE) == 132;
    v86 = 0;
    if ( *((_DWORD *)this + 220) == 476 )
      v86 = *((_DWORD *)this + 221) == 476;
    if ( (v84 || v86) && *(float *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 72) + 200) > 0.1 )
    {
      if ( *((int *)this + 68) < 0 )
      {
        v181 = 1;
        v180 = 477;
        Agent::set_action_channel(this, &v181, &v180);
      }
      else
      {
        v179 = 1;
        v178 = 128;
        Agent::set_action_channel(this, &v179, &v178);
        v87 = rgl_cur_msec[2 * *((_DWORD *)this + 5976)];
        *((_DWORD *)this + 5979) = rgl_cur_msec[2 * *((_DWORD *)this + 5976) + 1];
        *((_DWORD *)this + 5978) = v87;
        if ( *((float *)this + 199) > 0.0 )
          *((_DWORD *)this + 199) = 0;
      }
    }
  }
  if ( v85 - 5 < 3 || v85 == 3 )
    goto LABEL_603;
  v88 = v85 == 4;
  if ( v85 != 4 )
    v88 = v85 == 9;
  if ( v88 || v85 == 8 )
  {
LABEL_603:
    if ( *v165 )
    {
      if ( (*(_BYTE *)(v164 + 3120 * v163 + 3022) & 0x20) != 0 )
      {
        v89 = &flt_8B490;
        if ( *v165 == 3 )
          v89 = &flt_8B494;
        v90 = *v89;
      }
      else
      {
        v90 = 0.0;
      }
    }
    else
    {
      v90 = 0.2;
    }
    v91 = 0;
    v92 = 0;
    if ( (*((_DWORD *)this + 220) & 0xFFFFFFFE) == 0x84 )
      v92 = (*((_DWORD *)this + 221) & 0xFFFFFFFE) == 132;
    if ( *((_DWORD *)this + 220) == 476 )
      v91 = *((_DWORD *)this + 221) == 476;
    if ( (v92 || v91) && *(float *)(*(_DWORD *)(*(_DWORD *)(*((_DWORD *)this + 318) + 696) + 72) + 200) > 0.1 )
    {
      if ( *((int *)this + 68) < 0 )
      {
        v93 = &v177;
        v177 = 1;
        v176 = 477;
        v94 = &v176;
      }
      else
      {
        v93 = &v175;
        v175 = 1;
        v174 = 128;
        v94 = &v174;
      }
LABEL_487:
      Agent::set_action_channel(this, v93, v94);
      goto LABEL_488;
    }
    if ( v85 <= 9 )
    {
      if ( ((1 << v85) & 0x338) != 0 )
      {
        Agent::add_stun(this, v90 + (float)(v183 * 0.35));
        v95 = *((_DWORD *)this + 5796);
        v96 = -1;
        if ( v95 > 0x1DE )
        {
          switch ( v95 )
          {
            case 0x1DFu:
              v96 = 482;
              break;
            case 0x1E5u:
              v96 = 488;
              break;
            case 0x1EAu:
              v96 = 493;
              break;
          }
        }
        else if ( v95 >> 1 > 0x98 )
        {
          if ( v95 == 306 )
            v96 = 308;
        }
        else if ( v95 > 0x12C )
        {
          if ( v95 == 301 )
            v96 = 303;
        }
        else if ( v95 >> 3 > 0x24 )
        {
          if ( v95 == 296 )
            v96 = 298;
        }
        else if ( v95 > 0x122 )
        {
          if ( v95 == 291 )
            v96 = 293;
        }
        else if ( v95 > 0xCD )
        {
          if ( v95 > 0xD2 )
          {
            if ( v95 >> 1 > 0x8E )
            {
              if ( v95 == 286 )
                v96 = 288;
            }
            else if ( v95 > 0xD7 )
            {
              if ( v95 > 0xDC )
              {
                if ( v95 > 0x118 )
                {
                  if ( v95 == 281 )
                    v96 = 283;
                }
                else if ( v95 > 0xE1 )
                {
                  if ( v95 > 0xE6 )
                  {
                    if ( v95 >> 2 > 0x44 )
                    {
                      if ( v95 == 276 )
                        v96 = 278;
                    }
                    else if ( v95 > 0xEB )
                    {
                      if ( v95 > 0xF0 )
                      {
                        if ( v95 > 0xF5 )
                        {
                          if ( v95 > 0xFA )
                          {
                            if ( v95 > 0xFF )
                            {
                              if ( v95 > 0x104 )
                              {
                                switch ( v95 )
                                {
                                  case 0x105u:
                                    v96 = 263;
                                    break;
                                  case 0x10Au:
                                    v96 = 268;
                                    break;
                                  case 0x10Fu:
                                    v96 = 273;
                                    break;
                                }
                              }
                              else if ( v95 == 256 )
                              {
                                v96 = 258;
                              }
                            }
                            else if ( v95 == 251 )
                            {
                              v96 = 253;
                            }
                          }
                          else if ( v95 == 246 )
                          {
                            v96 = 248;
                          }
                        }
                        else if ( v95 == 241 )
                        {
                          v96 = 243;
                        }
                      }
                      else if ( v95 == 236 )
                      {
                        v96 = 238;
                      }
                    }
                    else if ( v95 == 231 )
                    {
                      v96 = 233;
                    }
                  }
                  else if ( v95 == 226 )
                  {
                    v96 = 228;
                  }
                }
                else if ( v95 == 221 )
                {
                  v96 = 223;
                }
              }
              else if ( v95 == 216 )
              {
                v96 = 218;
              }
            }
            else if ( v95 == 211 )
            {
              v96 = 213;
            }
          }
          else if ( v95 == 206 )
          {
            v96 = 208;
          }
        }
        else if ( v95 == 201 )
        {
          v96 = 203;
        }
        v173 = v96;
        v172 = 1;
        v93 = &v172;
        v94 = &v173;
        goto LABEL_487;
      }
      if ( v85 == 6 )
      {
        Agent::add_stun(this, v90 + (float)(v183 * 0.5));
        v97 = *((_DWORD *)this + 5796);
        v98 = -1;
        if ( v97 > 0x1DE )
        {
          switch ( v97 )
          {
            case 0x1DFu:
              v98 = 481;
              break;
            case 0x1E5u:
              v98 = 487;
              break;
            case 0x1EAu:
              v98 = 492;
              break;
          }
        }
        else if ( v97 >> 1 > 0x98 )
        {
          if ( v97 == 306 )
            v98 = 309;
        }
        else if ( v97 > 0x12C )
        {
          if ( v97 == 301 )
            v98 = 304;
        }
        else if ( v97 >> 3 > 0x24 )
        {
          if ( v97 == 296 )
            v98 = 299;
        }
        else if ( v97 > 0x122 )
        {
          if ( v97 == 291 )
            v98 = 294;
        }
        else if ( v97 > 0xCD )
        {
          if ( v97 > 0xD2 )
          {
            if ( v97 >> 1 > 0x8E )
            {
              if ( v97 == 286 )
                v98 = 289;
            }
            else if ( v97 > 0xD7 )
            {
              if ( v97 > 0xDC )
              {
                if ( v97 > 0x118 )
                {
                  if ( v97 == 281 )
                    v98 = 284;
                }
                else if ( v97 > 0xE1 )
                {
                  if ( v97 > 0xE6 )
                  {
                    if ( v97 >> 2 > 0x44 )
                    {
                      if ( v97 == 276 )
                        v98 = 279;
                    }
                    else if ( v97 > 0xEB )
                    {
                      if ( v97 > 0xF0 )
                      {
                        if ( v97 > 0xF5 )
                        {
                          if ( v97 > 0xFA )
                          {
                            if ( v97 > 0xFF )
                            {
                              if ( v97 > 0x104 )
                              {
                                switch ( v97 )
                                {
                                  case 0x105u:
                                    v98 = 264;
                                    break;
                                  case 0x10Au:
                                    v98 = 269;
                                    break;
                                  case 0x10Fu:
                                    v98 = 274;
                                    break;
                                }
                              }
                              else if ( v97 == 256 )
                              {
                                v98 = 259;
                              }
                            }
                            else if ( v97 == 251 )
                            {
                              v98 = 254;
                            }
                          }
                          else if ( v97 == 246 )
                          {
                            v98 = 249;
                          }
                        }
                        else if ( v97 == 241 )
                        {
                          v98 = 244;
                        }
                      }
                      else if ( v97 == 236 )
                      {
                        v98 = 239;
                      }
                    }
                    else if ( v97 == 231 )
                    {
                      v98 = 234;
                    }
                  }
                  else if ( v97 == 226 )
                  {
                    v98 = 229;
                  }
                }
                else if ( v97 == 221 )
                {
                  v98 = 224;
                }
              }
              else if ( v97 == 216 )
              {
                v98 = 219;
              }
            }
            else if ( v97 == 211 )
            {
              v98 = 214;
            }
          }
          else if ( v97 == 206 )
          {
            v98 = 209;
          }
        }
        else if ( v97 == 201 )
        {
          v98 = 204;
        }
        v171 = v98;
        v170 = 1;
        v93 = &v170;
        v94 = &v171;
        goto LABEL_487;
      }
      if ( v85 == 7 )
      {
        Agent::add_stun(this, v183 * 0.4);
        v99 = *((_DWORD *)this + 5796);
        v100 = -1;
        if ( v99 > 0x1DE )
        {
          switch ( v99 )
          {
            case 0x1DFu:
              v100 = 482;
              break;
            case 0x1E5u:
              v100 = 488;
              break;
            case 0x1EAu:
              v100 = 493;
              break;
          }
        }
        else if ( v99 >> 1 > 0x98 )
        {
          if ( v99 == 306 )
            v100 = 308;
        }
        else if ( v99 > 0x12C )
        {
          if ( v99 == 301 )
            v100 = 303;
        }
        else if ( v99 >> 3 > 0x24 )
        {
          if ( v99 == 296 )
            v100 = 298;
        }
        else if ( v99 > 0x122 )
        {
          if ( v99 == 291 )
            v100 = 293;
        }
        else if ( v99 > 0xCD )
        {
          if ( v99 > 0xD2 )
          {
            if ( v99 >> 1 > 0x8E )
            {
              if ( v99 == 286 )
                v100 = 288;
            }
            else if ( v99 > 0xD7 )
            {
              if ( v99 > 0xDC )
              {
                if ( v99 > 0x118 )
                {
                  if ( v99 == 281 )
                    v100 = 283;
                }
                else if ( v99 > 0xE1 )
                {
                  if ( v99 > 0xE6 )
                  {
                    if ( v99 >> 2 > 0x44 )
                    {
                      if ( v99 == 276 )
                        v100 = 278;
                    }
                    else if ( v99 > 0xEB )
                    {
                      if ( v99 > 0xF0 )
                      {
                        if ( v99 > 0xF5 )
                        {
                          if ( v99 > 0xFA )
                          {
                            if ( v99 > 0xFF )
                            {
                              if ( v99 > 0x104 )
                              {
                                switch ( v99 )
                                {
                                  case 0x105u:
                                    v100 = 263;
                                    break;
                                  case 0x10Au:
                                    v100 = 268;
                                    break;
                                  case 0x10Fu:
                                    v100 = 273;
                                    break;
                                }
                              }
                              else if ( v99 == 256 )
                              {
                                v100 = 258;
                              }
                            }
                            else if ( v99 == 251 )
                            {
                              v100 = 253;
                            }
                          }
                          else if ( v99 == 246 )
                          {
                            v100 = 248;
                          }
                        }
                        else if ( v99 == 241 )
                        {
                          v100 = 243;
                        }
                      }
                      else if ( v99 == 236 )
                      {
                        v100 = 238;
                      }
                    }
                    else if ( v99 == 231 )
                    {
                      v100 = 233;
                    }
                  }
                  else if ( v99 == 226 )
                  {
                    v100 = 228;
                  }
                }
                else if ( v99 == 221 )
                {
                  v100 = 223;
                }
              }
              else if ( v99 == 216 )
              {
                v100 = 218;
              }
            }
            else if ( v99 == 211 )
            {
              v100 = 213;
            }
          }
          else if ( v99 == 206 )
          {
            v100 = 208;
          }
        }
        else if ( v99 == 201 )
        {
          v100 = 203;
        }
        v93 = &v168;
        v94 = &v169;
        v169 = v100;
        v168 = 1;
        goto LABEL_487;
      }
    }
LABEL_488:
    *v44 = 4;
  }
  if ( v85 == 1 )
  {
    v149 = &flt_451374;
    if ( !off_7B8FDC )
      v149 = &flt_451370;
    if ( v208 >= *v149 || v162 < 0 )
    {
      v152 = 3;
    }
    else
    {
      v150 = *((_DWORD *)this + 5796);
      v151 = -1;
      if ( v150 > 0x1DE )
      {
        switch ( v150 )
        {
          case 0x1DFu:
            v151 = 482;
            break;
          case 0x1E5u:
            v151 = 488;
            break;
          case 0x1EAu:
            v151 = 493;
            break;
        }
      }
      else if ( v150 >> 1 > 0x98 )
      {
        if ( v150 == 306 )
          v151 = 308;
      }
      else if ( v150 > 0x12C )
      {
        if ( v150 == 301 )
          v151 = 303;
      }
      else if ( v150 >> 3 > 0x24 )
      {
        if ( v150 == 296 )
          v151 = 298;
      }
      else if ( v150 > 0x122 )
      {
        if ( v150 == 291 )
          v151 = 293;
      }
      else if ( v150 > 0xCD )
      {
        if ( v150 > 0xD2 )
        {
          if ( v150 >> 1 > 0x8E )
          {
            if ( v150 == 286 )
              v151 = 288;
          }
          else if ( v150 > 0xD7 )
          {
            if ( v150 > 0xDC )
            {
              if ( v150 > 0x118 )
              {
                if ( v150 == 281 )
                  v151 = 283;
              }
              else if ( v150 > 0xE1 )
              {
                if ( v150 > 0xE6 )
                {
                  if ( v150 >> 2 > 0x44 )
                  {
                    if ( v150 == 276 )
                      v151 = 278;
                  }
                  else if ( v150 > 0xEB )
                  {
                    if ( v150 > 0xF0 )
                    {
                      if ( v150 > 0xF5 )
                      {
                        if ( v150 > 0xFA )
                        {
                          if ( v150 > 0xFF )
                          {
                            if ( v150 > 0x104 )
                            {
                              switch ( v150 )
                              {
                                case 0x105u:
                                  v151 = 263;
                                  break;
                                case 0x10Au:
                                  v151 = 268;
                                  break;
                                case 0x10Fu:
                                  v151 = 273;
                                  break;
                              }
                            }
                            else if ( v150 == 256 )
                            {
                              v151 = 258;
                            }
                          }
                          else if ( v150 == 251 )
                          {
                            v151 = 253;
                          }
                        }
                        else if ( v150 == 246 )
                        {
                          v151 = 248;
                        }
                      }
                      else if ( v150 == 241 )
                      {
                        v151 = 243;
                      }
                    }
                    else if ( v150 == 236 )
                    {
                      v151 = 238;
                    }
                  }
                  else if ( v150 == 231 )
                  {
                    v151 = 233;
                  }
                }
                else if ( v150 == 226 )
                {
                  v151 = 228;
                }
              }
              else if ( v150 == 221 )
              {
                v151 = 223;
              }
            }
            else if ( v150 == 216 )
            {
              v151 = 218;
            }
          }
          else if ( v150 == 211 )
          {
            v151 = 213;
          }
        }
        else if ( v150 == 206 )
        {
          v151 = 208;
        }
      }
      else if ( v150 == 201 )
      {
        v151 = 203;
      }
      v167 = v151;
      v166 = 1;
      Agent::set_action_channel(this, &v166, &v167);
      v152 = 4;
    }
    goto LABEL_508;
  }
  if ( v85 - 5 < 3 )
  {
LABEL_507:
    v152 = 0;
LABEL_508:
    *v44 = v152;
    goto LABEL_509;
  }
  v73 = *((float *)this + 227);
LABEL_505:
  v82 = v73 == 0.99;
  v83 = v73 < 0.99;
LABEL_506:
  if ( !v83 && !v82 )
    goto LABEL_507;
LABEL_509:
  v153 = *((_QWORD *)this + 62);
  v154 = *((_QWORD *)this + 65);
  v155 = *((_QWORD *)this + 66);
  v156 = *((_QWORD *)this + 63);
  v157 = *((_QWORD *)this + 64);
  v158 = *((_QWORD *)this + 67);
  v159 = *((_QWORD *)this + 68);
  *((_QWORD *)this + 53) = *((_QWORD *)this + 61);
  *((_QWORD *)this + 54) = v153;
  *((_QWORD *)this + 59) = v158;
  *((_QWORD *)this + 60) = v159;
  *((_QWORD *)this + 57) = v154;
  *((_QWORD *)this + 58) = v155;
  result = (char *)this + 440;
  *((_QWORD *)this + 55) = v156;
  *((_QWORD *)this + 56) = v157;
  return result;
}
