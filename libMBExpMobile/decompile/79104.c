/*
 * func-name: _ZN5Agent20handle_order_actionsEv
 * func-address: 0x79104
 * export-type: decompile
 * callers: 0x95c68
 * callees: 0x512bc, 0x51b44, 0x51c10, 0x51de4, 0x6c8b0, 0x6cc28, 0x6cf80, 0x7b8a4, 0xa9e4c, 0xadec4, 0xc896c, 0xc89a8, 0xedb3c, 0x141060, 0x14f01c, 0x1549d0
 */

int __fastcall Agent::handle_order_actions(Agent *this)
{
  unsigned int v1; // t1
  int v2; // r6
  unsigned int v3; // r0
  unsigned int v4; // r2
  bool v5; // zf
  _DWORD *v6; // r10
  int v7; // r5
  int v8; // r0
  unsigned int v9; // r1
  _DWORD *v10; // r2
  int v11; // r0
  _DWORD *v12; // r2
  int v13; // r9
  unsigned int *v14; // r6
  int v15; // r10
  unsigned int v16; // r5
  Agent_group_class *v17; // r0
  _DWORD *v18; // r11
  int v19; // r0
  Agent_group *v20; // r4
  const int *v21; // r3
  int v22; // r11
  int v23; // r5
  Agent_group_class *v24; // r7
  _DWORD *v25; // r9
  unsigned int *v26; // r5
  int v27; // t1
  unsigned int v28; // r5
  int *v29; // r4
  int v30; // r5
  int *v31; // r10
  int v32; // t1
  int v33; // r0
  unsigned int v34; // r0
  int v35; // r2
  int v36; // r1
  int v37; // r0
  char *v38; // r0
  char *v39; // r1
  char *v40; // r0
  char *v41; // r0
  __int64 v42; // d17
  int v43; // r1
  int v44; // r2
  const int *v45; // r4
  unsigned int i; // r4
  _DWORD *v47; // r9
  int v48; // r0
  int v49; // r0
  int v50; // r11
  int v51; // r1
  bool v52; // zf
  unsigned int v53; // r8
  int v54; // r1
  int v55; // r10
  int v56; // r1
  int v57; // r1
  bool v58; // cc
  int v59; // r7
  int v60; // r0
  float v61; // s0
  int v62; // r1
  int v63; // r0
  int v64; // r0
  int v65; // r2
  const int *v66; // r1
  unsigned int v67; // r0
  int v68; // r4
  int v69; // r5
  _DWORD *v70; // r5
  int v71; // t1
  _DWORD *v72; // r6
  int v73; // r7
  unsigned int v74; // r1
  int v75; // r4
  _DWORD *v76; // r4
  int v77; // t1
  _DWORD *v78; // r5
  int v79; // r6
  int v80; // r7
  int v81; // r4
  _DWORD *v82; // r4
  int v83; // t1
  _DWORD *v84; // r5
  int v85; // r6
  int v86; // r7
  int v87; // r4
  _DWORD *v88; // r4
  int v89; // t1
  _DWORD *v90; // r5
  int v91; // r6
  int v92; // r7
  int v93; // r4
  _DWORD *v94; // r4
  int v95; // t1
  _DWORD *v96; // r5
  int v97; // r6
  int v98; // r7
  unsigned int v99; // r2
  int v100; // r4
  _DWORD *v101; // r4
  int v102; // t1
  _DWORD *v103; // r5
  int v104; // r6
  int v105; // r7
  int v106; // r4
  _DWORD *v107; // r4
  int v108; // t1
  _DWORD *v109; // r5
  int v110; // r6
  int v111; // r7
  int v112; // r4
  _DWORD *v113; // r4
  int v114; // t1
  _DWORD *v115; // r5
  int v116; // r6
  int v117; // r7
  int v118; // r4
  _DWORD *v119; // r4
  int v120; // t1
  _DWORD *v121; // r5
  int v122; // r6
  int v123; // r7
  int v124; // r4
  _DWORD *v125; // r4
  int v126; // t1
  _DWORD *v127; // r5
  int v128; // r6
  int v129; // r7
  int v130; // r4
  _DWORD *v131; // r4
  int v132; // t1
  _DWORD *v133; // r5
  int v134; // r6
  int v135; // r7
  int v136; // r4
  _DWORD *v137; // r4
  int v138; // t1
  _DWORD *v139; // r5
  int v140; // r6
  int v141; // r7
  int v142; // r4
  _DWORD *v143; // r4
  int v144; // t1
  _DWORD *v145; // r5
  int v146; // r6
  int v147; // r7
  int v148; // r4
  _DWORD *v149; // r4
  int v150; // t1
  _DWORD *v151; // r5
  int v152; // r6
  int v153; // r7
  int v154; // r4
  _DWORD *v155; // r4
  int v156; // t1
  _DWORD *v157; // r5
  int v158; // r6
  int v159; // r7
  int v160; // r4
  _DWORD *v161; // r4
  int v162; // t1
  _DWORD *v163; // r5
  int v164; // r6
  int v165; // r7
  int v166; // r4
  _DWORD *v167; // r4
  int v168; // t1
  _DWORD *v169; // r5
  int v170; // r6
  int v171; // r7
  int v172; // r4
  _DWORD *v173; // r4
  int v174; // t1
  _DWORD *v175; // r5
  int v176; // r6
  int v177; // r7
  int v178; // r4
  _DWORD *v179; // r4
  int v180; // t1
  _DWORD *v181; // r5
  int v182; // r6
  int v183; // r7
  int v184; // r4
  _DWORD *v185; // r4
  int v186; // t1
  _DWORD *v187; // r5
  int v188; // r6
  int v189; // r7
  int v190; // r4
  _DWORD *v191; // r4
  int v192; // t1
  _DWORD *v193; // r5
  int v194; // r6
  int v195; // r7
  int v196; // r4
  _DWORD *v197; // r4
  int v198; // t1
  _DWORD *v199; // r5
  int v200; // r6
  int v201; // r7
  int v202; // r4
  _DWORD *v203; // r4
  int v204; // t1
  _DWORD *v205; // r5
  int v206; // r6
  int v207; // r7
  int v208; // r4
  _DWORD *v209; // r4
  int v210; // t1
  _DWORD *v211; // r5
  int v212; // r6
  int v213; // r7
  int v214; // r4
  _DWORD *v215; // r4
  int v216; // t1
  _DWORD *v217; // r5
  int v218; // r6
  int v219; // r7
  int v220; // r4
  _DWORD *v221; // r4
  int v222; // t1
  _DWORD *v223; // r5
  int v224; // r6
  int v225; // r7
  int v226; // r4
  _DWORD *v227; // r4
  int v228; // t1
  _DWORD *v229; // r5
  int v230; // r6
  int v231; // r7
  _DWORD *v233; // [sp+10h] [bp-13E0h]
  unsigned int v234; // [sp+14h] [bp-13DCh]
  int *v235; // [sp+18h] [bp-13D8h]
  int v236; // [sp+1Ch] [bp-13D4h]
  int v237; // [sp+28h] [bp-13C8h]
  int v238; // [sp+2Ch] [bp-13C4h]
  char v239; // [sp+30h] [bp-13C0h]
  int v240; // [sp+30h] [bp-13C0h]
  Agent_group *v241; // [sp+34h] [bp-13BCh]
  int v243; // [sp+40h] [bp-13B0h] BYREF
  int v244; // [sp+44h] [bp-13ACh] BYREF
  _QWORD v245[535]; // [sp+48h] [bp-13A8h] BYREF
  int v246; // [sp+1104h] [bp-2ECh] BYREF
  unsigned int v247; // [sp+1108h] [bp-2E8h] BYREF
  int v248; // [sp+110Ch] [bp-2E4h] BYREF
  int j; // [sp+1110h] [bp-2E0h] BYREF
  int v250; // [sp+1114h] [bp-2DCh] BYREF
  int v251; // [sp+1118h] [bp-2D8h] BYREF
  bool v252; // [sp+111Fh] [bp-2D1h] BYREF
  int v253; // [sp+1120h] [bp-2D0h] BYREF
  int v254; // [sp+1124h] [bp-2CCh] BYREF
  int v255; // [sp+1128h] [bp-2C8h] BYREF
  int v256; // [sp+112Ch] [bp-2C4h] BYREF
  int v257; // [sp+1130h] [bp-2C0h] BYREF
  int v258; // [sp+1134h] [bp-2BCh] BYREF
  int v259; // [sp+1138h] [bp-2B8h] BYREF
  int v260; // [sp+113Ch] [bp-2B4h] BYREF
  int v261; // [sp+1140h] [bp-2B0h] BYREF
  int v262; // [sp+1144h] [bp-2ACh] BYREF
  int v263; // [sp+1148h] [bp-2A8h] BYREF
  int v264; // [sp+114Ch] [bp-2A4h] BYREF
  int v265; // [sp+1150h] [bp-2A0h] BYREF
  int v266; // [sp+1154h] [bp-29Ch] BYREF
  _DWORD v267[138]; // [sp+1158h] [bp-298h] BYREF
  int v268; // [sp+1380h] [bp-70h] BYREF
  int v269; // [sp+1384h] [bp-6Ch] BYREF
  int v270; // [sp+1388h] [bp-68h] BYREF
  int v271; // [sp+138Ch] [bp-64h] BYREF
  int v272; // [sp+1390h] [bp-60h] BYREF
  int v273; // [sp+1394h] [bp-5Ch] BYREF
  int v274; // [sp+1398h] [bp-58h] BYREF
  int v275; // [sp+139Ch] [bp-54h] BYREF
  int v276; // [sp+13A0h] [bp-50h] BYREF
  int v277; // [sp+13A4h] [bp-4Ch] BYREF
  int v278; // [sp+13A8h] [bp-48h] BYREF
  int v279; // [sp+13ACh] [bp-44h] BYREF
  int v280; // [sp+13B0h] [bp-40h] BYREF

  v1 = *((_DWORD *)this + 6056);
  v233 = (_DWORD *)((char *)this + 24224);
  v2 = (v1 >> 23) & 1;
  v252 = (v1 & 0x800000) != 0;
  v3 = *((_DWORD *)this + 273);
  v4 = v1 & 0xF000000;
  if ( off_7B8FDC )
  {
    if ( v3 > 0xFA )
      v3 = 250;
  }
  else if ( v3 > 7 )
  {
    v3 = 7;
  }
  v5 = v4 == 0;
  if ( v4 )
    v5 = off_7B8FDC == (_UNKNOWN *)((char *)&dword_0 + 1);
  if ( !v5 )
  {
    v234 = v3;
    v6 = (_DWORD *)(cur_mission + 16 * v3);
    v241 = (Agent_group *)(v6 + 10404);
    switch ( v4 )
    {
      case 0xD000000u:
        if ( off_7B8FDC )
          break;
        if ( !v2 )
          Agent_group::listen_none(v241, (const int *)this + 2);
        v248 = -1;
        v7 = (int)(v6 + 10406);
        v8 = v6[10405];
        v235 = v6 + 10405;
        v9 = 473650599 * ((v6[10406] - v8) >> 3);
        if ( v9 < 0xA )
          goto LABEL_61;
        v10 = (_DWORD *)(v8 + 38520);
        v11 = 9;
        while ( *v10 != *((_DWORD *)this + 2) )
        {
          ++v11;
          v10 += 1070;
          if ( v11 >= v9 )
            goto LABEL_61;
        }
        v248 = v11;
        if ( v11 < 0 )
        {
LABEL_61:
          v34 = 9;
          v247 = 9;
          v35 = *v235;
          if ( (unsigned int)(473650599 * ((*(_DWORD *)v7 - *v235) >> 3)) > 9 )
          {
            v36 = 38668;
            while ( *(_DWORD *)(v35 + v36) )
            {
              v247 = ++v34;
              v35 = *v235;
              v36 += 4280;
              if ( v34 >= 473650599 * ((*(_DWORD *)v7 - *v235) >> 3) )
                goto LABEL_72;
            }
            v248 = v34;
            v246 = -1;
            v37 = v6[10405] + v36;
            if ( *(_DWORD *)(v37 - 148) != -1 )
            {
              *(_DWORD *)(v37 - 148) = -1;
              if ( v246 != -1 )
                *(_DWORD *)(v37 - 56) = v246;
              if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 && *(int *)v241 <= 249 )
              {
                MPL_event::MPL_event((MPL_event *)v267);
                Network_manager::get_change_class_leader_event(
                  (Network_manager *)&network_manager,
                  (MPL_event *)v267,
                  (const int *)&v247,
                  &v246);
                Network_player::add_event_to_send(
                  (Network_player *)((char *)&multiplayer_data + *(_DWORD *)v241 * (_DWORD)&stru_101D8 + 296),
                  (const MPL_event *)v267);
              }
            }
          }
LABEL_72:
          v11 = v248;
          if ( v248 < 0 )
          {
            LODWORD(v245[3]) = 2;
            v245[4] = qword_7B18C0;
            LODWORD(v245[5]) = 2;
            v245[6] = qword_7B18C0;
            LODWORD(v245[7]) = 2;
            v245[8] = qword_7B18C0;
            LODWORD(v245[9]) = 2;
            v245[10] = qword_7B18C0;
            v38 = *(char **)v7;
            if ( *(_DWORD *)v7 == v6[10407] )
            {
              std::vector<Agent_group_class>::_M_emplace_back_aux<Agent_group_class>(v235, v245);
              v40 = *(char **)v7;
            }
            else
            {
              v39 = 0;
              if ( v38 )
              {
                qmemcpy(v38, v245, 0x10B8u);
                v39 = *(char **)v7;
              }
              v40 = v39 + 4280;
              *(_DWORD *)v7 = v39 + 4280;
            }
            *((_DWORD *)v40 - 1069) = 0;
            *((_DWORD *)v40 - 1068) = 0;
            *((_DWORD *)v40 - 1067) = 3;
            *((_DWORD *)v40 - 1066) = 1;
            *((_DWORD *)v40 - 1048) = 0;
            *((_DWORD *)v40 - 1046) = 1101004800;
            v41 = v40 - 4184;
            *((_DWORD *)v41 + 1) = 1101004800;
            *((_DWORD *)v41 + 2) = 1101004800;
            *((_DWORD *)v41 - 24) = -1;
            *((_DWORD *)v41 - 1) = -1;
            *((_DWORD *)v41 + 9) = 0;
            *((_DWORD *)v41 + 10) = 981668463;
            *((_DWORD *)v41 + 11) = 0;
            *((_DWORD *)v41 + 14) = 4;
            *((_DWORD *)v41 + 15) = 2;
            v42 = *((_QWORD *)v41 + 1);
            *((_QWORD *)v41 + 8) = *(_QWORD *)v41;
            *((_QWORD *)v41 + 9) = v42;
            *((_DWORD *)v41 + 8) = 0;
            *((_DWORD *)v41 + 4) = 0;
            *((_DWORD *)v41 + 5) = 0;
            *((_DWORD *)v41 + 6) = 0;
            *((_DWORD *)v41 + 20) = -1;
            *((_DWORD *)v41 + 13) = 0;
            *((_DWORD *)v41 + 21) = 0;
            v11 = 473650599 * ((*(_DWORD *)v7 - *v235) >> 3) - 1;
            v248 = v11;
          }
        }
        v43 = v6[10405];
        v45 = (const int *)((char *)this + 8);
        v44 = *((_DWORD *)this + 2);
        if ( *(_DWORD *)(v43 + 4280 * v11) != v44 )
        {
          *(_DWORD *)(v43 + 4280 * v11) = v44;
          if ( *v45 != -1 )
            *(_DWORD *)(v43 + 4280 * v11 + 92) = *v45;
          if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 && *(int *)v241 <= 249 )
          {
            MPL_event::MPL_event((MPL_event *)v267);
            v7 = (int)&GLOBAL_OFFSET_TABLE_;
            Network_manager::get_change_class_leader_event(
              (Network_manager *)&network_manager,
              (MPL_event *)v267,
              &v248,
              v45);
            Network_player::add_event_to_send(
              (Network_player *)((char *)&multiplayer_data + *(_DWORD *)v241 * (_DWORD)&stru_101D8 + 296),
              (const MPL_event *)v267);
          }
        }
        i = 0;
        v47 = (_DWORD *)cur_mission;
        v48 = *(_DWORD *)(cur_mission + 4);
        if ( v48 >= 1 )
        {
          for ( i = 0; (int)i < v48; ++i )
          {
            v7 = i & 0xF;
            if ( *(_DWORD *)(24240 * v7 + *(_DWORD *)(*(_DWORD *)(cur_mission + 24) + ((i >> 2) & 0x3FFFFFFC)) + 4) )
              break;
          }
        }
        if ( (int)i < v48 )
        {
          while ( 1 )
          {
            v240 = v248;
            v238 = *v235;
            v237 = *(_DWORD *)(*v235 + 4280 * v248 + 148);
            if ( v237 <= 19 )
            {
              v49 = v47[6];
              v50 = 24240 * (i & 0xF) + *(_DWORD *)(v49 + ((i >> 2) & 0x3FFFFFFC));
              v51 = *(_DWORD *)(v50 + 48);
              v52 = v51 == 1;
              if ( v51 == 1 )
                v52 = *(_DWORD *)(v50 + 608) == 1;
              if ( v52 )
              {
                v53 = *(_DWORD *)(v50 + 1092);
                if ( off_7B8FDC )
                {
                  v54 = *(_DWORD *)(v50 + 1092);
                  if ( v53 > 0xFA )
                    v54 = 250;
                }
                else
                {
                  v54 = *(_DWORD *)(v50 + 1092);
                  if ( v53 > 7 )
                    v54 = 7;
                }
                if ( v54 == v234
                  && (float)((float)((float)((float)(*(float *)(v50 + 64) - *((float *)this + 16))
                                           * (float)(*(float *)(v50 + 64) - *((float *)this + 16)))
                                   + (float)((float)(*(float *)(v50 + 68) - *((float *)this + 17))
                                           * (float)(*(float *)(v50 + 68) - *((float *)this + 17))))
                           + (float)((float)(*(float *)(v50 + 72) - *((float *)this + 18))
                                   * (float)(*(float *)(v50 + 72) - *((float *)this + 18)))) < 25.0 )
                {
                  v55 = *(_DWORD *)(v50 + 1096);
                  v236 = v55;
                  if ( v55 < 0 )
                  {
                    v56 = *(_DWORD *)(v50 + 648);
                    v55 = 0;
                    if ( v56 >= 0 )
                    {
                      v7 = 4040;
                      v55 = *(_DWORD *)(*(_DWORD *)(cur_game + 82132) + 4040 * v56 + 716);
                    }
                  }
                  if ( v55 != v248 )
                  {
                    if ( v55 < 9 )
                      goto LABEL_117;
                    v57 = *(_DWORD *)(v238 + 4280 * v55);
                    v58 = v57 <= 0;
                    if ( v57 >= 0 )
                    {
                      v7 = v47[2];
                      v58 = v7 <= v57;
                    }
                    if ( v58 )
                      goto LABEL_117;
                    v59 = 24240 * (*(_DWORD *)(v238 + 4280 * v55) & 0xF)
                        + *(_DWORD *)(v49 + ((*(_DWORD *)(v238 + 4280 * v55) >> 2) & 0x3FFFFFFC));
                    if ( !*(_DWORD *)(v59 + 4) )
                      goto LABEL_117;
                    if ( (float)((float)(__int64)(*(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(v50 + 1104)]
                                                - *(_QWORD *)(v50 + 1112))
                               / 100000.0) > 0.0 )
                    {
                      v60 = v7 - ((v47[4] - v47[3]) >> 2) - dword_7BADA4;
                      v61 = (float)v60;
                      if ( v60 < 0 )
                        v61 = 0.0;
                      v62 = *(_DWORD *)(v238 + 4280 * v55 + 148);
                      v63 = (int)(float)(v61 / (float)dword_7BADA4);
                      if ( v62 > v63
                        && (float)((*(__int16 *)((char *)&dword_7BAE08
                                               + *(_DWORD *)(v59 + 56) * (_DWORD)&stru_101D8
                                               + 62242)
                                  + 5)
                                 * (v237 + v63)
                                 / ((*(__int16 *)((char *)&dword_7BAE08
                                                + *((_DWORD *)this + 14) * (_DWORD)&stru_101D8
                                                + 62242)
                                   + 5)
                                  * (v62 + v63))) < 1.0 )
                      {
LABEL_117:
                        if ( off_7B8FDC )
                        {
                          if ( v53 > 0xFA )
                            v53 = 250;
                        }
                        else if ( v53 > 7 )
                        {
                          v53 = 7;
                        }
                        if ( v236 >= 0 )
                        {
                          v64 = v47[4 * v53 + 10405] + 4280 * v236;
                          --*(_DWORD *)(v64 + 148);
                          v240 = v248;
                        }
                        *(_DWORD *)(v50 + 1096) = v240;
                        v65 = *(_DWORD *)(cur_mission + 16 * v53 + 41620) + 4280 * v240;
                        ++*(_DWORD *)(v65 + 148);
                        *(_QWORD *)(v50 + 1112) = *(_QWORD *)&rgl_cur_msec[2 * *(_DWORD *)(v50 + 1104)] + 1500000LL;
                        v47 = (_DWORD *)cur_mission;
                      }
                    }
                  }
                }
              }
            }
            v7 = 24240;
            do
            {
              if ( (signed int)++i >= v47[1] )
                goto LABEL_132;
            }
            while ( !*(_DWORD *)(24240 * (i & 0xF) + *(_DWORD *)(v47[6] + ((i >> 2) & 0x3FFFFFFC)) + 4) );
          }
        }
        break;
      case 0xE000000u:
        Agent_group::listen_all(v241, (const int *)this + 2, &v252);
        break;
      case 0xF000000u:
        v251 = 0;
        v239 = 0;
        v12 = v6 + 10405;
        v13 = 0;
        v14 = (unsigned int *)((char *)this + 8);
        while ( 1 )
        {
          v15 = *v12;
          v16 = *v14;
          v17 = (Agent_group_class *)(*v12 + 4280 * v13);
          if ( *(_DWORD *)v17 == *v14 )
          {
            v18 = v12;
            v250 = -1;
            v19 = *v12;
            if ( *(_DWORD *)(*v12 + 4280 * v13) == -1 )
              goto LABEL_37;
            *(_DWORD *)(*v12 + 4280 * v13) = -1;
            if ( v250 != -1 )
              *(_DWORD *)(v19 + 4280 * v13 + 92) = v250;
            if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) != 2 )
              goto LABEL_37;
            v20 = v241;
            if ( *(int *)v241 > 249 )
              goto LABEL_37;
            MPL_event::MPL_event((MPL_event *)v267);
            v21 = &v250;
          }
          else
          {
            v18 = v12;
            if ( !Agent_group_class::is_new_leader_better(v17, v14) )
              goto LABEL_37;
            *(_DWORD *)(v15 + 4280 * v13) = v16;
            if ( *v14 != -1 )
              *(_DWORD *)(v15 + 4280 * v13 + 92) = *v14;
            v239 = 1;
            if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) != 2 )
              goto LABEL_37;
            v20 = v241;
            if ( *(int *)v241 > 249 )
              goto LABEL_37;
            MPL_event::MPL_event((MPL_event *)v267);
            v21 = (const int *)((char *)this + 8);
          }
          Network_manager::get_change_class_leader_event(
            (Network_manager *)&network_manager,
            (MPL_event *)v267,
            &v251,
            v21);
          Network_player::add_event_to_send(
            (Network_player *)((char *)&multiplayer_data + *(_DWORD *)v20 * (_DWORD)&stru_101D8 + 296),
            (const MPL_event *)v267);
