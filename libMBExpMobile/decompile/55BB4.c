/*
 * func-name: _ZN5Agent25decide_ai_simple_behaviorEv
 * func-address: 0x55bb4
 * export-type: decompile
 * callers: 0x55ba0, 0x6c204
 * callees: 0x516b8, 0x51de4, 0x57c10, 0x58d2c, 0x5b0ac, 0x5b7e8, 0x5ba50, 0x5c898, 0x5d494, 0x5d5f0, 0x5d8e0
 */

int __fastcall Agent::decide_ai_simple_behavior(Agent *this)
{
  unsigned int v2; // r0
  int v3; // r3
  int v4; // r2
  int v5; // r2
  int v6; // r7
  int v7; // r0
  bool v8; // zf
  int v9; // r0
  unsigned int v10; // r0
  int v11; // r7
  float v12; // s16
  bool v13; // r11
  int v14; // r0
  bool v15; // zf
  __int64 v16; // d17
  unsigned int v17; // r2
  __int16 v18; // r5
  int v19; // r6
  float *v20; // r0
  float v21; // r0
  int v22; // r3
  int v23; // r1
  int v24; // r2
  int v25; // r3
  int v26; // r0
  bool v27; // zf
  __int64 v28; // d17
  float v29; // s0
  float v30; // s6
  _DWORD *v31; // r1
  int v32; // r2
  int v33; // r3
  bool v34; // cc
  float v35; // s0
  float v36; // s2
  _DWORD *v37; // r0
  int v38; // r3
  int v39; // r1
  int v40; // r1
  int v41; // r6
  int v42; // r4
  int v43; // r2
  unsigned int v44; // r2
  float v45; // s2
  signed int v46; // r3
  int v47; // r5
  unsigned int v48; // r1
  unsigned int v49; // r3
  unsigned int v50; // r3
  float v51; // s18
  char *v52; // r5
  int v53; // r7
  int v54; // r9
  float v55; // s2
  int v56; // r1
  float v57; // s0
  float v58; // s4
  float v59; // s0
  bool v60; // nf
  float v61; // s2
  float v62; // s4
  float v63; // s19
  __int64 v64; // d17
  float v65; // r0
  float v66; // s0
  float v67; // s6
  float v68; // s10
  float v69; // s2
  float v70; // s8
  float v71; // s4
  float v72; // s0
  int v73; // r1
  float v74; // s0
  float v75; // s4
  float v76; // s2
  unsigned int v77; // r3
  unsigned int v78; // r1
  float v79; // s0
  int v80; // r5
  int v81; // r0
  _DWORD *v82; // r5
  int v83; // t1
  __int64 v84; // d17
  float *v85; // r0
  float *v86; // r1
  int v87; // r5
  int v88; // r2
  _DWORD *v89; // r5
  int v90; // t1
  int v91; // r2
  float v92; // s0
  float v93; // s0
  float v94; // s0
  float *v95; // r0
  float v96; // s4
  float v97; // s2
  float v98; // s10
  float v99; // s6
  float v100; // s4
  float v101; // s8
  float v102; // s10
  float v103; // s2
  float v104; // r7
  float v105; // s0
  float v106; // s0
  __int64 v107; // d16
  __int64 v108; // d17
  __int64 *v109; // r0
  int v110; // r0
  bool v111; // zf
  unsigned int i; // r6
  int v113; // r0
  int v114; // r1
  float v115; // s16
  int v116; // r9
  int v117; // r0
  int v118; // r1
  bool v119; // zf
  int v120; // r2
  int v121; // r1
  int v122; // r3
  int v123; // r2
  int v124; // r1
  int v125; // r3
  float v126; // r0
  int v127; // r1
  unsigned int v128; // r0
  float *v129; // r3
  int result; // r0
  unsigned int v131; // r9
  int v132; // r12
  int v133; // r2
  unsigned int v134; // r6
  int v135; // r1
  int v136; // r3
  bool v137; // zf
  unsigned int v138; // r0
  unsigned int v139; // r0
  float v140; // s0
  unsigned int v141; // r2
  _QWORD *v142; // r0
  __int64 v143; // d17
  int v144; // r0
  int v145; // r0
  bool v146; // zf
  float *v147; // r0
  float v148; // s0
  float v149; // s2
  int ai_face; // r0
  unsigned int v151; // r0
  int v152; // r3
  int v153; // r7
  int v154; // r4
  int v155; // r3
  __int64 v156; // d17
  int v157; // r0
  int v158; // r0
  __int64 *v159; // r0
  __int64 v160; // d17
  int v161; // [sp+10h] [bp-248h]
  int v162; // [sp+14h] [bp-244h]
  int v163; // [sp+18h] [bp-240h]
  int v164; // [sp+1Ch] [bp-23Ch]
  int *v165; // [sp+20h] [bp-238h]
  int v166; // [sp+28h] [bp-230h] BYREF
  int v167; // [sp+2Ch] [bp-22Ch] BYREF
  float v168[5]; // [sp+30h] [bp-228h] BYREF
  int v169; // [sp+44h] [bp-214h] BYREF
  __int64 v170; // [sp+48h] [bp-210h] BYREF
  __int64 v171; // [sp+50h] [bp-208h]
  float v172; // [sp+58h] [bp-200h] BYREF
  float v173; // [sp+5Ch] [bp-1FCh]
  float v174; // [sp+60h] [bp-1F8h]
  _BYTE v175[16]; // [sp+68h] [bp-1F0h] BYREF
  __int64 v176; // [sp+78h] [bp-1E0h] BYREF
  __int64 v177; // [sp+80h] [bp-1D8h]
  _BYTE v178[116]; // [sp+F8h] [bp-160h] BYREF
  int v179; // [sp+16Ch] [bp-ECh]
  int v180; // [sp+170h] [bp-E8h]
  int v181; // [sp+178h] [bp-E0h]
  int v182; // [sp+17Ch] [bp-DCh]
  int v183; // [sp+180h] [bp-D8h]
  int v184; // [sp+184h] [bp-D4h]
  int v185; // [sp+18Ch] [bp-CCh]
  __int64 v186; // [sp+1A8h] [bp-B0h] BYREF
  __int64 v187; // [sp+1B0h] [bp-A8h]
  __int64 v188; // [sp+1B8h] [bp-A0h]
  __int64 v189; // [sp+1C0h] [bp-98h]
  __int64 v190; // [sp+1C8h] [bp-90h]
  __int64 v191; // [sp+1D0h] [bp-88h]
  __int64 v192; // [sp+1D8h] [bp-80h]
  __int64 v193; // [sp+1E0h] [bp-78h]
  int v194; // [sp+1ECh] [bp-6Ch] BYREF

  v2 = *((_DWORD *)this + 273);
  if ( off_7B8FDC )
  {
    if ( v2 > 0xFA )
      v2 = 250;
  }
  else if ( v2 > 7 )
  {
    v2 = 7;
  }
  v3 = *((_DWORD *)this + 274);
  if ( v3 < 0 )
  {
    v4 = *((_DWORD *)this + 162);
    v3 = 0;
    if ( v4 >= 0 )
      v3 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v4 + 716);
  }
  v5 = *(_DWORD *)(cur_mission + 16 * v2 + 41620);
  v6 = *((_DWORD *)this + 5781);
  *((_DWORD *)this + 5781) = -1;
  *((_DWORD *)this + 332) = 1069547520;
  v192 = 0;
  v193 = 0;
  v190 = 0;
  v191 = 0;
  v188 = 0;
  v189 = 0;
  v186 = 0;
  v187 = 0;
  if ( *((_DWORD *)this + 10) == 1 )
  {
    v163 = v5;
    v7 = *((_DWORD *)this + 5778);
    v162 = v3;
    v8 = v7 == 1;
    if ( v7 != 1 )
      v8 = v7 == 4;
    if ( !v8 )
    {
      if ( *((_DWORD *)this + 5985) )
      {
        LODWORD(v193) = 1176256512;
      }
      else if ( dword_4513E0
             && *((_DWORD *)this + 69) == -1
             && (v30 = *((float *)this + 6059),
                 vc_rand_seed = (int)&loc_269EC0
                              + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                              + 3,
                 (float)((float)((float)qword_7B18C0 / 100000.0) - v30) > (float)((float)((float)((float)((HIWORD(vc_rand_seed) & 0x7FFF) % 0x3DC9u)
                                                                                                / 15817.0)
                                                                                        * 60.0)
                                                                                + 60.0)) )
      {
        LODWORD(v193) = 1176256512;
        *((_DWORD *)this + 5985) = 1;
      }
      else
      {
        HIDWORD(v192) = 1176256512;
      }
      goto LABEL_198;
    }
    v192 = 0;
    v193 = 0;
    v190 = 0;
    v191 = 0;
    v188 = 0;
    v189 = 0;
    v186 = 0;
    v187 = 0;
    v9 = 1176256512;
LABEL_38:
    HIDWORD(v186) = v9;
    v28 = *((_QWORD *)this + 2888);
    v176 = *((_QWORD *)this + 2887);
    v177 = v28;
    goto LABEL_198;
  }
  v162 = v3;
  if ( (*((_BYTE *)this + 1400) & 1) == 0 )
  {
    v163 = v5;
    v14 = *((_DWORD *)this + 5778);
    v15 = v14 == 1;
    if ( v14 != 1 )
      v15 = v14 == 4;
    if ( v15 )
    {
      HIDWORD(v186) = 1092616192;
      v16 = *((_QWORD *)this + 2888);
      v176 = *((_QWORD *)this + 2887);
      v177 = v16;
    }
    v17 = (((unsigned int)&loc_269EC0
          + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
          + 3) >> 16)
        & 0x7FFF;
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    *((float *)&v191 + 1) = (float)((float)((float)(v17 % 0x3DC9) / 15817.0) * 0.15) + 0.3;
    goto LABEL_198;
  }
  v161 = v6;
  v163 = v5;
  Agent::fill_agent_cache(this);
  v10 = Agent::select_melee_target(this);
  if ( v10 == -1 )
  {
    v164 = -1;
    v11 = -1;
    v12 = 1000.0;
    v13 = 0;
  }
  else
  {
    v18 = v10 & 0xF;
    v164 = v10;
    v19 = (v10 >> 2) & 0x3FFFFFFC;
    v20 = (float *)(24240 * (v10 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v19));
    v21 = sqrtf(
            (float)((float)((float)(v20[16] - *((float *)this + 16)) * (float)(v20[16] - *((float *)this + 16)))
                  + (float)((float)(v20[17] - *((float *)this + 17)) * (float)(v20[17] - *((float *)this + 17))))
          + (float)((float)(v20[18] - *((float *)this + 18)) * (float)(v20[18] - *((float *)this + 18))));
    v11 = -1;
    v22 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + v19);
    v23 = 24240 * v18 + v22;
    v24 = *(_DWORD *)(v23 + 1216);
    if ( v24 >= 0 && *(int *)(v23 + 8 * v24 + 1124) >= 0 )
    {
      v25 = 24240 * v18 + v22;
      v11 = *(_DWORD *)(v25 + 8 * v24 + 1124);
      if ( v11 >= 0 )
      {
        if ( *(_DWORD *)(v25 + 4 * v24 + 1236) )
          v11 += (*(_DWORD *)(item_kinds + 3120 * v11 + 3016) >> 29) & 1;
      }
    }
    v12 = v21;
    v13 = *(_DWORD *)(v23 + 272) >= 0;
  }
  v26 = *((_DWORD *)this + 5778);
  v27 = v26 == 1;
  if ( v26 != 1 )
    v27 = v26 == 4;
  if ( v27 )
  {
    v192 = 0;
    v193 = 0;
    v190 = 0;
    v191 = 0;
    v188 = 0;
    v189 = 0;
    v186 = 0;
    v187 = 0;
    v9 = 1092616192;
    goto LABEL_38;
  }
  v165 = (int *)((char *)this + 23040);
  if ( *((_DWORD *)this + 5760) )
  {
    v29 = 7.0 / v12;
    if ( (float)(7.0 / v12) >= 0.0 )
    {
      if ( v29 >= 5.0 )
        v29 = 5.0;
    }
    else
    {
      v29 = 0.0;
    }
    v181 = v164;
    *(float *)&v188 = v29;
    if ( !Agent::weapon_mode_available(this, 1) && !Agent::weapon_mode_available(this, 3) )
      *(float *)&v188 = *(float *)&v188 * 0.1;
    if ( Agent::weapon_mode_available(this, 2) )
    {
      v35 = 15.0 / (float)(v12 + 15.0);
      *((float *)&v188 + 1) = v35;
      v36 = (float)(10.0 / (float)(v12 + 10.0)) * 1.5;
      *(float *)&v189 = v36;
      if ( (*(_BYTE *)(*(_DWORD *)(cur_game + 82132) + 4040 * *((_DWORD *)this + 162) + 587) & 4) != 0 )
      {
        v35 = v35 * 1.5;
        v36 = v36 * 2.5;
        *((float *)&v188 + 1) = v35;
        *(float *)&v189 = v36;
      }
      v37 = (_DWORD *)((char *)this + 272);
      if ( *((_DWORD *)this + 68) == -1 )
      {
        LODWORD(v189) = 0;
        if ( v161 >= 0 && *(_DWORD *)(cur_mission + 8) > v161 )
        {
          v38 = *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v161 >> 2) & 0x3FFFFFFC));
          v39 = 24240 * (v161 & 0xF) + v38;
          if ( *(_DWORD *)(v39 + 4) )
          {
            if ( *(_DWORD *)(v39 + 272) == -1 )
            {
              if ( (v40 = 24240 * (v161 & 0xF) + v38, v41 = *(_DWORD *)(v40 + 1216), v41 < 0)
                || *(int *)(v40 + 8 * v41 + 1124) < 0
                || (v42 = 24240 * (v161 & 0xF) + v38, v43 = *(_DWORD *)(v42 + 8 * v41 + 1124), v43 < 0)
                || *(_DWORD *)(v42 + 4 * v41 + 1236)
                && (*(_BYTE *)(item_kinds + 3120 * v43 + 3019) & 0x20) != 0
                && (++v43, v43 < 0)
                || (v44 = *(unsigned __int8 *)(item_kinds + 3120 * v43 + 3016) - 8, v44 > 9)
                || ((0x307u >> v44) & 1) == 0 )
              {
                v45 = *((float *)this + 16) - *(float *)(v40 + 64);
                if ( (float)((float)((float)(v45 * v45)
                                   + (float)((float)(*((float *)this + 17) - *(float *)(v40 + 68))
                                           * (float)(*((float *)this + 17) - *(float *)(v40 + 68))))
                           + (float)((float)(*((float *)this + 18) - *(float *)(v40 + 72))
                                   * (float)(*((float *)this + 18) - *(float *)(v40 + 72)))) < 25.0 )
                {
                  v35 = v35 * 0.2;
                  *((float *)&v188 + 1) = v35;
                }
              }
            }
          }
        }
        if ( *((_BYTE *)this + 1396) )
        {
          v35 = v35 * 0.001;
          *((float *)&v188 + 1) = v35;
        }
        if ( *((_DWORD *)this + 5903) == 2 )
        {
          v46 = ((((unsigned int)&loc_269EC0
                 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                 + 3) >> 16)
               & 0x7FFF)
              % 0x3DC9;
          vc_rand_seed = (int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3;
          v35 = v35 * (float)((float)((float)v46 / 15817.0) + 1.2);
          *((float *)&v188 + 1) = v35;
        }
        v47 = v164;
        if ( v13 && v11 >= 0 )
        {
          v48 = *(unsigned __int8 *)(item_kinds + 3120 * v11 + 3016) - 8;
          if ( v48 <= 9 && ((0x307u >> v48) & 1) != 0 )
            *((float *)&v188 + 1) = v35 * 2.5;
        }
      }
      else if ( *((_DWORD *)this + 5903) == 2 )
      {
        v49 = (((unsigned int)&loc_269EC0
              + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
              + 3) >> 16)
            & 0x7FFF;
        vc_rand_seed = (int)&loc_269EC0
                     + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                     + 3;
        v47 = v164;
        *(float *)&v189 = v36
                        * (float)((float)((float)((float)(v49 % 0x3DC9) / 15817.0)
                                        + (float)((float)(v49 % 0x3DC9) / 15817.0))
                                + 3.5);
      }
      else
      {
        v47 = v164;
        if ( *((float *)this + 5761) < -0.5 )
        {
          v50 = (((unsigned int)&loc_269EC0
                + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                + 3) >> 16)
              & 0x7FFF;
          vc_rand_seed = (int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3;
          *(float *)&v189 = v36 * (float)((float)((float)((float)(v50 % 0x3DC9) / 15817.0) * 5.5) + 6.0);
        }
      }
      v182 = v47;
      v164 = v47;
      v183 = v47;
    }
    else
    {
      v37 = (_DWORD *)((char *)this + 272);
    }
    if ( *v37 != -1 )
    {
      LODWORD(v188) = 0;
      *((float *)&v188 + 1) = *((float *)&v188 + 1) * 0.2;
      if ( (Agent::weapon_mode_available(this, 3) || Agent::weapon_mode_available(this, 1) == 1) && *v165 >= 1 )
      {
        v51 = -100.0;
        v52 = (char *)this + 22272;
        v53 = -1;
        v54 = 0;
        do
        {
          v55 = sqrtf(*((float *)v52 + 6)) + 5.0;
          v56 = *(_DWORD *)(24240 * (*((_DWORD *)v52 + 5) & 0xF)
                          + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)v52 + 5) >> 2) & 0x3FFFFFFC))
                          + 23176);
          v57 = (float)(v56 - 1);
          if ( v56 < 1 )
            v57 = 0.0;
          v58 = v57 + 1.0;
          v59 = 15.0 / v55;
          v60 = (float)(15.0 / v55) < 1.0;
          v61 = 1.0 / v58;
          v62 = 1.0;
          if ( v60 )
            v62 = v59;
          v63 = v62 * v61;
          if ( v52[16] )
          {
            v66 = *(float *)v52;
            v67 = *((float *)v52 + 1);
            v68 = *((float *)v52 + 2);
          }
          else
          {
            v64 = *(_QWORD *)(v52 + 36);
            *(_QWORD *)v52 = *(_QWORD *)(v52 + 28);
            *((_QWORD *)v52 + 1) = v64;
            v65 = sqrtf(
                    (float)((float)(*(float *)v52 * *(float *)v52) + (float)(*((float *)v52 + 1) * *((float *)v52 + 1)))
                  + (float)(*((float *)v52 + 2) * *((float *)v52 + 2)));
            if ( v65 <= 1.0e-10 )
            {
              v66 = 0.0;
              v67 = 1.0;
              v68 = 0.0;
              *(_DWORD *)v52 = 0;
              *((_DWORD *)v52 + 1) = 1065353216;
            }
            else
            {
              v66 = (float)(1.0 / v65) * *(float *)v52;
              *(float *)v52 = v66;
              v67 = (float)(1.0 / v65) * *((float *)v52 + 1);
              *((float *)v52 + 1) = v67;
              v68 = (float)(1.0 / v65) * *((float *)v52 + 2);
            }
            *((float *)v52 + 2) = v68;
            v52[16] = 1;
          }
          v69 = *((float *)this + 4);
          v70 = *((float *)this + 5);
          v71 = *((float *)this + 6);
          v72 = (float)((float)(v66 * v69) + (float)(v67 * v70)) + (float)(v68 * v71);
          if ( v72 > 0.0 )
          {
            v73 = 24240 * (*((_DWORD *)v52 + 5) & 0xF)
                + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*((_DWORD *)v52 + 5) >> 2) & 0x3FFFFFFC));
            v74 = (float)(v72 * v72) * 20.0;
            if ( *(_DWORD *)(v73 + 272) != -1 )
            {
              v75 = (float)((float)(v69 * *(float *)(v73 + 16)) + (float)(v70 * *(float *)(v73 + 20)))
                  + (float)(v71 * *(float *)(v73 + 24));
              v76 = -v75;
              if ( v75 > -0.1 )
                v76 = 0.1;
              v74 = v74 * v76;
            }
            v63 = v63 * (float)(v74 + 1.0);
          }
          v77 = (((unsigned int)&loc_269EC0
                + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                + 3) >> 16)
              & 0x7FFF;
          vc_rand_seed = (int)&loc_269EC0
                       + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                       + 3;
          v78 = *((_DWORD *)v52 + 5);
          v52 += 48;
          v79 = v63 * (float)((float)((float)((float)(v77 % 0x3DC9) / 15817.0) + 0.25) * 0.5);
          if ( (*(_BYTE *)(24240 * (v78 & 0xF)
                         + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((v78 >> 2) & 0x3FFFFFFC))
                         + 936)
              & 0x30) != 0 )
            v79 = v79 * 1.5;
          if ( v79 > v51 )
          {
            v51 = v79;
            v53 = v54;
          }
          ++v54;
        }
        while ( v54 < *v165 );
        if ( v53 >= 0 )
        {
          *((float *)&v189 + 1) = v51;
          v184 = *((_DWORD *)this + 12 * v53 + 5573);
        }
      }
    }
  }
  else if ( (*(_BYTE *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 288) & 2) != 0
         && *(_BYTE *)(cur_mission + 46044) )
  {
    v31 = (_DWORD *)(cur_mission + 47104);
    v32 = 0;
    while ( 1 )
    {
      if ( *(_DWORD *)(cur_mission + 48 * *((_DWORD *)this + 272) + 45636 + 4 * v32) == -1 )
      {
        v33 = v31[1];
        v34 = v33 < 0;
        if ( v33 <= 0 )
          v34 = *v31 < 1;
        if ( !v34 )
          break;
      }
      ++v32;
      v31 += 6;
      if ( v32 >= 8 )
        goto LABEL_123;
    }
    LODWORD(v192) = 1148846080;
  }
