/*
 * func-name: _ZNK7Mission11check_parryERKiS1_PK7MissileRK7rglVec3S7_RK10Attack_recRfSB_
 * func-address: 0xff188
 * export-type: decompile
 * callers: 0x65324, 0xfa740
 * callees: 0x50ec0, 0x5113c, 0x512b0, 0x516b8, 0x51cac, 0x51de4, 0x5cd20, 0x64f34, 0x6e824, 0x6fed0, 0x70700, 0x83978, 0x88afc, 0xf8878, 0x1d56c4, 0x2086e0
 */

int __fastcall Mission::check_parry(
        Mission *a1,
        unsigned int *a2,
        unsigned int *a3,
        int a4,
        float *a5,
        float *a6,
        int *a7,
        _DWORD *a8,
        float *a9)
{
  unsigned int v10; // r0
  unsigned int v11; // r4
  int v12; // r1
  __int16 v13; // r11
  int v14; // r7
  int v15; // r6
  _BOOL4 is_charging; // r0
  int v17; // r1
  int v18; // r9
  int *v19; // r5
  int *v20; // r4
  unsigned int v21; // r0
  float *v22; // r8
  int v23; // r0
  float v24; // s16
  float v25; // s18
  float v26; // r0
  float v27; // s24
  float v28; // s22
  float v29; // s20
  float v30; // s16
  float v31; // s18
  float v32; // r0
  float v33; // s18
  int v34; // r0
  float *v35; // r0
  float v36; // r7
  float v37; // s16
  float v38; // r0
  float v39; // s6
  float v40; // s22
  float v41; // s16
  float v42; // s18
  float v43; // s20
  float v44; // r0
  float v45; // s26
  float v46; // s29
  float v47; // s31
  int v48; // r0
  int v49; // r8
  int v50; // r6
  int v51; // r5
  int v52; // r2
  int v53; // r4
  int v54; // r10
  int v55; // r7
  float v56; // s17
  float v57; // s28
  float v58; // s18
  float v59; // s19
  float v60; // s21
  float v61; // s30
  int v62; // r9
  int v63; // r7
  float v64; // s27
  float v65; // s25
  float v66; // s23
  bool v67; // cc
  float v68; // s18
  float v69; // r0
  float v70; // s0
  float v71; // s2
  int v72; // r11
  int v73; // r5
  float v74; // s2
  int v75; // r6
  int v76; // r4
  int v77; // r0
  int v78; // r1
  _QWORD *v79; // r0
  __int64 v80; // d16
  __int64 v81; // d17
  __int64 v82; // d18
  __int64 v83; // d19
  __int64 v84; // d20
  __int64 v85; // d21
  __int64 v86; // d23
  _QWORD *v87; // r1
  _QWORD *v88; // r1
  _QWORD *v89; // r1
  int v90; // r9
  __int64 v91; // d16
  __int64 v92; // d17
  __int64 v93; // d18
  __int64 v94; // d19
  __int64 v95; // d20
  __int64 v96; // d21
  __int64 v97; // d23
  _QWORD *v98; // r0
  _QWORD *v99; // r0
  _QWORD *v100; // r0
  _QWORD *v101; // r0
  float v102; // s27
  float v103; // s25
  float v104; // s24
  float v105; // s29
  float v106; // s22
  float v107; // s26
  float v108; // s31
  float v109; // s16
  float v110; // s18
  float v111; // s23
  float v112; // s17
  float v113; // s28
  float v114; // r0
  float v115; // s25
  float v116; // s23
  float v117; // s0
  float v118; // r0
  float v119; // s0
  float v120; // r0
  float v121; // s0
  float v122; // s18
  float v123; // s30
  float v124; // s0
  float v125; // s26
  float v126; // s22
  float v127; // s2
  float v128; // s4
  float v129; // s24
  float v130; // s6
  float v131; // s16
  float v132; // s4
  float v133; // s28
  int v134; // r0
  float v135; // s19
  float v136; // s18
  int v137; // r0
  float v138; // s0
  float v139; // s2
  float v140; // s0
  float v141; // s2
  float v142; // s2
  unsigned int v143; // r1
  int v144; // r0
  int v145; // r0
  float v146; // r0
  float v147; // r7
  int v148; // r3
  float swing_power; // r0
  float v150; // s2
  float v151; // s0
  float v152; // s0
  float v153; // s2
  bool v154; // zf
  float v155; // s4
  float *v156; // r0
  bool v157; // zf
  float *v158; // r1
  int v159; // r9
  int v160; // r5
  int v161; // r0
  unsigned int v162; // r1
  unsigned int v163; // r1
  float v164; // s0
  float v165; // s16
  int v166; // r5
  bool v167; // zf
  float v168; // s0
  bool v169; // zf
  bool v170; // zf
  bool v171; // zf
  float v172; // s0
  bool v174; // zf
  bool v175; // zf
  int v176; // r0
  float v177; // s0
  int *v178; // [sp+8h] [bp-2C8h]
  float v180; // [sp+Ch] [bp-2C4h]
  float v182; // [sp+10h] [bp-2C0h]
  int skill_level; // [sp+14h] [bp-2BCh]
  int v185; // [sp+18h] [bp-2B8h]
  float v186; // [sp+18h] [bp-2B8h]
  float *v187; // [sp+1Ch] [bp-2B4h]
  int v188; // [sp+1Ch] [bp-2B4h]
  float *v189; // [sp+20h] [bp-2B0h]
  int v190; // [sp+20h] [bp-2B0h]
  int v191; // [sp+24h] [bp-2ACh]
  int v192; // [sp+24h] [bp-2ACh]
  int v193; // [sp+28h] [bp-2A8h]
  float v194; // [sp+28h] [bp-2A8h]
  Agent *v195; // [sp+2Ch] [bp-2A4h]
  Agent *v196; // [sp+2Ch] [bp-2A4h]
  int v197; // [sp+30h] [bp-2A0h]
  __int16 v198; // [sp+34h] [bp-29Ch]
  float v199; // [sp+34h] [bp-29Ch]
  int v200; // [sp+38h] [bp-298h] BYREF
  int v201; // [sp+40h] [bp-290h] BYREF
  unsigned int v202; // [sp+44h] [bp-28Ch]
  int v203; // [sp+48h] [bp-288h] BYREF
  int v204; // [sp+50h] [bp-280h] BYREF
  unsigned int v205; // [sp+54h] [bp-27Ch]
  int v206; // [sp+58h] [bp-278h] BYREF
  int v207; // [sp+60h] [bp-270h] BYREF
  int v208; // [sp+68h] [bp-268h] BYREF
  int v209[3]; // [sp+70h] [bp-260h] BYREF
  int v210; // [sp+7Ch] [bp-254h] BYREF
  float v211; // [sp+80h] [bp-250h] BYREF
  float v212; // [sp+84h] [bp-24Ch]
  float v213; // [sp+88h] [bp-248h]
  __int64 v214; // [sp+90h] [bp-240h]
  __int64 v215; // [sp+98h] [bp-238h]
  float v216; // [sp+A0h] [bp-230h]
  float v217; // [sp+A4h] [bp-22Ch]
  float v218; // [sp+A8h] [bp-228h]
  float v219; // [sp+B0h] [bp-220h]
  float v220; // [sp+B4h] [bp-21Ch]
  float v221; // [sp+B8h] [bp-218h]
  float v222; // [sp+C0h] [bp-210h] BYREF
  float v223; // [sp+C4h] [bp-20Ch]
  float v224; // [sp+C8h] [bp-208h]
  float v225; // [sp+D0h] [bp-200h]
  float v226; // [sp+D4h] [bp-1FCh]
  float v227; // [sp+D8h] [bp-1F8h]
  __int64 v228; // [sp+E0h] [bp-1F0h]
  __int64 v229; // [sp+E8h] [bp-1E8h]
  float v230; // [sp+F0h] [bp-1E0h]
  float v231; // [sp+F4h] [bp-1DCh]
  float v232; // [sp+F8h] [bp-1D8h]
  int v233[3]; // [sp+100h] [bp-1D0h] BYREF
  int v234; // [sp+10Ch] [bp-1C4h] BYREF
  _DWORD v235[8]; // [sp+110h] [bp-1C0h] BYREF
  __int64 v236; // [sp+130h] [bp-1A0h]
  __int64 v237; // [sp+138h] [bp-198h]
  int v238; // [sp+144h] [bp-18Ch]
  int v239; // [sp+148h] [bp-188h]
  int v240; // [sp+14Ch] [bp-184h]
  _DWORD v241[8]; // [sp+198h] [bp-138h] BYREF
  __int64 v242; // [sp+1B8h] [bp-118h]
  __int64 v243; // [sp+1C0h] [bp-110h]
  int v244; // [sp+1CCh] [bp-104h]
  int v245; // [sp+1D0h] [bp-100h]
  int v246; // [sp+1D4h] [bp-FCh]
  float v247; // [sp+1DCh] [bp-F4h]
  float v248; // [sp+1E0h] [bp-F0h]
  float v249; // [sp+1E4h] [bp-ECh]
  float v250; // [sp+1ECh] [bp-E4h]
  float v251; // [sp+1F0h] [bp-E0h]
  float v252; // [sp+1F4h] [bp-DCh]
  int v253; // [sp+21Ch] [bp-B4h]
  int v254; // [sp+220h] [bp-B0h] BYREF
  _QWORD v255[21]; // [sp+228h] [bp-A8h] BYREF

  *a9 = 1.0;
  *a8 = 1065353216;
  v10 = *a2;
  v11 = *a3;
  v12 = *(_DWORD *)(cur_mission + 24);
  v13 = v10 & 0xF;
  v14 = *(_DWORD *)(v12 + ((v10 >> 2) & 0x3FFFFFFC));
  v15 = *(_DWORD *)(v12 + ((*a3 >> 2) & 0x3FFFFFFC));
  v195 = (Agent *)(24240 * (v10 & 0xF) + v14);
  is_charging = Agent::is_charging(v195);
  v17 = 0;
  if ( !is_charging && !a4 )
    v17 = *a7;
  v18 = a4;
  v185 = v17;
  v19 = (int *)(24240 * (v11 & 0xF) + v15);
  v198 = v11 & 0xF;
  v20 = v19 + 220;
  v21 = v19[220] - 310;
  v197 = -1;
  if ( v21 <= 0x49 )
    v197 = dword_3A5250[v21];
  v22 = (float *)(24240 * v198 + v15);
  v23 = 24240 * v13 + v14;
  v24 = *(float *)(v23 + 64) - v22[16];
  v25 = *(float *)(v23 + 68) - v22[17];
  v26 = sqrtf((float)(v24 * v24) + (float)(v25 * v25));
  v27 = 1.0;
  if ( v26 <= 0.0 )
  {
    v29 = 0.0;
    v28 = 1.0;
  }
  else
  {
    v28 = v25 / v26;
    v29 = v24 / v26;
  }
  v30 = v22[4];
  v31 = v22[5];
  v187 = v22 + 17;
  v189 = v22 + 16;
  v191 = (int)v19;
  v32 = sqrtf((float)(v30 * v30) + (float)(v31 * v31));
  if ( v32 <= 0.0 )
  {
    v33 = 0.0;
  }
  else
  {
    v27 = v31 / v32;
    v33 = v30 / v32;
  }
  v34 = 24240 * v198 + v15;
  if ( !*(_DWORD *)(v34 + 40) && *(_DWORD *)(v34 + 272) != -1 )
  {
    v35 = (float *)(24240 * v198 + v15);
    if ( *((_DWORD *)v35 + 5797) || *((_DWORD *)v35 + 5798) )
    {
      v36 = v35[5898];
      v37 = sinf(v36);
      v38 = cosf(v36);
      v39 = v27 * v37;
      v27 = (float)(v33 * v37) + (float)(v27 * v38);
      v33 = (float)(v33 * v38) - v39;
    }
  }
  v193 = v15;
  if ( v18 )
  {
    v40 = v33;
    v41 = *a6 - *a5;
    v42 = a6[1] - a5[1];
    v43 = a6[2] - a5[2];
    v44 = sqrtf((float)((float)(v41 * v41) + (float)(v42 * v42)) + (float)(v43 * v43));
    if ( v44 <= 1.0e-10 )
    {
      v47 = 0.0;
      v46 = 1.0;
      v45 = 0.0;
    }
    else
    {
      v45 = v43 * (float)(1.0 / v44);
      v46 = v42 * (float)(1.0 / v44);
      v47 = v41 * (float)(1.0 / v44);
    }
    Agent::get_weapon_item(&v254, (int)v19, 1);
    v55 = 0;
    if ( v254 >= 0 && *(_BYTE *)(item_kinds + 3120 * v254 + 3016) == 7 )
    {
      v241[1] = -1;
      v241[2] = 8;
      v235[1] = -1;
      v241[3] = -1;
      v235[2] = 8;
      v235[3] = -1;
      v241[4] = 100000000;
      v241[5] = 100000000;
      v235[4] = 100000000;
      v235[5] = 100000000;
      v241[6] = -100000000;
      v241[7] = -100000000;
      v244 = 0;
      v245 = 0;
      v246 = 0;
      v242 = 0;
      v243 = 0;
      v235[6] = -100000000;
      v235[7] = -100000000;
      v238 = 0;
      v239 = 0;
      v240 = 0;
      v236 = 0;
      v237 = 0;
      v241[0] = off_3D1938;
      v235[0] = off_3D1938;
      Agent::get_body_capsule((Agent *)v19, (rglCapsule *)v235);
      v56 = *a6;
      v57 = a6[1];
      v58 = a6[2];
      v180 = v45;
      v59 = *a5 - (float)(v47 * 0.5);
      v60 = a5[1] - (float)(v46 * 0.5);
      v61 = a5[2] - (float)(v45 * 0.5);
      if ( (float)((float)((float)(v58 - v61) * (float)(v58 - v61))
                 + (float)((float)((float)(v57 - v60) * (float)(v57 - v60))
                         + (float)((float)(v56 - v59) * (float)(v56 - v59)))) <= 0.002 )
      {
        v62 = v15;
      }
      else
      {
        v62 = v15;
        v63 = 1;
        do
        {
          v247 = v59;
          v248 = v60;
          v249 = v61;
          v64 = (float)(v59 + v56) * 0.5;
          v65 = (float)(v60 + v57) * 0.5;
          v66 = (float)(v61 + v58) * 0.5;
          v250 = v64;
          v251 = v65;
          v252 = v66;
          v253 = 1008981770;
          (*(void (__fastcall **)(_DWORD *))(v241[0] + 60))(v241);
          if ( !rgl_intersect_bodies(v235, v241, 0, 0) )
          {
            v59 = (float)(v59 + v56) * 0.5;
            v64 = v56;
            v60 = (float)(v60 + v57) * 0.5;
            v65 = v57;
            v61 = (float)(v61 + v58) * 0.5;
            v66 = v58;
          }
          if ( (float)((float)((float)(v66 - v61) * (float)(v66 - v61))
                     + (float)((float)((float)(v65 - v60) * (float)(v65 - v60))
                             + (float)((float)(v64 - v59) * (float)(v64 - v59)))) <= 0.002 )
            break;
          v56 = v64;
          v57 = v65;
          v67 = v63 < 20;
          v58 = v66;
          ++v63;
        }
        while ( v67 );
      }
      sqrtf((float)((float)(v59 - *v189) * (float)(v59 - *v189)) + (float)((float)(v60 - *v187) * (float)(v60 - *v187)));
      v234 = 26;
      v178 = (int *)(24240 * v198 + v62 + 648);
      skill_level = Game::troop_get_skill_level((Game *)cur_game, v178, &v234, 1);
      Agent::get_weapon_item(v233, (int)v19, 1);
      if ( v233[0] < 0 )
      {
        v68 = 0.1;
      }
      else
      {
        v68 = (float)*(int *)(item_kinds + 3120 * v233[0] + 3080) * 0.01;
        if ( v68 > 0.6 )
          v68 = 0.6;
      }
      v69 = sqrtf((float)(v46 * v46) + (float)(v47 * v47));
      if ( v69 <= 0.0 )
      {
        v194 = v47;
        v70 = 1.0;
        *(float *)&v196 = v46;
        v71 = 0.0;
      }
      else
      {
        *(float *)&v196 = v46;
        v194 = v47;
        v70 = (float)-v46 / v69;
        v71 = (float)-v47 / v69;
      }
      v186 = v68;
      v72 = 24240 * v198 + v62;
      v182 = v27;
      *(float *)&v192 = v40;
      v73 = *(_DWORD *)(*(_DWORD *)(v72 + 1272) + 696);
      v74 = (float)((float)(v40 * v71) + (float)(v27 * v70))
          * (float)((float)((float)(v40 * v71) + (float)(v27 * v70)) * (float)((float)(v40 * v71) + (float)(v27 * v70)));
      if ( v74 < 0.0 )
        v74 = 0.0;
      v199 = v74;
      if ( !*(_BYTE *)(v73 + 88) )
      {
        if ( *(_DWORD *)(v73 + 112) )
        {
          if ( *(int *)v73 >= 1 )
          {
            v75 = 0;
            v76 = 504;
            do
            {
              v77 = *(_DWORD *)(v73 + 4);
              v78 = *(_DWORD *)(v77 + v76);
              if ( v78 == -1 )
              {
                v79 = (_QWORD *)(v77 + v76);
                v80 = *(_QWORD *)((char *)v79 - 404);
                v81 = *(_QWORD *)((char *)v79 - 396);
                v82 = *(_QWORD *)((char *)v79 - 420);
                v83 = *(_QWORD *)((char *)v79 - 412);
                v84 = *(_QWORD *)((char *)v79 - 436);
                v85 = *(_QWORD *)((char *)v79 - 428);
                v86 = *(_QWORD *)((char *)v79 - 380);
                v87 = (_QWORD *)((char *)v79 - 324);
                *v87 = *(_QWORD *)((char *)v79 - 388);
                v87[1] = v86;
                v88 = (_QWORD *)((char *)v79 - 340);
                *v88 = v80;
                v88[1] = v81;
                v89 = (_QWORD *)((char *)v79 - 356);
                v79 = (_QWORD *)((char *)v79 - 372);
                *v89 = v82;
                v89[1] = v83;
                *v79 = v84;
                v79[1] = v85;
              }
              else
              {
                v90 = v77 + v76;
                rglMatrix_frame::transform_to_parent(
                  (float *)v255,
                  (float *)(v77 + 532 * v78 + 132),
                  (float *)(v77 + v76 - 436));
                v91 = v255[0];
                v92 = v255[1];
                v93 = v255[4];
                v94 = v255[5];
                v95 = v255[2];
                v96 = v255[3];
                v97 = v255[7];
                v98 = (_QWORD *)(v90 - 324);
                *v98 = v255[6];
                v98[1] = v97;
                v99 = (_QWORD *)(v90 - 340);
                *v99 = v93;
                v99[1] = v94;
                v100 = (_QWORD *)(v90 - 356);
                *v100 = v95;
                v100[1] = v96;
                v101 = (_QWORD *)(v90 - 372);
                *v101 = v91;
                v101[1] = v92;
              }
              v76 += 532;
              ++v75;
            }
            while ( v75 < *(_DWORD *)v73 );
          }
          *(_DWORD *)(v73 + 92) = 0;
          *(_BYTE *)(v73 + 88) = 1;
        }
        else
        {
          rglSkeleton::setup_frames_dynamic((rglSkeleton *)v73);
        }
      }
      rglMatrix_frame::transform_to_parent(&v222, (float *)(v72 + 196), (float *)(*(_DWORD *)(v73 + 4) + 6516));
      v102 = v225;
      v103 = v226;
      v104 = v225 - v222;
      v105 = v225 + v222;
      v106 = v226 - v223;
      v107 = v227;
      v108 = v226 + v223;
      v109 = v227 - v224;
      v110 = v227 + v224;
      v111 = v230;
      v112 = v231;
      v113 = v232;
      v216 = v225 + v222;
      v217 = v226 + v223;
      v218 = v227 + v224;
      v211 = v225 - v222;
      v212 = v226 - v223;
      v213 = v227 - v224;
      v214 = v228;
      v215 = v229;
      v114 = sqrtf((float)((float)(v104 * v104) + (float)(v106 * v106)) + (float)(v109 * v109));
      v115 = (float)(v103 * 0.2) + v112;
      v116 = (float)(v102 * 0.2) + v111;
      if ( v114 <= 1.0e-10 )
      {
        v117 = 0.0;
        v211 = 0.0;
        v212 = 1.0;
      }
      else
      {
        v117 = (float)(1.0 / v114) * v109;
        v211 = (float)(1.0 / v114) * v104;
        v212 = (float)(1.0 / v114) * v106;
      }
      v213 = v117;
      v118 = sqrtf(
               (float)((float)(*(float *)&v214 * *(float *)&v214)
                     + (float)(*((float *)&v214 + 1) * *((float *)&v214 + 1)))
             + (float)(*(float *)&v215 * *(float *)&v215));
      if ( v118 <= 1.0e-10 )
      {
        v119 = 0.0;
        v214 = 0x3F80000000000000LL;
      }
      else
      {
        v119 = (float)(1.0 / v118) * *(float *)&v215;
        *(float *)&v214 = (float)(1.0 / v118) * *(float *)&v214;
        *((float *)&v214 + 1) = (float)(1.0 / v118) * *((float *)&v214 + 1);
      }
      *(float *)&v215 = v119;
      v120 = sqrtf((float)((float)(v105 * v105) + (float)(v108 * v108)) + (float)(v110 * v110));
      if ( v120 <= 1.0e-10 )
      {
        v121 = 0.0;
        v216 = 0.0;
        v217 = 1.0;
      }
      else
      {
        v121 = (float)(1.0 / v120) * v110;
        v216 = (float)(1.0 / v120) * v105;
        v217 = (float)(1.0 / v120) * v108;
      }
      v122 = *(float *)&v192;
      v218 = v121;
      rglMat3::ortogonalize((rglMat3 *)&v211);
      v219 = v116;
      v220 = v115;
      v221 = (float)(v107 * 0.2) + v113;
      v123 = v61 - v221;
      v124 = (float)((float)(v194 * *(float *)&v214) + (float)(*(float *)&v196 * *((float *)&v214 + 1)))
           + (float)(v180 * *(float *)&v215);
      v125 = (float)((float)((float)(v59 - v116) * *(float *)&v214)
                   + (float)((float)(v60 - v115) * *((float *)&v214 + 1)))
           + (float)(v123 * *(float *)&v215);
      v126 = (float)((float)((float)(v59 - v116) * v211) + (float)((float)(v60 - v115) * v212)) + (float)(v123 * v213);
      v127 = (float)((float)(v194 * v211) + (float)(*(float *)&v196 * v212)) + (float)(v180 * v213);
      v128 = (float)((float)(v194 * v216) + (float)(*(float *)&v196 * v217)) + (float)(v180 * v218);
      v129 = (float)((float)((float)(v59 - v116) * v216) + (float)((float)(v60 - v115) * v217)) + (float)(v123 * v218);
      if ( (float)((float)((float)(v126 * v127) + (float)(v125 * v124)) + (float)(v129 * v128)) > 0.0 )
      {
        v130 = v125 / v124;
        v129 = v129 - (float)(v128 * (float)(v125 / v124));
        v125 = v125 - (float)(v124 * (float)(v125 / v124));
        v126 = v126 - (float)(v127 * v130);
      }
      if ( v197 == 319 )
      {
        v131 = 0.3;
        v132 = v182;
        v133 = v186 + (float)((float)((float)skill_level * 0.04) * v199);
      }
      else
      {
        v131 = 0.33;
        v132 = v115 - *v187;
        v133 = v186;
        v122 = v116 - *v189;
      }
      sqrtf((float)(v132 * v132) + (float)(v122 * v122));
      sqrtf(1.0 / (float)((float)((float)(v133 / v131) * (float)(v133 / v131)) + 1.0));
      if ( v233[0] < 0 )
      {
        v136 = 0.0;
        v135 = 0.0;
      }
      else
      {
        v134 = item_kinds + 3120 * v233[0];
        v135 = (float)*(int *)(v134 + 3080) * 0.01;
        v136 = v135;
        if ( (float)((float)*(int *)(v134 + 3060) * 0.01) > v135 )
          v136 = (float)*(int *)(v134 + 3060) * 0.01;
        if ( v136 < 0.01 )
          v136 = 0.5;
        if ( v135 > 0.3 )
          v135 = 0.3;
      }
      if ( *v178 >= 0 )
      {
        v210 = 26;
        v137 = Game::troop_get_skill_level((Game *)cur_game, v178, &v210, 1);
        v138 = (float)v137 * 0.1;
        v139 = (float)((float)v137 * 0.02) + 1.0;
        v136 = v138 + (float)(v136 * v139);
        v135 = v138 + (float)(v135 * v139);
      }
      if ( v197 == 319 )
      {
        v140 = (float)((float)((float)skill_level * 0.02) * v199) + v135;
        v141 = (float)((float)((float)skill_level * 0.05) * v199) + v136;
      }
      else
      {
        v141 = (float)((float)*(int *)(item_kinds + 3120 * v233[0] + 3080) * 0.01) * 0.9;
        v140 = v141;
      }
      v55 = 0;
      if ( v125 > -0.1 && v129 < v140 )
      {
        v142 = -v141;
        if ( v129 > v142 && v126 > (float)-v133 && v126 < v133 )
        {
          v55 = v123 > v142 && v123 < v140;
          if ( v123 > v142 && v123 < v140 )
            return 5;
        }
      }
    }
    return v55;
  }
  v48 = *v20;
  v49 = 0;
  v50 = 0;
  if ( (unsigned int)*v20 >> 1 > 0xEE )
  {
    v51 = v185;
    switch ( v48 )
    {
      case 478:
      case 484:
LABEL_34:
        v49 = 3;
        goto LABEL_95;
      case 479:
      case 485:
LABEL_55:
        v49 = 3;
        v50 = 0;
        break;
      case 489:
LABEL_95:
        v50 = 1;
        break;
      default:
        break;
    }
LABEL_96:
    v54 = v49;
    v49 = -1;
    v53 = -1;
    v143 = *(_DWORD *)(24240 * v198 + v193 + 832) - 20;
    v144 = 0;
    if ( ((v143 > 4) & (unsigned __int8)v50) == 0 )
      v54 = -1;
    if ( v143 < 5 )
      v144 = 1;
    v145 = v144 | ~v50;
    LOBYTE(v50) = 1;
    v52 = v145 << 31 >> 31;
  }
  else
  {
    v51 = v185;
    v52 = -1;
    v53 = 2;
    v54 = -1;
    switch ( v48 )
    {
      case 200:
      case 220:
      case 255:
      case 270:
      case 280:
      case 305:
        v50 = 1;
        v49 = 1;
        goto LABEL_96;
      case 201:
      case 221:
      case 256:
      case 271:
      case 281:
      case 306:
        v49 = 1;
        v50 = 0;
        goto LABEL_96;
      case 205:
      case 225:
      case 260:
      case 275:
      case 285:
      case 300:
        v49 = 2;
        goto LABEL_95;
      case 206:
      case 226:
      case 261:
      case 276:
      case 286:
      case 301:
        v49 = 2;
        v50 = 0;
        goto LABEL_96;
      case 210:
      case 235:
      case 265:
      case 290:
        goto LABEL_34;
      case 211:
      case 236:
      case 266:
      case 291:
        goto LABEL_55;
      case 215:
      case 230:
      case 240:
      case 245:
      case 250:
      case 295:
        goto LABEL_95;
      case 310:
      case 319:
        v53 = 5;
        goto LABEL_165;
      case 311:
      case 320:
        v53 = 5;
        goto LABEL_167;
      case 312:
      case 321:
        v53 = 5;
        v49 = 2;
        goto LABEL_169;
      case 324:
      case 344:
      case 364:
        LOBYTE(v50) = 0;
        v49 = 0;
        goto LABEL_154;
      case 325:
      case 345:
      case 365:
        LOBYTE(v50) = 0;
        v49 = 1;
        goto LABEL_154;
      case 326:
      case 346:
      case 366:
        LOBYTE(v50) = 0;
        v49 = 2;
LABEL_154:
        v53 = 0;
        v54 = -1;
        break;
      case 329:
      case 349:
      case 369:
        v53 = 3;
        goto LABEL_165;
      case 330:
      case 350:
      case 370:
        v53 = 3;
        goto LABEL_167;
      case 331:
      case 351:
      case 371:
        v53 = 3;
        v49 = 2;
        goto LABEL_169;
      case 334:
      case 354:
      case 374:
        v53 = 1;
LABEL_165:
        LOBYTE(v50) = 0;
        v49 = 0;
        v54 = -1;
        break;
      case 335:
      case 355:
      case 375:
        v49 = 1;
        LOBYTE(v50) = 0;
        v53 = 1;
        v54 = -1;
        break;
      case 336:
      case 356:
      case 376:
        v53 = 1;
        v49 = 2;
        goto LABEL_169;
      case 339:
      case 359:
      case 379:
        break;
      case 340:
      case 360:
      case 380:
LABEL_167:
        v49 = 1;
LABEL_169:
        LOBYTE(v50) = 0;
        v54 = -1;
        break;
      case 341:
      case 361:
      case 381:
        v49 = 2;
        LOBYTE(v50) = 0;
        v53 = 2;
        v54 = -1;
        break;
      default:
        goto LABEL_96;
    }
  }
  v190 = v52;
  v146 = atan2f(-(float)((float)(v29 * v27) - (float)(v28 * v33)), (float)(v28 * v27) + (float)(v29 * v33));
  v147 = fmodf(v146 + 3.1416, 6.2832);
  Agent::get_weapon_item(v209, (int)v195, 0);
  v148 = 0;
  if ( v209[0] >= 0 )
  {
    Agent::get_weapon_item(&v208, (int)v195, 0);
    v148 = (unsigned __int8)(*(_BYTE *)(item_kinds + 3120 * v208 + 3022) & 0x20) >> 5;
  }
  v188 = v148;
  swing_power = Mission::get_swing_power(a1, a2, a3, v148);
  v150 = 0.5;
  v151 = swing_power;
  if ( swing_power >= 0.5 )
  {
    if ( swing_power >= 1.5 )
      v151 = 1.5;
    v150 = v151;
  }
  v152 = v147 + -3.1416;
  *a9 = (float)(1.0 / v150) * *a9;
  if ( v51 != 1 )
  {
    if ( v51 == 3 )
    {
      if ( v53 != 3 )
      {
LABEL_121:
        if ( v53 != 5 )
        {
          v153 = 0.7;
          v155 = -0.7;
          goto LABEL_130;
        }
      }
LABEL_122:
      v153 = 1.4;
      v155 = -1.4;
      goto LABEL_130;
    }
    if ( v51 != 2 )
    {
      if ( v53 )
        goto LABEL_121;
      goto LABEL_122;
    }
    if ( (v53 & 0xFFFFFFFB) == 1 )
    {
      v153 = 1.6;
      v155 = -1.2;
      goto LABEL_130;
    }
    v156 = &flt_10081C;
    v157 = v53 == 2;
    if ( v53 == 2 )
      v156 = &flt_100820;
    v158 = &flt_100824;
    goto LABEL_127;
  }
  v153 = 1.2;
  v154 = v53 == 2;
  v155 = -1.6;
  if ( v53 != 2 )
    v154 = v53 == 5;
  if ( !v154 )
  {
    v156 = &flt_100734;
    v157 = v53 == 1;
    if ( v53 == 1 )
      v156 = &flt_100738;
    v158 = &flt_10074C;
LABEL_127:
    if ( v157 )
      ++v158;
    v153 = *v156;
    v155 = *v158;
  }
LABEL_130:
  v55 = 0;
  if ( v155 > v152 )
    return v55;
  if ( v152 >= v153 )
    return v55;
  v159 = v51;
  if ( Agent::is_charging(v195) )
  {
    Agent::get_weapon_item(&v207, v191, 1);
    if ( v207 < 0 )
      return v55;
  }
  Agent::get_weapon_item(&v206, v191, 1);
  if ( v206 < 0 )
  {
    Agent::get_weapon_item(&v203, v191, 0);
    v160 = 100;
    if ( v203 >= 0 )
    {
      Agent::get_weapon_item(&v201, v191, 0);
      if ( v201 >= 0 )
      {
        v160 = 0;
        v161 = *(_DWORD *)(item_kinds + 3120 * v201 + 3056);
        if ( v161 )
        {
          v163 = HIBYTE(v202);
          if ( HIBYTE(v202) <= 0xCu )
          {
            if ( v163 != 3 )
            {
              v160 = *(_DWORD *)(item_kinds + 3120 * v201 + 3056);
              goto LABEL_173;
            }
            goto LABEL_172;
          }
          v160 = *(_DWORD *)(item_kinds + 3120 * v201 + 3056);
          switch ( v163 )
          {
            case 0xDu:
              v160 = v161 + 3;
              break;
            case 0xEu:
            case 0xFu:
            case 0x10u:
              break;
            case 0x11u:
              v160 = v161 + 1;
              break;
            case 0x12u:
              v160 = v161 - 2;
              break;
            case 0x13u:
              goto LABEL_172;
            default:
              v160 = *(_DWORD *)(item_kinds + 3120 * v201 + 3056);
              break;
          }
        }
      }
    }
  }
  else
  {
    Agent::get_weapon_item(&v204, v191, 1);
    v160 = 100;
    if ( v204 >= 0 )
    {
      v160 = 0;
      v161 = *(_DWORD *)(item_kinds + 3120 * v204 + 3056);
      if ( v161 )
      {
        v162 = HIBYTE(v205);
        if ( HIBYTE(v205) <= 0xCu )
        {
          if ( v162 != 3 )
          {
            v160 = *(_DWORD *)(item_kinds + 3120 * v204 + 3056);
            goto LABEL_173;
          }
LABEL_172:
          v160 = v161 - 3;
          goto LABEL_173;
        }
        v160 = *(_DWORD *)(item_kinds + 3120 * v204 + 3056);
        switch ( v162 )
        {
          case 0xDu:
            v160 = v161 + 3;
            break;
          case 0xEu:
          case 0xFu:
          case 0x10u:
            break;
          case 0x11u:
            v160 = v161 + 1;
            break;
          case 0x12u:
            v160 = v161 - 2;
            break;
          case 0x13u:
            goto LABEL_172;
          default:
            v160 = *(_DWORD *)(item_kinds + 3120 * v204 + 3056);
            break;
        }
      }
    }
  }
LABEL_173:
  v164 = (float)(100.0 / (float)v160) * 0.05;
  if ( ((unsigned int)off_7B8FDC & 0xFFFFFFFE) == 2 )
  {
    v165 = v164
         + (float)((float)((float)HIWORD(multiplayer_data[16502 * *(_DWORD *)(24240 * v198 + v193 + 56) + 15635])
                         * -0.001)
                 * 0.8);
    if ( v165 >= 0.0 )
    {
      if ( v165 >= v164 )
        v165 = (float)(100.0 / (float)v160) * 0.05;
    }
    else
    {
      v165 = 0.0;
    }
  }
  else
  {
    v165 = (float)(100.0 / (float)v160) * 0.05;
  }
  if ( v49 >= 0
    && (float)((float)(rgl_cur_msec[*(_DWORD *)(24240 * v198 + v193 + 760)] - *(_QWORD *)(24240 * v198 + v193 + 768))
             / 100000.0) < v165 )
  {
    return v55;
  }
  if ( v197 == 310 )
  {
    Agent::get_weapon_item(&v200, (int)v195, 0);
    v55 = 5;
    if ( v200 < 0 )
      return v55;
  }
  v55 = 0;
  if ( ((unsigned __int8)v50 & (v190 == 0)) == 1 )
  {
    v172 = *(float *)(24240 * v198 + v193 + 908);
    switch ( v159 )
    {
      case 0:
        if ( v54 )
        {
          if ( v54 == 3 )
          {
            v55 = 0;
            if ( (v172 >= 0.7 || v172 < 0.3) | v188 )
            {
              if ( v159 == 1 )
                goto LABEL_209;
              if ( v159 == 2 )
                goto LABEL_240;
            }
            else
            {
              v55 = 7;
            }
          }
          else
          {
            v55 = 0;
          }
        }
        else
        {
          if ( v172 >= 0.3 )
            goto LABEL_242;
          v55 = 0;
        }
        break;
      case 1:
LABEL_209:
        if ( v54 == 2 )
        {
          if ( v172 >= 0.3 )
            goto LABEL_242;
          v55 = 0;
        }
        else
        {
          v55 = 0;
        }
        break;
      case 2:
LABEL_240:
        if ( v54 == 1 )
        {
          if ( v172 >= 0.3 )
            goto LABEL_242;
          v55 = 0;
        }
        else
        {
          v55 = 0;
        }
        break;
      case 3:
        if ( v54 == 3 && v172 >= 0.3 )
        {
LABEL_242:
          v55 = 0;
          if ( v172 < 0.7 )
            v55 = 7;
        }
        break;
      default:
        v55 = 0;
        break;
    }
    return v55;
  }
  v55 = 0;
  if ( v49 < 0 )
    return v55;
  v166 = 0;
  v167 = v197 == 319;
  if ( v197 == 319 )
  {
    v166 = 5;
    v167 = v49 == 0;
  }
  if ( v167 )
  {
    v168 = *(float *)(24240 * v198 + v193 + 908);
    if ( v168 < 0.4 || v53 == 5 )
      goto LABEL_221;
    v169 = v159 == 2;
    if ( v159 == 2 )
      v169 = v53 == 1;
    if ( v169 )
      goto LABEL_221;
    v170 = v159 == 1;
    if ( v159 == 1 )
      v170 = v53 == 2;
    if ( v170 )
      goto LABEL_221;
    if ( v159 )
    {
      v166 = 0;
      if ( v159 != 3 )
        goto LABEL_223;
      v166 = 0;
      v171 = v53 == 3;
    }
    else
    {
      v166 = 0;
      v171 = v53 == 0;
    }
    if ( v171 )
    {
LABEL_221:
      v166 = 5;
      if ( v168 >= 0.2 && v168 < 0.9 )
        v166 = 6;
    }
  }
LABEL_223:
  if ( v197 != 310 )
  {
    if ( v53 != 5 )
    {
      v174 = v159 == 2;
      if ( v159 == 2 )
        v174 = v53 == 1;
      if ( !v174 )
      {
        v175 = v159 == 1;
        if ( v159 == 1 )
          v175 = v53 == 2;
        if ( !v175 )
        {
          v176 = 0;
          switch ( v159 )
          {
            case 0:
              if ( !v53 )
                break;
              return v176;
            case 1:
              if ( v53 == 1 )
                return 5;
              return v176;
            case 2:
              if ( v53 == 2 )
                return 5;
              return v176;
            case 3:
              if ( v53 == 3 )
                break;
              return v176;
            default:
              return v176;
          }
        }
      }
    }
    v176 = 5;
    if ( v49 )
      return v176;
    v177 = *(float *)(24240 * v198 + v193 + 908);
    if ( v177 < 0.2 )
      return v176;
    v55 = 6;
    if ( v177 >= 0.9 )
      return 5;
    return v55;
  }
  if ( !Agent::get_weapon_item_ref(v195, 0) )
    return 6;
  return v166;
}