LABEL_37:
          v12 = v18;
          v13 = ++v251;
          if ( v251 >= 9 )
          {
            if ( (v239 & 1) == 0 )
            {
              v22 = 0;
              for ( j = 0; j < 9; v22 = j )
              {
                v23 = *v12;
                v24 = (Agent_group_class *)(*v12 + 4280 * v22);
                v25 = v12;
                if ( Agent_group_class::is_new_leader_better(v24, v14) )
                {
                  v27 = *(_DWORD *)(v23 + 4280 * v22);
                  v26 = (unsigned int *)(v23 + 4280 * v22);
                  if ( v27 != *v14 )
                  {
                    *v26 = *v14;
                    if ( *v14 != -1 )
                      *((_DWORD *)v24 + 23) = *v14;
                    if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 && *(int *)v241 <= 249 )
                    {
                      MPL_event::MPL_event((MPL_event *)v267);
                      Network_manager::get_change_class_leader_event(
                        (Network_manager *)&network_manager,
                        (MPL_event *)v267,
                        &j,
                        (const int *)v14);
                      Network_player::add_event_to_send(
                        (Network_player *)((char *)&multiplayer_data + *(_DWORD *)v241 * (_DWORD)&stru_101D8 + 296),
                        (const MPL_event *)v267);
                    }
                  }
                }
                v12 = v25;
                ++j;
              }
            }
            goto LABEL_132;
          }
        }
      default:
        if ( v4 < 0x4000000 || !off_7B8FDC )
        {
          v28 = HIBYTE(v4);
          v29 = (int *)((char *)this + 8);
          if ( !v2 )
            Agent_group::listen_none(v241, (const int *)this + 2);
          v30 = v28 - 1;
          v32 = v6[10405];
          v31 = v6 + 10405;
          if ( Agent_group_class::is_new_leader_better(
                 (Agent_group_class *)(4280 * (__int16)v30 + v32),
                 (unsigned int *)v29) )
          {
            v244 = v30;
            v33 = *v31;
            if ( *(_DWORD *)(*v31 + 4280 * (__int16)v30) != *v29 )
            {
              *(_DWORD *)(*v31 + 4280 * (__int16)v30) = *v29;
              if ( *v29 != -1 )
                *(_DWORD *)(4280 * (__int16)v30 + v33 + 92) = *v29;
              if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 && *(int *)v241 <= 249 )
              {
                MPL_event::MPL_event((MPL_event *)v267);
                Network_manager::get_change_class_leader_event(
                  (Network_manager *)&network_manager,
                  (MPL_event *)v267,
                  &v244,
                  v29);
                Network_player::add_event_to_send(
                  (Network_player *)((char *)&multiplayer_data + *(_DWORD *)v241 * (_DWORD)&stru_101D8 + 296),
                  (const MPL_event *)v267);
              }
            }
          }
        }
        break;
    }