LABEL_123:
  if ( !*((_DWORD *)this + 10) )
  {
    v80 = v163 + 4280 * v162;
    v83 = *(_DWORD *)(v80 + 4);
    v82 = (_DWORD *)(v80 + 4);
    v81 = v83;
    if ( v83 != 1 )
    {
      if ( v81 == 3 )
      {
        HIDWORD(v186) = 1069547520;
        v84 = *((_QWORD *)this + 9);
        v176 = *((_QWORD *)this + 8);
        v177 = v84;
        v179 = v164;
        goto LABEL_149;
      }
      if ( v81 != 2 || *(_DWORD *)(v163 + 4280 * v162 + 92) == *((_DWORD *)this + 2) )
        goto LABEL_151;
    }
    if ( v164 >= 0 )
    {
      v85 = (float *)(v163 + 4280 * v162);
      v86 = (float *)(24240 * (v164 & 0xF)
                    + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v164 >> 2) & 0x3FFFFFFC)));
      sqrtf(
        (float)((float)((float)(v86[16] - v85[24]) * (float)(v86[16] - v85[24]))
              + (float)((float)(v86[17] - v85[25]) * (float)(v86[17] - v85[25])))
      + (float)((float)(v86[18] - v85[26]) * (float)(v86[18] - v85[26])));
      if ( v12 > 10.0 )
        HIDWORD(v189) = 0;
    }
    if ( *v82 == 1 )
      goto LABEL_141;
    if ( *v82 == 2 )
    {
      v87 = v163 + 4280 * v162;
      v90 = *(_DWORD *)(v87 + 92);
      v89 = (_DWORD *)(v87 + 92);
      v88 = v90;
      if ( v90 != *((_DWORD *)this + 2) && v88 >= 0 && *(_DWORD *)(cur_mission + 8) > v88 )
      {
        v91 = 24240 * (v88 & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + (((unsigned int)v88 >> 2) & 0x3FFFFFFC));
        if ( *(_DWORD *)(v91 + 4) )
        {
          sqrtf(
            (float)((float)((float)(*(float *)(v91 + 64) - *((float *)this + 16))
                          * (float)(*(float *)(v91 + 64) - *((float *)this + 16)))
                  + (float)((float)(*(float *)(v91 + 68) - *((float *)this + 17))
                          * (float)(*(float *)(v91 + 68) - *((float *)this + 17))))
          + (float)((float)(*(float *)(v91 + 72) - *((float *)this + 18))
                  * (float)(*(float *)(v91 + 72) - *((float *)this + 18))));
          Agent::get_formation_pos(this, &v172);
          v92 = sqrtf(
                  (float)((float)((float)(v172 - *((float *)this + 16)) * (float)(v172 - *((float *)this + 16)))
                        + (float)((float)(v173 - *((float *)this + 17)) * (float)(v173 - *((float *)this + 17))))
                + (float)((float)(v174 - *((float *)this + 18)) * (float)(v174 - *((float *)this + 18))))
              * 0.25;
          if ( v92 >= 0.15 )
          {
            if ( v92 >= 4.0 )
              v92 = 4.0;
            v93 = v92 + 1.0;
          }
          else
          {
            v93 = 1.15;
          }
          *((float *)&v190 + 1) = v93;
          v159 = (__int64 *)(24240 * (*v89 & 0xF)
                           + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*v89 >> 2) & 0x3FFFFFFC))
                           + 64);
          v160 = *(_QWORD *)(24240 * (*v89 & 0xF)
                           + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((*v89 >> 2) & 0x3FFFFFFC))
                           + 72);
          v176 = *v159;
          v177 = v160;
          v107 = *v159;
          v108 = v159[1];
          v109 = (__int64 *)v178;
LABEL_147:
          *v109 = v107;
          v109[1] = v108;
          goto LABEL_148;
        }
      }
      if ( *(_DWORD *)(v163 + 4280 * v162 + 92) != *((_DWORD *)this + 2) )
      {
LABEL_141:
        Agent::get_formation_pos(this, &v170);
        v94 = *((float *)this + 16);
        v95 = (float *)(v163 + 4280 * v162);
        v96 = *((float *)this + 17);
        v97 = *((float *)this + 18);
        v98 = *((float *)&v170 + 1) - v96;
        v99 = (float)(*(float *)&v171 - v97) * (float)(*(float *)&v171 - v97);
        v100 = (float)(v95[25] - v96) * (float)(v95[25] - v96);
        v101 = (float)((float)(*(float *)&v170 - v94) * (float)(*(float *)&v170 - v94)) + (float)(v98 * v98);
        v102 = v95[24];
        v103 = (float)(v95[26] - v97) * (float)(v95[26] - v97);
        v104 = sqrtf(v101 + v99);
        sqrtf((float)((float)((float)(v102 - v94) * (float)(v102 - v94)) + v100) + v103);
        v105 = v104 * 0.25;
        if ( (float)(v104 * 0.25) >= 0.15 )
        {
          if ( v105 >= 4.0 )
            v105 = 4.0;
          v106 = v105 + 1.0;
        }
        else
        {
          v106 = 1.15;
        }
        v107 = v170;
        v108 = v171;
        v109 = &v176;
        *((float *)&v186 + 1) = v106;
        goto LABEL_147;
      }
    }