LABEL_132:
    v66 = (const int *)((char *)this + 56);
    if ( *((_DWORD *)this + 2) == *(_DWORD *)(cur_mission + 120) || *v66 >= 1 && off_7B8FDC )
    {
      v267[35] = 0;
      v267[0] = -1;
      v267[1] = -1;
      v243 = 0;
      v267[2] = 2;
      Combat_message::init_combat_message((Combat_message *)v267, v66, (const int *)this + 2, &v243);
      Agent_group::add_listening_classes_to_combat_message(v241, (const int *)this + 2, (Combat_message *)v267);
      Combat_message::display_message((Combat_message *)v267);
    }
  }
  v67 = *v233 & 0xFF000;
  if ( v67 >> 13 )
  {
    v74 = v67 >> 12;
    if ( v67 >> 12 > 0x1A )
    {
      if ( v67 == 110592 )
      {
        if ( dword_4513CC )
        {
          v253 = 26;
          Mission::issue_order_to_group((Mission *)cur_mission, (const int *)this + 2, &v253);
          qword_7B2060 = v253;
          qword_7B2068 = *((int *)this + 2);
          v81 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
          v83 = *(_DWORD *)(v81 + 460);
          v82 = (_DWORD *)(v81 + 460);
          if ( v83 >= 1 )
          {
            v84 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
            v85 = 0;
            v86 = 0;
            do
            {
              Trigger::tick((Trigger *)(*v84 + v85), -71);
              v85 += 376;
              ++v86;
            }
            while ( v86 < *v82 );
          }
        }
      }
    }
    else if ( v74 > 2 )
    {
      if ( v67 >> 14 )
      {
        if ( v74 > 4 )
        {
          v99 = v67 >> 13;
          if ( v67 >> 13 > 0xC )
          {
            if ( v67 == 106496 )
            {
              if ( dword_4513CC )
              {
                v254 = 25;
                Mission::issue_order_to_group((Mission *)cur_mission, (const int *)this + 2, &v254);
                qword_7B2060 = v254;
                qword_7B2068 = *((int *)this + 2);
                v106 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
                v108 = *(_DWORD *)(v106 + 460);
                v107 = (_DWORD *)(v106 + 460);
                if ( v108 >= 1 )
                {
                  v109 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
                  v110 = 0;
                  v111 = 0;
                  do
                  {
                    Trigger::tick((Trigger *)(*v109 + v110), -71);
                    v110 += 376;
                    ++v111;
                  }
                  while ( v111 < *v107 );
                }
              }
            }
          }
          else if ( v74 > 0x18 )
          {
            if ( v67 == 102400 )
            {
              if ( dword_4513CC )
              {
                v255 = 24;
                Mission::issue_order_to_group((Mission *)cur_mission, (const int *)this + 2, &v255);
                qword_7B2060 = v255;
                qword_7B2068 = *((int *)this + 2);
                v112 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
                v114 = *(_DWORD *)(v112 + 460);
                v113 = (_DWORD *)(v112 + 460);
                if ( v114 >= 1 )
                {
                  v115 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
                  v116 = 0;
                  v117 = 0;
                  do
                  {
                    Trigger::tick((Trigger *)(*v115 + v116), -71);
                    v116 += 376;
                    ++v117;
                  }
                  while ( v117 < *v113 );
                }
              }
            }
          }
          else if ( v99 > 2 )
          {
            if ( v74 > 6 )
            {
              if ( v67 >> 15 )
              {
                if ( v67 >> 15 > 2 )
                {
                  if ( v67 == 98304 )
                  {
                    if ( dword_4513CC )
                    {
                      v256 = 23;
                      Mission::issue_order_to_group((Mission *)cur_mission, (const int *)this + 2, &v256);
                      qword_7B2060 = v256;
                      qword_7B2068 = *((int *)this + 2);
                      v136 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
                      v138 = *(_DWORD *)(v136 + 460);
                      v137 = (_DWORD *)(v136 + 460);
                      if ( v138 >= 1 )
                      {
                        v139 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
                        v140 = 0;
                        v141 = 0;
                        do
                        {
                          Trigger::tick((Trigger *)(*v139 + v140), -71);
                          v140 += 376;
                          ++v141;
                        }
                        while ( v141 < *v137 );
                      }
                    }
                  }
                }
                else if ( v74 > 0x16 )
                {
                  if ( v67 == 94208 )
                  {
                    if ( dword_4513CC )
                    {
                      v257 = 22;
                      Mission::issue_order_to_group((Mission *)cur_mission, (const int *)this + 2, &v257);
                      qword_7B2060 = v257;
                      qword_7B2068 = *((int *)this + 2);
                      v142 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
                      v144 = *(_DWORD *)(v142 + 460);
                      v143 = (_DWORD *)(v142 + 460);
                      if ( v144 >= 1 )
                      {
                        v145 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
                        v146 = 0;
                        v147 = 0;
                        do
                        {
                          Trigger::tick((Trigger *)(*v145 + v146), -71);
                          v146 += 376;
                          ++v147;
                        }
                        while ( v147 < *v143 );
                      }
                    }
                  }
                }
                else if ( v99 > 0xA )
                {
                  if ( v67 == 90112 )
                  {
                    if ( dword_4513CC )
                    {
                      v264 = 21;
                      Mission::issue_order_to_group((Mission *)cur_mission, (const int *)this + 2, &v264);
                      qword_7B2060 = v264;
                      qword_7B2068 = *((int *)this + 2);
                      v148 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
                      v150 = *(_DWORD *)(v148 + 460);
                      v149 = (_DWORD *)(v148 + 460);
                      if ( v150 >= 1 )
                      {
                        v151 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
                        v152 = 0;
                        v153 = 0;
                        do
                        {
                          Trigger::tick((Trigger *)(*v151 + v152), -71);
                          v152 += 376;
                          ++v153;
                        }
                        while ( v153 < *v149 );
                      }
                    }
                  }
                }
                else if ( v74 > 8 )
                {
                  if ( v99 > 4 )
                  {
                    if ( v74 > 0x14 )
                    {
                      if ( v67 == 86016 )
                      {
                        if ( dword_4513CC )
                        {
                          v265 = 20;
                          Mission::issue_order_to_group((Mission *)cur_mission, (const int *)this + 2, &v265);
                          qword_7B2060 = v265;
                          qword_7B2068 = *((int *)this + 2);
                          v166 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
                          v168 = *(_DWORD *)(v166 + 460);
                          v167 = (_DWORD *)(v166 + 460);
                          if ( v168 >= 1 )
                          {
                            v169 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
                            v170 = 0;
                            v171 = 0;
                            do
                            {
                              Trigger::tick((Trigger *)(*v169 + v170), -71);
                              v170 += 376;
                              ++v171;
                            }
                            while ( v171 < *v167 );
                          }
                        }
                      }
                    }
                    else if ( v67 >> 14 > 4 )
                    {
                      if ( v67 == 81920 )
                      {
                        if ( dword_4513CC )
                        {
                          v266 = 19;
                          Mission::issue_order_to_group((Mission *)cur_mission, (const int *)this + 2, &v266);
                          qword_7B2060 = v266;
                          qword_7B2068 = *((int *)this + 2);
                          v172 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
                          v174 = *(_DWORD *)(v172 + 460);
                          v173 = (_DWORD *)(v172 + 460);
                          if ( v174 >= 1 )
                          {
                            v175 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
                            v176 = 0;
                            v177 = 0;
                            do
                            {
                              Trigger::tick((Trigger *)(*v175 + v176), -71);
                              v176 += 376;
                              ++v177;
                            }
                            while ( v177 < *v173 );
                          }
                        }
                      }
                    }
                    else if ( v74 > 0xA )
                    {
                      if ( v67 >> 14 > 2 )
                      {
                        if ( v74 > 0xC )
                        {
                          if ( v74 > 0x12 )
                          {
                            if ( v67 == 77824 )
                            {
                              if ( dword_4513CC )
                              {
                                v280 = 18;
                                Mission::issue_order_to_group((Mission *)cur_mission, (const int *)this + 2, &v280);
                                qword_7B2060 = v280;
                                qword_7B2068 = *((int *)this + 2);
                                v196 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
                                v198 = *(_DWORD *)(v196 + 460);
                                v197 = (_DWORD *)(v196 + 460);
                                if ( v198 >= 1 )
                                {
                                  v199 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
                                  v200 = 0;
                                  v201 = 0;
                                  do
                                  {
                                    Trigger::tick((Trigger *)(*v199 + v200), -71);
                                    v200 += 376;
                                    ++v201;
                                  }
                                  while ( v201 < *v197 );
                                }
                              }
                            }
                          }
                          else if ( v99 > 6 )
                          {
                            if ( v74 > 0xE )
                            {
                              if ( HIWORD(v67) )
                              {
                                switch ( v67 )
                                {
                                  case 0x10000u:
                                    if ( dword_4513CC )
                                    {
                                      v260 = 15;
                                      Mission::issue_order_to_group(
                                        (Mission *)cur_mission,
                                        (const int *)this + 2,
                                        &v260);
                                      qword_7B2060 = v260;
                                      qword_7B2068 = *((int *)this + 2);
                                      v220 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
                                      v222 = *(_DWORD *)(v220 + 460);
                                      v221 = (_DWORD *)(v220 + 460);
                                      if ( v222 >= 1 )
                                      {
                                        v223 = (_DWORD *)(mission_templates
                                                        + 472 * *(_DWORD *)(cur_mission + 46032)
                                                        + 464);
                                        v224 = 0;
                                        v225 = 0;
                                        do
                                        {
                                          Trigger::tick((Trigger *)(*v223 + v224), -71);
                                          v224 += 376;
                                          ++v225;
                                        }
                                        while ( v225 < *v221 );
                                      }
                                    }
                                    break;
                                  case 0x11000u:
                                    if ( dword_4513CC )
                                    {
                                      v259 = 16;
                                      Mission::issue_order_to_group(
                                        (Mission *)cur_mission,
                                        (const int *)this + 2,
                                        &v259);
                                      qword_7B2060 = v259;
                                      qword_7B2068 = *((int *)this + 2);
                                      v214 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
                                      v216 = *(_DWORD *)(v214 + 460);
                                      v215 = (_DWORD *)(v214 + 460);
                                      if ( v216 >= 1 )
                                      {
                                        v217 = (_DWORD *)(mission_templates
                                                        + 472 * *(_DWORD *)(cur_mission + 46032)
                                                        + 464);
                                        v218 = 0;
                                        v219 = 0;
                                        do
                                        {
                                          Trigger::tick((Trigger *)(*v217 + v218), -71);
                                          v218 += 376;
                                          ++v219;
                                        }
                                        while ( v219 < *v215 );
                                      }
                                    }
                                    break;
                                  case 0x12000u:
                                    if ( dword_4513CC )
                                    {
                                      v279 = 17;
                                      Mission::issue_order_to_group(
                                        (Mission *)cur_mission,
                                        (const int *)this + 2,
                                        &v279);
                                      qword_7B2060 = v279;
                                      qword_7B2068 = *((int *)this + 2);
                                      v226 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
                                      v228 = *(_DWORD *)(v226 + 460);
                                      v227 = (_DWORD *)(v226 + 460);
                                      if ( v228 >= 1 )
                                      {
                                        v229 = (_DWORD *)(mission_templates
                                                        + 472 * *(_DWORD *)(cur_mission + 46032)
                                                        + 464);
                                        v230 = 0;
                                        v231 = 0;
                                        do
                                        {
                                          Trigger::tick((Trigger *)(*v229 + v230), -71);
                                          v230 += 376;
                                          ++v231;
                                        }
                                        while ( v231 < *v227 );
                                      }
                                    }
                                    break;
                                }
                              }
                              else if ( v67 == 61440 )
                              {
                                v258 = 10;
                                Mission::issue_order_to_group((Mission *)cur_mission, (const int *)this + 2, &v258);
                                qword_7B2060 = v258;
                                qword_7B2068 = *((int *)this + 2);
                                v208 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
                                v210 = *(_DWORD *)(v208 + 460);
                                v209 = (_DWORD *)(v208 + 460);
                                if ( v210 >= 1 )
                                {
                                  v211 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
                                  v212 = 0;
                                  v213 = 0;
                                  do
                                  {
                                    Trigger::tick((Trigger *)(*v211 + v212), -71);
                                    v212 += 376;
                                    ++v213;
                                  }
                                  while ( v213 < *v209 );
                                }
                              }
                            }
                            else if ( v67 == 57344 )
                            {
                              v261 = 9;
                              Mission::issue_order_to_group((Mission *)cur_mission, (const int *)this + 2, &v261);
                              qword_7B2060 = v261;
                              qword_7B2068 = *((int *)this + 2);
                              v202 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
                              v204 = *(_DWORD *)(v202 + 460);
                              v203 = (_DWORD *)(v202 + 460);
                              if ( v204 >= 1 )
                              {
                                v205 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
                                v206 = 0;
                                v207 = 0;
                                do
                                {
                                  Trigger::tick((Trigger *)(*v205 + v206), -71);
                                  v206 += 376;
                                  ++v207;
                                }
                                while ( v207 < *v203 );
                              }
                            }
                          }
                          else if ( v67 == 53248 )
                          {
                            v275 = 8;
                            Mission::issue_order_to_group((Mission *)cur_mission, (const int *)this + 2, &v275);
                            qword_7B2060 = v275;
                            qword_7B2068 = *((int *)this + 2);
                            v190 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
                            v192 = *(_DWORD *)(v190 + 460);
                            v191 = (_DWORD *)(v190 + 460);
                            if ( v192 >= 1 )
                            {
                              v193 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
                              v194 = 0;
                              v195 = 0;
                              do
                              {
                                Trigger::tick((Trigger *)(*v193 + v194), -71);
                                v194 += 376;
                                ++v195;
                              }
                              while ( v195 < *v191 );
                            }
                          }
                        }
                        else if ( v67 == 49152 )
                        {
                          v276 = 7;
                          Mission::issue_order_to_group((Mission *)cur_mission, (const int *)this + 2, &v276);
                          qword_7B2060 = v276;
                          qword_7B2068 = *((int *)this + 2);
                          v184 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
                          v186 = *(_DWORD *)(v184 + 460);
                          v185 = (_DWORD *)(v184 + 460);
                          if ( v186 >= 1 )
                          {
                            v187 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
                            v188 = 0;
                            v189 = 0;
                            do
                            {
                              Trigger::tick((Trigger *)(*v187 + v188), -71);
                              v188 += 376;
                              ++v189;
                            }
                            while ( v189 < *v185 );
                          }
                        }
                      }
                      else if ( v67 == 45056 )
                      {
                        v274 = 6;
                        Mission::issue_order_to_group((Mission *)cur_mission, (const int *)this + 2, &v274);
                        qword_7B2060 = v274;
                        qword_7B2068 = *((int *)this + 2);
                        v178 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
                        v180 = *(_DWORD *)(v178 + 460);
                        v179 = (_DWORD *)(v178 + 460);
                        if ( v180 >= 1 )
                        {
                          v181 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
                          v182 = 0;
                          v183 = 0;
                          do
                          {
                            Trigger::tick((Trigger *)(*v181 + v182), -71);
                            v182 += 376;
                            ++v183;
                          }
                          while ( v183 < *v179 );
                        }
                      }
                    }
                    else if ( v67 == 40960 )
                    {
                      v273 = 5;
                      Mission::issue_order_to_group((Mission *)cur_mission, (const int *)this + 2, &v273);
                      qword_7B2060 = v273;
                      qword_7B2068 = *((int *)this + 2);
                      v160 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
                      v162 = *(_DWORD *)(v160 + 460);
                      v161 = (_DWORD *)(v160 + 460);
                      if ( v162 >= 1 )
                      {
                        v163 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
                        v164 = 0;
                        v165 = 0;
                        do
                        {
                          Trigger::tick((Trigger *)(*v163 + v164), -71);
                          v164 += 376;
                          ++v165;
                        }
                        while ( v165 < *v161 );
                      }
                    }
                  }
                  else if ( v67 == 36864 )
                  {
                    v262 = 13;
                    Mission::issue_order_to_group((Mission *)cur_mission, (const int *)this + 2, &v262);
                    qword_7B2060 = v262;
                    qword_7B2068 = *((int *)this + 2);
                    v154 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
                    v156 = *(_DWORD *)(v154 + 460);
                    v155 = (_DWORD *)(v154 + 460);
                    if ( v156 >= 1 )
                    {
                      v157 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
                      v158 = 0;
                      v159 = 0;
                      do
                      {
                        Trigger::tick((Trigger *)(*v157 + v158), -71);
                        v158 += 376;
                        ++v159;
                      }
                      while ( v159 < *v155 );
                    }
                  }
                }
                else if ( v67 == 0x8000 && !dword_4513CC )
                {
                  v263 = 12;
                  Mission::issue_order_to_group((Mission *)cur_mission, (const int *)this + 2, &v263);
                  qword_7B2060 = v263;
                  qword_7B2068 = *((int *)this + 2);
                  v130 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
                  v132 = *(_DWORD *)(v130 + 460);
                  v131 = (_DWORD *)(v130 + 460);
                  if ( v132 >= 1 )
                  {
                    v133 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
                    v134 = 0;
                    v135 = 0;
                    do
                    {
                      Trigger::tick((Trigger *)(*v133 + v134), -71);
                      v134 += 376;
                      ++v135;
                    }
                    while ( v135 < *v131 );
                  }
                }
              }
              else if ( v67 == 28672 )
              {
                v278 = 4;
                Mission::issue_order_to_group((Mission *)cur_mission, (const int *)this + 2, &v278);
                qword_7B2060 = v278;
                qword_7B2068 = *((int *)this + 2);
                v124 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
                v126 = *(_DWORD *)(v124 + 460);
                v125 = (_DWORD *)(v124 + 460);
                if ( v126 >= 1 )
                {
                  v127 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
                  v128 = 0;
                  v129 = 0;
                  do
                  {
                    Trigger::tick((Trigger *)(*v127 + v128), -71);
                    v128 += 376;
                    ++v129;
                  }
                  while ( v129 < *v125 );
                }
              }
            }
            else if ( v67 == 24576 )
            {
              v277 = 3;
              Mission::issue_order_to_group((Mission *)cur_mission, (const int *)this + 2, &v277);
              qword_7B2060 = v277;
              qword_7B2068 = *((int *)this + 2);
              v118 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
              v120 = *(_DWORD *)(v118 + 460);
              v119 = (_DWORD *)(v118 + 460);
              if ( v120 >= 1 )
              {
                v121 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
                v122 = 0;
                v123 = 0;
                do
                {
                  Trigger::tick((Trigger *)(*v121 + v122), -71);
                  v122 += 376;
                  ++v123;
                }
                while ( v123 < *v119 );
              }
            }
          }
          else if ( v67 == 20480 )
          {
            v272 = 14;
            Mission::issue_order_to_group((Mission *)cur_mission, (const int *)this + 2, &v272);
            qword_7B2060 = v272;
            qword_7B2068 = *((int *)this + 2);
            v100 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
            v102 = *(_DWORD *)(v100 + 460);
            v101 = (_DWORD *)(v100 + 460);
            if ( v102 >= 1 )
            {
              v103 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
              v104 = 0;
              v105 = 0;
              do
              {
                Trigger::tick((Trigger *)(*v103 + v104), -71);
                v104 += 376;
                ++v105;
              }
              while ( v105 < *v101 );
            }
          }
        }
        else if ( v67 == 0x4000 )
        {
          v271 = 11;
          Mission::issue_order_to_group((Mission *)cur_mission, (const int *)this + 2, &v271);
          qword_7B2060 = v271;
          qword_7B2068 = *((int *)this + 2);
          v93 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
          v95 = *(_DWORD *)(v93 + 460);
          v94 = (_DWORD *)(v93 + 460);
          if ( v95 >= 1 )
          {
            v96 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
            v97 = 0;
            v98 = 0;
            do
            {
              Trigger::tick((Trigger *)(*v96 + v97), -71);
              v97 += 376;
              ++v98;
            }
            while ( v98 < *v94 );
          }
        }
      }
      else if ( v67 == 12288 )
      {
        v270 = 2;
        Mission::issue_order_to_group((Mission *)cur_mission, (const int *)this + 2, &v270);
        qword_7B2060 = v270;
        qword_7B2068 = *((int *)this + 2);
        v87 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
        v89 = *(_DWORD *)(v87 + 460);
        v88 = (_DWORD *)(v87 + 460);
        if ( v89 >= 1 )
        {
          v90 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
          v91 = 0;
          v92 = 0;
          do
          {
            Trigger::tick((Trigger *)(*v90 + v91), -71);
            v91 += 376;
            ++v92;
          }
          while ( v92 < *v88 );
        }
      }
    }
    else if ( v67 == 0x2000 )
    {
      v269 = 1;
      Mission::issue_order_to_group((Mission *)cur_mission, (const int *)this + 2, &v269);
      qword_7B2060 = v269;
      qword_7B2068 = *((int *)this + 2);
      v75 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
      v77 = *(_DWORD *)(v75 + 460);
      v76 = (_DWORD *)(v75 + 460);
      if ( v77 >= 1 )
      {
        v78 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
        v79 = 0;
        v80 = 0;
        do
        {
          Trigger::tick((Trigger *)(*v78 + v79), -71);
          v79 += 376;
          ++v80;
        }
        while ( v80 < *v76 );
      }
    }
  }
  else if ( v67 == 4096 )
  {
    v68 = 0;
    v268 = 0;
    Mission::issue_order_to_group((Mission *)cur_mission, (const int *)this + 2, &v268);
    qword_7B2060 = v268;
    qword_7B2068 = *((int *)this + 2);
    v69 = mission_templates + 472 * *(_DWORD *)(cur_mission + 46032);
    v71 = *(_DWORD *)(v69 + 460);
    v70 = (_DWORD *)(v69 + 460);
    if ( v71 >= 1 )
    {
      v72 = (_DWORD *)(mission_templates + 472 * *(_DWORD *)(cur_mission + 46032) + 464);
      v73 = 0;
      do
      {
        Trigger::tick((Trigger *)(*v72 + v68), -71);
        v68 += 376;
        ++v73;
      }
      while ( v73 < *v70 );
    }
  }
  return _stack_chk_guard;
}