LABEL_148:
    v179 = v164;
    v185 = v164;
LABEL_149:
    if ( *((_BYTE *)this + 296) )
      HIDWORD(v186) = 1120403456;
LABEL_151:
    v110 = *(_DWORD *)(v163 + 4280 * v162 + 8);
    if ( v110 == 2 )
    {
      if ( *((_DWORD *)this + 68) != -1 && v12 > 5.0 )
        HIDWORD(v187) = 1112014848;
    }
    else
    {
      v111 = v110 == 1;
      if ( v110 == 1 )
        v111 = *((_DWORD *)this + 68) == -1;
      if ( v111
        && (*(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 162) + 584)
          & (unsigned int)&unk_1000010) != 0 )
      {
        i = 0;
        v113 = cur_mission;
        v114 = *(_DWORD *)(cur_mission + 4);
        if ( v114 >= 1 )
        {
          for ( i = 0; (int)i < v114; ++i )
          {
            if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
              break;
          }
        }
        if ( (int)i < v114 )
        {
          v115 = 10000.0;
          v116 = -1;
LABEL_163:
          v117 = 24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(v113 + 24) + ((i >> 2) & 0x3FFFFFFC));
          v118 = *(_DWORD *)(v117 + 40);
          v119 = v118 == 1;
          if ( v118 == 1 )
            v119 = *(_DWORD *)(v117 + 276) == -1;
          if ( v119 && *(_DWORD *)(v117 + 23924) == 2 )
          {
            v120 = *(_DWORD *)(v117 + 652);
            v121 = 0;
            if ( v120 >= 0 )
            {
              v122 = item_kinds + 3120 * v120;
              v123 = *(_DWORD *)(v122 + 3052);
              if ( v123 )
              {
                v124 = *(unsigned __int8 *)(v117 + 659);
                if ( *(_BYTE *)(v122 + 3016) != 1 )
                {
                  switch ( v124 )
                  {
                    case 17:
                      v121 = v123 + 4;
                      break;
                    case 19:
                      v121 = v123 + 2;
                      break;
                    case 18:
                      v121 = v123 + 1;
                      break;
                    default:
                      v121 = *(_DWORD *)(v122 + 3052);
                      break;
                  }
                }
                else
                {
                  switch ( v124 )
                  {
                    case ' ':
                      v121 = v123 + 1;
                      break;
                    case '$':
                      v121 = v123 + 2;
                      break;
                    case '!':
                      v121 = v123 - 1;
                      break;
                    default:
                      v121 = *(_DWORD *)(v122 + 3052);
                      break;
                  }
                }
              }
            }
            v125 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *((_DWORD *)this + 162) + 652) & 0xF;
            if ( v125 > dword_27839C4 )
              v125 = dword_27839C4;
            if ( v121 <= v125 )
            {
              v126 = sqrtf(
                       (float)((float)((float)(*(float *)(v117 + 64) - *((float *)this + 16))
                                     * (float)(*(float *)(v117 + 64) - *((float *)this + 16)))
                             + (float)((float)(*(float *)(v117 + 68) - *((float *)this + 17))
                                     * (float)(*(float *)(v117 + 68) - *((float *)this + 17))))
                     + (float)((float)(*(float *)(v117 + 72) - *((float *)this + 18))
                             * (float)(*(float *)(v117 + 72) - *((float *)this + 18))));
              if ( v126 < v115 )
              {
                v115 = v126;
                v116 = i;
              }
            }
          }
          v113 = cur_mission;
          while ( (signed int)++i < *(_DWORD *)(cur_mission + 4) )
          {
            if ( *(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
              goto LABEL_163;
          }
          if ( v116 != -1 && v115 < 60.0 )
          {
            v180 = v116;
            LODWORD(v187) = 1074580685;
          }
        }
      }
    }
  }
LABEL_198:
  v127 = 0;
  *((_BYTE *)this + 1396) = 0;
  v128 = vc_rand_seed;
  do
  {
    v128 = (unsigned int)&loc_269EC0 + v128 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    v129 = (float *)((char *)&v186 + v127);
    v127 += 4;
    *v129 = *v129 * (float)((float)((float)((float)((HIWORD(v128) & 0x7FFF) % 0x3DC9u) / 15817.0) * 0.2) + 0.9);
  }
  while ( v127 != 64 );
  vc_rand_seed = v128;
  result = *((_DWORD *)this + 357);
  if ( result == 2 )
  {
    *((float *)&v188 + 1) = *((float *)&v188 + 1) * 0.7;
    *(float *)&v189 = *(float *)&v189 * 0.7;
  }
  v131 = *((_DWORD *)this + 351);
  if ( v131 != 15 )
  {
    v132 = 0;
    v133 = 0;
    v134 = *((float *)&v186 + 1) > *(float *)&v186;
    if ( *(float *)&v187 > *(float *)((unsigned int)&v186 | (4 * v134)) )
      v134 = 2;
    if ( *((float *)&v187 + 1) > *((float *)&v186 + v134) )
      v134 = 3;
    if ( *(float *)&v188 > *((float *)&v186 + v134) )
      v134 = 4;
    if ( *((float *)&v188 + 1) > *((float *)&v186 + v134) )
      v134 = 5;
    if ( *(float *)&v189 > *((float *)&v186 + v134) )
      v134 = 6;
    if ( *((float *)&v189 + 1) > *((float *)&v186 + v134) )
      v134 = 7;
    if ( *(float *)&v190 > *((float *)&v186 + v134) )
      v134 = 8;
    if ( *((float *)&v190 + 1) > *((float *)&v186 + v134) )
      v134 = 9;
    if ( *(float *)&v191 > *((float *)&v186 + v134) )
      v134 = 10;
    if ( *((float *)&v191 + 1) > *((float *)&v186 + v134) )
      v134 = 11;
    if ( *(float *)&v192 > *((float *)&v186 + v134) )
      v134 = 12;
    if ( *((float *)&v192 + 1) > *((float *)&v186 + v134) )
      v134 = 13;
    if ( *(float *)&v193 > *((float *)&v186 + v134) )
      v134 = 14;
    v135 = 0;
    if ( *((float *)&v193 + 1) > *((float *)&v186 + v134) )
      v134 = 15;
    if ( v131 <= 8 )
    {
      v135 = 1;
      if ( ((1 << v131) & 0x190) != 0 )
      {
        v133 = 0;
      }
      else
      {
        v135 = 0;
        v133 = 0;
        if ( ((1 << v131) & 0x60) != 0 )
        {
          v133 = 1;
          v135 = 0;
        }
      }
    }
    *((_DWORD *)this + 351) = v134;
    if ( v134 <= 8 )
    {
      v136 = 1;
      if ( ((1 << v134) & 0x190) != 0 )
        goto LABEL_241;
      if ( ((1 << v134) & 0x60) != 0 )
        v132 = 1;
    }
    v136 = 0;
LABEL_241:
    v137 = v133 == v132;
    if ( v133 == v132 )
      v137 = v135 == v136;
    if ( !v137 || (v138 = v134, *((_BYTE *)this + 23140)) )
    {
      *((_BYTE *)this + 23140) = 0;
      Agent::auto_select_weapon_mode(this);
      v138 = *((_DWORD *)this + 351);
    }
    v139 = v138 - 4;
    if ( v139 > 0xA )
      v140 = 5.0;
    else
      v140 = flt_3A2C20[v139];
    v141 = (((unsigned int)&loc_269EC0
           + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
           + 3) >> 16)
         & 0x7FFF;
    vc_rand_seed = (int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
    *((float *)this + 348) = v140 * (float)((float)((float)((float)(v141 % 0x3DC9) / 15817.0) * 0.5) + 0.75);
    *((_DWORD *)this + 352) = *(_DWORD *)&v178[4 * v134 + 112];
    v142 = &v175[16 * v134];
    v143 = v142[1];
    *(_QWORD *)((char *)this + 1412) = *v142;
    *(_QWORD *)((char *)this + 1420) = v143;
    *((_DWORD *)this + 358) = 0;
    *((_DWORD *)this + 359) = -1;
    if ( v134 != 1 )
      goto LABEL_275;
    v144 = *(_DWORD *)(v163 + 4280 * v162 + 4);
    if ( v144 != 1 )
    {
      if ( v144 == 3 )
      {
        v145 = *((_DWORD *)this + 5778);
        v146 = v145 == 1;
        if ( v145 != 1 )
          v146 = v145 == 4;
        if ( !v146 )
        {
          if ( !*((_DWORD *)this + 5536) )
          {
            v147 = (float *)*((_DWORD *)this + 318);
            v148 = v147[27] + *((float *)this + 17);
            v149 = v147[28] + *((float *)this + 18);
            v168[0] = v147[26] + *((float *)this + 16);
            v168[1] = v148;
            v168[2] = v149;
            v167 = 0x40000000;
            ai_face = Agent::get_ai_face(this);
            v166 = 2;
            Agent::select_and_set_destination_with_limit(this, v168, &v167, ai_face, &v166);
          }
          goto LABEL_271;
        }
LABEL_260:
        Agent::select_and_set_destination(this);
LABEL_271:
        *((_DWORD *)this + 5510) |= 0x20u;
        if ( *((int *)this + 68) >= 0 || *((_DWORD *)this + 10) == 1 )
        {
          v157 = 1077936128;
        }
        else if ( *((_DWORD *)this + 5778) )
        {
          v157 = 1071644672;
        }
        else
        {
          v157 = 1065353216;
        }
        *((_DWORD *)this + 332) = v157;
LABEL_275:
        if ( v134 - 5 <= 1 )
        {
          v158 = Agent::select_ranged_target(this);
          if ( v158 >= 0 )
            *((_DWORD *)this + 352) = v158;
        }
        result = 0;
        *((_DWORD *)this + 357) = 0;
        if ( *((_DWORD *)this + 351) != v131 )
          *((_DWORD *)this + 360) = 0;
        return result;
      }
      if ( v144 != 2 || *(_DWORD *)(v163 + 4280 * v162 + 92) == *((_DWORD *)this + 2) )
        goto LABEL_260;
    }
    v169 = 0;
    v151 = *((_DWORD *)this + 273);
    if ( off_7B8FDC )
    {
      if ( v151 > 0xFA )
        v151 = 250;
    }
    else if ( v151 > 7 )
    {
      v151 = 7;
    }
    v152 = *((_DWORD *)this + 274);
    if ( v152 < 0 )
    {
      v153 = *((_DWORD *)this + 162);
      v152 = 0;
      if ( v153 >= 0 )
        v152 = *(_DWORD *)(*(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * v153 + 716);
    }
    v154 = *(_DWORD *)(cur_mission + 16 * v151 + 41620) + 4280 * v152;
    v155 = *(_DWORD *)(v154 + 128);
    v194 = 7;
    Agent::select_and_set_destination_with_limit(this, (char *)this + 1412, &v169, v155, &v194);
    v156 = *(_QWORD *)(v154 + 120);
    *(_QWORD *)((char *)this + 1300) = *(_QWORD *)(v154 + 112);
    *(_QWORD *)((char *)this + 1308) = v156;
    goto LABEL_271;
  }
  return result;
}
