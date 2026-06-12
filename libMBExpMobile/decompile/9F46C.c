/*
 * func-name: _ZN5Agent21leave_items_to_groundEv
 * func-address: 0x9f46c
 * export-type: decompile
 * callers: 0x9e040, 0xa0798
 * callees: 0x57fc0, 0x6e824, 0x72bcc, 0x843a8, 0x88afc, 0x2086e0
 */

int __fastcall Agent::leave_items_to_ground(Agent *this)
{
  Agent *v1; // r7
  int v2; // r0
  int v3; // r0
  int v4; // r8
  int v5; // r1
  int v6; // r0
  bool v7; // zf
  int v8; // r11
  Agent *v9; // r9
  int v10; // r7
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
  int v25; // r5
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
  int v37; // r1
  int v38; // r0
  int v39; // r0
  _DWORD *v40; // r0
  int v41; // r2
  void *v42; // r4
  int v43; // r9
  int v44; // r7
  int v45; // r4
  int v46; // r0
  int v47; // r1
  _QWORD *v48; // r0
  __int64 v49; // d16
  __int64 v50; // d17
  __int64 v51; // d18
  __int64 v52; // d19
  __int64 v53; // d20
  __int64 v54; // d21
  __int64 v55; // d23
  _QWORD *v56; // r1
  _QWORD *v57; // r1
  _QWORD *v58; // r1
  int v59; // r5
  __int64 v60; // d16
  __int64 v61; // d17
  __int64 v62; // d18
  __int64 v63; // d19
  __int64 v64; // d20
  __int64 v65; // d21
  __int64 v66; // d23
  _QWORD *v67; // r0
  _QWORD *v68; // r0
  _QWORD *v69; // r0
  _QWORD *v70; // r0
  int v71; // r0
  int v72; // r8
  bool v73; // zf
  int v74; // r5
  int v75; // r4
  int v76; // r7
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
  float v102; // s16
  int v103; // r1
  int v104; // r1
  int v105; // r0
  unsigned int v106; // r1
  int *v107; // r8
  int v108; // r3
  int v109; // r6
  bool v110; // zf
  int v111; // r5
  bool v112; // zf
  bool v113; // zf
  int v114; // r0
  int v115; // r9
  int v116; // r4
  int v117; // r5
  int v118; // r0
  int v119; // r1
  _QWORD *v120; // r0
  __int64 v121; // d16
  __int64 v122; // d17
  __int64 v123; // d18
  __int64 v124; // d19
  __int64 v125; // d20
  __int64 v126; // d21
  __int64 v127; // d23
  _QWORD *v128; // r1
  _QWORD *v129; // r1
  _QWORD *v130; // r1
  int v131; // r7
  __int64 v132; // d16
  __int64 v133; // d17
  __int64 v134; // d18
  __int64 v135; // d19
  __int64 v136; // d20
  __int64 v137; // d21
  __int64 v138; // d23
  _QWORD *v139; // r0
  _QWORD *v140; // r0
  _QWORD *v141; // r0
  _QWORD *v142; // r0
  int v143; // r0
  int v144; // r0
  int v145; // r0
  int v146; // r0
  int v147; // r0
  int v148; // r0
  int v149; // r0
  int v150; // r0
  int v151; // r0
  int v152; // r0
  int v153; // r0
  int result; // r0
  int *v155; // [sp+14h] [bp-32Ch]
  float *v156; // [sp+18h] [bp-328h]
  int *v157; // [sp+1Ch] [bp-324h]
  int v158; // [sp+20h] [bp-320h] BYREF
  float v159; // [sp+24h] [bp-31Ch] BYREF
  __int64 v160; // [sp+28h] [bp-318h] BYREF
  __int64 v161; // [sp+30h] [bp-310h]
  float v162[12]; // [sp+38h] [bp-308h] BYREF
  __int64 v163; // [sp+68h] [bp-2D8h]
  __int64 v164; // [sp+70h] [bp-2D0h]
  float v165; // [sp+78h] [bp-2C8h] BYREF
  float v166; // [sp+7Ch] [bp-2C4h]
  float v167; // [sp+80h] [bp-2C0h]
  float v168; // [sp+88h] [bp-2B8h]
  float v169; // [sp+8Ch] [bp-2B4h]
  float v170; // [sp+90h] [bp-2B0h]
  float v171; // [sp+98h] [bp-2A8h]
  float v172; // [sp+9Ch] [bp-2A4h]
  float v173; // [sp+A0h] [bp-2A0h]
  float v174; // [sp+A8h] [bp-298h]
  float v175; // [sp+ACh] [bp-294h]
  float v176; // [sp+B0h] [bp-290h]
  int v177; // [sp+B8h] [bp-288h] BYREF
  int v178; // [sp+BCh] [bp-284h] BYREF
  int v179; // [sp+C0h] [bp-280h] BYREF
  int v180; // [sp+C4h] [bp-27Ch]
  int v181; // [sp+C8h] [bp-278h]
  int v182; // [sp+D0h] [bp-270h]
  int v183; // [sp+D4h] [bp-26Ch]
  int v184; // [sp+D8h] [bp-268h]
  int v185; // [sp+E0h] [bp-260h]
  int v186; // [sp+E4h] [bp-25Ch]
  int v187; // [sp+E8h] [bp-258h]
  int v188; // [sp+F0h] [bp-250h]
  int v189; // [sp+F4h] [bp-24Ch]
  int v190; // [sp+F8h] [bp-248h]
  int v191; // [sp+100h] [bp-240h] BYREF
  float v192; // [sp+104h] [bp-23Ch] BYREF
  __int64 v193; // [sp+108h] [bp-238h] BYREF
  __int64 v194; // [sp+110h] [bp-230h]
  float v195[12]; // [sp+118h] [bp-228h] BYREF
  __int64 v196; // [sp+148h] [bp-1F8h]
  __int64 v197; // [sp+150h] [bp-1F0h]
  int v198; // [sp+158h] [bp-1E8h] BYREF
  float v199; // [sp+15Ch] [bp-1E4h] BYREF
  __int64 v200; // [sp+160h] [bp-1E0h] BYREF
  __int64 v201; // [sp+168h] [bp-1D8h]
  float v202[12]; // [sp+170h] [bp-1D0h] BYREF
  __int64 v203; // [sp+1A0h] [bp-1A0h]
  __int64 v204; // [sp+1A8h] [bp-198h]
  float v205; // [sp+1B0h] [bp-190h] BYREF
  float v206; // [sp+1B4h] [bp-18Ch]
  float v207; // [sp+1B8h] [bp-188h]
  float v208; // [sp+1C0h] [bp-180h]
  float v209; // [sp+1C4h] [bp-17Ch]
  float v210; // [sp+1C8h] [bp-178h]
  float v211; // [sp+1D0h] [bp-170h]
  float v212; // [sp+1D4h] [bp-16Ch]
  float v213; // [sp+1D8h] [bp-168h]
  float v214; // [sp+1E0h] [bp-160h]
  float v215; // [sp+1E4h] [bp-15Ch]
  float v216; // [sp+1E8h] [bp-158h]
  int v217; // [sp+1F0h] [bp-150h] BYREF
  int v218; // [sp+1F4h] [bp-14Ch] BYREF
  float v219; // [sp+1F8h] [bp-148h] BYREF
  float v220; // [sp+1FCh] [bp-144h]
  float v221; // [sp+200h] [bp-140h]
  float v222; // [sp+208h] [bp-138h]
  float v223; // [sp+20Ch] [bp-134h]
  float v224; // [sp+210h] [bp-130h]
  float v225; // [sp+218h] [bp-128h]
  float v226; // [sp+21Ch] [bp-124h]
  float v227; // [sp+220h] [bp-120h]
  float v228; // [sp+228h] [bp-118h]
  float v229; // [sp+22Ch] [bp-114h]
  float v230; // [sp+230h] [bp-110h]
  int v231; // [sp+238h] [bp-108h] BYREF
  float v232; // [sp+23Ch] [bp-104h] BYREF
  __int64 v233; // [sp+240h] [bp-100h] BYREF
  __int64 v234; // [sp+248h] [bp-F8h]
  float v235[12]; // [sp+250h] [bp-F0h] BYREF
  __int64 v236; // [sp+280h] [bp-C0h]
  float v237[3]; // [sp+288h] [bp-B8h]
  float v238; // [sp+294h] [bp-ACh] BYREF
  __int64 v239; // [sp+298h] [bp-A8h] BYREF
  __int64 v240; // [sp+2A0h] [bp-A0h]
  __int64 v241; // [sp+2A8h] [bp-98h]
  __int64 v242; // [sp+2B0h] [bp-90h]
  __int64 v243; // [sp+2B8h] [bp-88h]
  __int64 v244; // [sp+2C0h] [bp-80h]
  __int64 v245; // [sp+2C8h] [bp-78h]
  __int64 v246; // [sp+2D0h] [bp-70h]

  v1 = this;
  if ( *((_DWORD *)this + 308) )
    goto LABEL_32;
  v2 = *((_DWORD *)this + 305);
  if ( v2 < 0 )
    goto LABEL_32;
  v3 = *((_DWORD *)v1 + 2 * v2 + 281);
  if ( v3 < 0 )
    goto LABEL_32;
  v4 = 14;
  v5 = *(_DWORD *)(item_kinds + 3120 * v3 + 3016);
  v6 = v5 & 0xF00;
  if ( (v5 & 0xF00) == 0 )
  {
    if ( (unsigned __int8)v5 == 8 )
      goto LABEL_15;
    v4 = -1;
    if ( (unsigned int)(unsigned __int8)v5 - 2 < 3
      || (unsigned __int8)v5 == 9
      || (unsigned __int8)v5 == 10
      || (unsigned __int8)v5 == 16
      || (unsigned __int8)v5 == 17 )
    {
      v4 = 19;
    }
    v7 = (unsigned __int8)v5 == 7;
    goto LABEL_13;
  }
  if ( v6 != 256 )
  {
    if ( v6 == 512 )
    {
      v4 = 19;
      goto LABEL_15;
    }
    v4 = -1;
    v7 = v6 == 768;
LABEL_13:
    if ( v7 )
      v4 = 12;
  }
LABEL_15:
  v8 = *(_DWORD *)(*((_DWORD *)v1 + 318) + 696);
  if ( !*(_BYTE *)(v8 + 88) )
  {
    if ( *(_DWORD *)(v8 + 112) )
    {
      v9 = v1;
      if ( *(int *)v8 >= 1 )
      {
        v10 = 0;
        v11 = 504;
        do
        {
          v12 = *(_DWORD *)(v8 + 4);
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
              (float *)&v239,
              (float *)(v12 + 532 * v13 + 132),
              (float *)(v12 + v11 - 436));
            v26 = v239;
            v27 = v240;
            v28 = v243;
            v29 = v244;
            v30 = v241;
            v31 = v242;
            v32 = v246;
            v33 = (_QWORD *)(v25 - 324);
            *v33 = v245;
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
        while ( v10 < *(_DWORD *)v8 );
      }
      v1 = v9;
      *(_DWORD *)(v8 + 92) = 0;
      *(_BYTE *)(v8 + 88) = 1;
    }
    else
    {
      rglSkeleton::setup_frames_dynamic(*(rglSkeleton **)(*((_DWORD *)v1 + 318) + 696));
    }
  }
  rglMatrix_frame::transform_to_parent(v235, (float *)v1 + 49, (float *)(*(_DWORD *)(v8 + 4) + 532 * v4 + 132));
  v233 = v236;
  v234 = *(_QWORD *)v237;
  rglScene::get_ground_height_at(*(_DWORD *)cur_mission, (float *)&v233, &v232, &v231);
  *(float *)&v234 = v232;
  if ( (float)(v232 + 0.4) < v237[0] || v237[0] < (float)(v232 + 0.02) )
  {
    v236 = v233;
    v237[1] = *((float *)&v234 + 1);
    v237[0] = *(float *)&v234 + 0.1;
  }
  if ( v231 && v232 >= -30.0 && v232 < 1000.0 )
  {
    v37 = *((_DWORD *)v1 + 305);
    LODWORD(v239) = 8;
    v238 = (float)SLODWORD(flt_45139C);
    Mission::add_mission_object(
      cur_mission,
      (int)&v239,
      (int)v1 + 8 * v37 + 1124,
      (int)v1 + 8 * v37 + 1128,
      (int)v235,
      (int *)v1 + 2,
      &v238);
  }
LABEL_32:
  v38 = *((_DWORD *)v1 + 304);
  v157 = (int *)v1;
  if ( v38 < 0 )
    goto LABEL_116;
  v39 = *((_DWORD *)v1 + 2 * v38 + 281);
  if ( v39 < 0 )
    goto LABEL_116;
  v40 = (_DWORD *)(item_kinds + 3120 * v39);
  v41 = v40[754];
  v155 = v40 + 754;
  if ( (unsigned __int8)v41 == 10 )
  {
    v219 = 1.0;
    v220 = 0.0;
    v221 = 0.0;
    v222 = 0.0;
    v223 = 1.0;
    v224 = 0.0;
    v225 = 0.0;
    v226 = 0.0;
    v227 = 1.0;
    v228 = 0.0;
    v229 = 0.0;
    v230 = 0.0;
    v218 = 0;
    v42 = v1;
    if ( v40[756] & 0xF0000000 | v40[757] & 7 )
      Item_kind::get_holster_frame((int)v40, &v219, &v218, &v217);
    v43 = *(_DWORD *)(*((_DWORD *)v1 + 318) + 696);
    if ( !*(_BYTE *)(v43 + 88) )
    {
      if ( *(_DWORD *)(v43 + 112) )
      {
        if ( *(int *)v43 >= 1 )
        {
          v44 = 0;
          v45 = 504;
          do
          {
            v46 = *(_DWORD *)(v43 + 4);
            v47 = *(_DWORD *)(v46 + v45);
            if ( v47 == -1 )
            {
              v48 = (_QWORD *)(v46 + v45);
              v49 = *(_QWORD *)((char *)v48 - 404);
              v50 = *(_QWORD *)((char *)v48 - 396);
              v51 = *(_QWORD *)((char *)v48 - 420);
              v52 = *(_QWORD *)((char *)v48 - 412);
              v53 = *(_QWORD *)((char *)v48 - 436);
              v54 = *(_QWORD *)((char *)v48 - 428);
              v55 = *(_QWORD *)((char *)v48 - 380);
              v56 = (_QWORD *)((char *)v48 - 324);
              *v56 = *(_QWORD *)((char *)v48 - 388);
              v56[1] = v55;
              v57 = (_QWORD *)((char *)v48 - 340);
              *v57 = v49;
              v57[1] = v50;
              v58 = (_QWORD *)((char *)v48 - 356);
              v48 = (_QWORD *)((char *)v48 - 372);
              *v58 = v51;
              v58[1] = v52;
              *v48 = v53;
              v48[1] = v54;
            }
            else
            {
              v59 = v46 + v45;
              rglMatrix_frame::transform_to_parent(
                (float *)&v239,
                (float *)(v46 + 532 * v47 + 132),
                (float *)(v46 + v45 - 436));
              v60 = v239;
              v61 = v240;
              v62 = v243;
              v63 = v244;
              v64 = v241;
              v65 = v242;
              v66 = v246;
              v67 = (_QWORD *)(v59 - 324);
              *v67 = v245;
              v67[1] = v66;
              v68 = (_QWORD *)(v59 - 340);
              *v68 = v62;
              v68[1] = v63;
              v69 = (_QWORD *)(v59 - 356);
              *v69 = v64;
              v69[1] = v65;
              v70 = (_QWORD *)(v59 - 372);
              *v70 = v60;
              v70[1] = v61;
            }
            v45 += 532;
            ++v44;
          }
          while ( v44 < *(_DWORD *)v43 );
        }
        v42 = v157;
        *(_DWORD *)(v43 + 92) = 0;
        *(_BYTE *)(v43 + 88) = 1;
      }
      else
      {
        rglSkeleton::setup_frames_dynamic(*(rglSkeleton **)(*((_DWORD *)v1 + 318) + 696));
      }
    }
    v157 = (int *)v42;
    rglMatrix_frame::transform_to_parent(&v205, (float *)v42 + 49, (float *)(*(_DWORD *)(v43 + 4) + 532 * v218 + 132));
    v102 = v216;
    *(float *)&v203 = v214 + (float)((float)((float)(v205 * v228) + (float)(v208 * v229)) + (float)(v211 * v230));
    *((float *)&v203 + 1) = v215 + (float)((float)((float)(v228 * v206) + (float)(v229 * v209)) + (float)(v230 * v212));
    *(float *)&v204 = v216 + (float)((float)((float)(v228 * v207) + (float)(v229 * v210)) + (float)(v230 * v213));
    v202[0] = (float)((float)(v205 * v219) + (float)(v208 * v220)) + (float)(v211 * v221);
    v202[1] = (float)((float)(v206 * v219) + (float)(v209 * v220)) + (float)(v212 * v221);
    v202[2] = (float)((float)(v207 * v219) + (float)(v210 * v220)) + (float)(v213 * v221);
    v202[4] = (float)((float)(v205 * v222) + (float)(v208 * v223)) + (float)(v211 * v224);
    v202[5] = (float)((float)(v206 * v222) + (float)(v209 * v223)) + (float)(v212 * v224);
    v202[6] = (float)((float)(v207 * v222) + (float)(v210 * v223)) + (float)(v213 * v224);
    v202[8] = (float)((float)(v205 * v225) + (float)(v208 * v226)) + (float)(v211 * v227);
    v202[9] = (float)((float)(v206 * v225) + (float)(v209 * v226)) + (float)(v212 * v227);
    v202[10] = (float)((float)(v207 * v225) + (float)(v210 * v226)) + (float)(v213 * v227);
    rglMat3::ortogonalize((rglMat3 *)v202);
    v200 = v203;
    v201 = v204;
    rglScene::get_ground_height_at(*(_DWORD *)cur_mission, (float *)&v200, &v199, &v198);
    *(float *)&v201 = v199;
    if ( (float)(v199 + 0.4) < v102 || v102 < (float)(v199 + 0.02) )
    {
      v203 = v200;
      HIDWORD(v204) = HIDWORD(v201);
      *(float *)&v204 = *(float *)&v201 + 0.1;
    }
    if ( v198 && v199 >= -30.0 && v199 < 1000.0 )
    {
      v103 = *((_DWORD *)v42 + 304);
      LODWORD(v239) = 8;
      v238 = (float)SLODWORD(flt_45139C);
      Mission::add_mission_object(
        cur_mission,
        (int)&v239,
        (int)v42 + 8 * v103 + 1124,
        (int)v42 + 8 * v103 + 1128,
        (int)v202,
        (int *)v42 + 2,
        &v238);
    }
    goto LABEL_116;
  }
  v71 = v40[754] & 0xF00;
  v72 = 14;
  if ( (v41 & 0xF00) != 0 )
  {
    if ( v71 == 256 )
      goto LABEL_57;
    if ( v71 == 512 )
    {
      v72 = 19;
      goto LABEL_57;
    }
    v72 = -1;
    v73 = v71 == 768;
  }
  else
  {
    if ( (unsigned __int8)v41 == 8 )
      goto LABEL_57;
    v72 = -1;
    if ( (unsigned int)(unsigned __int8)v41 - 2 < 3
      || (unsigned __int8)v41 == 9
      || (unsigned __int8)v41 == 16
      || (unsigned __int8)v41 == 17 )
    {
      v72 = 19;
    }
    v73 = (unsigned __int8)v41 == 7;
  }
  if ( v73 )
    v72 = 12;
LABEL_57:
  v74 = *(_DWORD *)(*((_DWORD *)v1 + 318) + 696);
  if ( !*(_BYTE *)(v74 + 88) )
  {
    if ( *(_DWORD *)(v74 + 112) )
    {
      if ( *(int *)v74 >= 1 )
      {
        v75 = 0;
        v76 = 504;
        do
        {
          v77 = *(_DWORD *)(v74 + 4);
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
              (float *)&v239,
              (float *)(v77 + 532 * v78 + 132),
              (float *)(v77 + v76 - 436));
            v91 = v239;
            v92 = v240;
            v93 = v243;
            v94 = v244;
            v95 = v241;
            v96 = v242;
            v97 = v246;
            v98 = (_QWORD *)(v90 - 324);
            *v98 = v245;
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
        while ( v75 < *(_DWORD *)v74 );
      }
      v1 = (Agent *)v157;
      *(_DWORD *)(v74 + 92) = 0;
      *(_BYTE *)(v74 + 88) = 1;
    }
    else
    {
      rglSkeleton::setup_frames_dynamic(*(rglSkeleton **)(*((_DWORD *)v1 + 318) + 696));
    }
  }
  v156 = (float *)((char *)v1 + 196);
  rglMatrix_frame::transform_to_parent(v195, (float *)v1 + 49, (float *)(*(_DWORD *)(v74 + 4) + 532 * v72 + 132));
  rglMat3::ortogonalize((rglMat3 *)v195);
  v193 = v196;
  v194 = v197;
  rglScene::get_ground_height_at(*(_DWORD *)cur_mission, (float *)&v193, &v192, &v191);
  *(float *)&v194 = v192;
  if ( (float)(v192 + 0.4) < *(float *)&v197 || *(float *)&v197 < (float)(v192 + 0.02) )
  {
    v196 = v193;
    HIDWORD(v197) = HIDWORD(v194);
    *(float *)&v197 = *(float *)&v194 + 0.1;
  }
  if ( v191 && v192 >= -30.0 && v192 < 1000.0 )
  {
    v104 = *((_DWORD *)v1 + 304);
    LODWORD(v239) = 8;
    v238 = (float)SLODWORD(flt_45139C);
    Mission::add_mission_object(
      cur_mission,
      (int)&v239,
      (int)v1 + 8 * v104 + 1124,
      (int)v1 + 8 * v104 + 1128,
      (int)v195,
      (int *)v1 + 2,
      &v238);
  }
  v157 = (int *)v1;
  v105 = *v155;
  v106 = (unsigned __int8)*v155 - 8;
  if ( v106 <= 9 && ((0x307u >> v106) & 1) != 0 )
  {
    v107 = (int *)((char *)v1 + 1124);
    v108 = 0;
    while ( 1 )
    {
      v109 = *v107;
      if ( *v107 != -1 )
      {
        v110 = (unsigned __int8)v105 == 8;
        v111 = *(unsigned __int8 *)(item_kinds + 3120 * v109 + 3016);
        if ( (unsigned __int8)v105 == 8 )
          v110 = v111 == 5;
        if ( v110 )
          break;
        v112 = (unsigned __int8)v105 == 9;
        if ( (unsigned __int8)v105 == 9 )
          v112 = v111 == 6;
        if ( v112 )
          break;
        v113 = (*v155 & 0xFE) == 16;
        if ( (*v155 & 0xFE) == 0x10 )
          v113 = v111 == 18;
        if ( v113 )
          break;
      }
      ++v108;
      v107 += 2;
      if ( v108 >= 4 )
        goto LABEL_116;
    }
    v114 = item_kinds + 3120 * v109;
    *(float *)&v179 = 1.0;
    *(float *)&v180 = 0.0;
    *(float *)&v181 = 0.0;
    *(float *)&v182 = 0.0;
    *(float *)&v183 = 1.0;
    *(float *)&v184 = 0.0;
    *(float *)&v185 = 0.0;
    *(float *)&v186 = 0.0;
    *(float *)&v187 = 1.0;
    *(float *)&v188 = 0.0;
    *(float *)&v189 = 0.0;
    *(float *)&v190 = 0.0;
    v178 = 0;
    if ( *(_DWORD *)(v114 + 3024) & 0xF0000000 | *(_DWORD *)(v114 + 3028) & 7 )
      Item_kind::get_holster_frame(v114, (float *)&v179, &v178, &v177);
    v115 = *(_DWORD *)(*((_DWORD *)v1 + 318) + 696);
    if ( !*(_BYTE *)(v115 + 88) )
    {
      if ( *(_DWORD *)(v115 + 112) )
      {
        if ( *(int *)v115 >= 1 )
        {
          v116 = 0;
          v117 = 504;
          do
          {
            v118 = *(_DWORD *)(v115 + 4);
            v119 = *(_DWORD *)(v118 + v117);
            if ( v119 == -1 )
            {
              v120 = (_QWORD *)(v118 + v117);
              v121 = *(_QWORD *)((char *)v120 - 404);
              v122 = *(_QWORD *)((char *)v120 - 396);
              v123 = *(_QWORD *)((char *)v120 - 420);
              v124 = *(_QWORD *)((char *)v120 - 412);
              v125 = *(_QWORD *)((char *)v120 - 436);
              v126 = *(_QWORD *)((char *)v120 - 428);
              v127 = *(_QWORD *)((char *)v120 - 380);
              v128 = (_QWORD *)((char *)v120 - 324);
              *v128 = *(_QWORD *)((char *)v120 - 388);
              v128[1] = v127;
              v129 = (_QWORD *)((char *)v120 - 340);
              *v129 = v121;
              v129[1] = v122;
              v130 = (_QWORD *)((char *)v120 - 356);
              v120 = (_QWORD *)((char *)v120 - 372);
              *v130 = v123;
              v130[1] = v124;
              *v120 = v125;
              v120[1] = v126;
            }
            else
            {
              v131 = v118 + v117;
              rglMatrix_frame::transform_to_parent(
                (float *)&v239,
                (float *)(v118 + 532 * v119 + 132),
                (float *)(v118 + v117 - 436));
              v132 = v239;
              v133 = v240;
              v134 = v243;
              v135 = v244;
              v136 = v241;
              v137 = v242;
              v138 = v246;
              v139 = (_QWORD *)(v131 - 324);
              *v139 = v245;
              v139[1] = v138;
              v140 = (_QWORD *)(v131 - 340);
              *v140 = v134;
              v140[1] = v135;
              v141 = (_QWORD *)(v131 - 356);
              *v141 = v136;
              v141[1] = v137;
              v142 = (_QWORD *)(v131 - 372);
              *v142 = v132;
              v142[1] = v133;
            }
            v117 += 532;
            ++v116;
          }
          while ( v116 < *(_DWORD *)v115 );
        }
        *(_DWORD *)(v115 + 92) = 0;
        *(_BYTE *)(v115 + 88) = 1;
      }
      else
      {
        rglSkeleton::setup_frames_dynamic(*(rglSkeleton **)(*((_DWORD *)v1 + 318) + 696));
      }
    }
    rglMatrix_frame::transform_to_parent(&v165, v156, (float *)(*(_DWORD *)(v115 + 4) + 532 * v178 + 132));
    *(float *)&v163 = v174
                    + (float)((float)((float)(v165 * *(float *)&v188) + (float)(v168 * *(float *)&v189))
                            + (float)(v171 * *(float *)&v190));
    *((float *)&v163 + 1) = v175
                          + (float)((float)((float)(*(float *)&v188 * v166) + (float)(*(float *)&v189 * v169))
                                  + (float)(*(float *)&v190 * v172));
    *(float *)&v164 = v176
                    + (float)((float)((float)(*(float *)&v188 * v167) + (float)(*(float *)&v189 * v170))
                            + (float)(*(float *)&v190 * v173));
    v162[0] = (float)((float)(v165 * *(float *)&v179) + (float)(v168 * *(float *)&v180))
            + (float)(v171 * *(float *)&v181);
    v162[1] = (float)((float)(v166 * *(float *)&v179) + (float)(v169 * *(float *)&v180))
            + (float)(v172 * *(float *)&v181);
    v162[2] = (float)((float)(v167 * *(float *)&v179) + (float)(v170 * *(float *)&v180))
            + (float)(v173 * *(float *)&v181);
    v162[4] = (float)((float)(v165 * *(float *)&v182) + (float)(v168 * *(float *)&v183))
            + (float)(v171 * *(float *)&v184);
    v162[5] = (float)((float)(v166 * *(float *)&v182) + (float)(v169 * *(float *)&v183))
            + (float)(v172 * *(float *)&v184);
    v162[6] = (float)((float)(v167 * *(float *)&v182) + (float)(v170 * *(float *)&v183))
            + (float)(v173 * *(float *)&v184);
    v162[8] = (float)((float)(v165 * *(float *)&v185) + (float)(v168 * *(float *)&v186))
            + (float)(v171 * *(float *)&v187);
    v162[9] = (float)((float)(v166 * *(float *)&v185) + (float)(v169 * *(float *)&v186))
            + (float)(v172 * *(float *)&v187);
    v162[10] = (float)((float)(v167 * *(float *)&v185) + (float)(v170 * *(float *)&v186))
             + (float)(v173 * *(float *)&v187);
    rglMat3::ortogonalize((rglMat3 *)v162);
    v160 = v163;
    v161 = v164;
    rglScene::get_ground_height_at(*(_DWORD *)cur_mission, (float *)&v160, &v159, &v158);
    *(float *)&v161 = v159;
    if ( (float)(v159 + 0.4) < *(float *)&v197 || *(float *)&v197 < (float)(v159 + 0.02) )
    {
      v163 = v160;
      HIDWORD(v164) = HIDWORD(v161);
      *(float *)&v164 = *(float *)&v161 + 0.1;
    }
    if ( v158 && v159 >= -30.0 && v159 < 1000.0 )
    {
      LODWORD(v239) = 8;
      v238 = (float)SLODWORD(flt_45139C);
      Mission::add_mission_object(cur_mission, (int)&v239, (int)v107, (int)(v107 + 1), (int)v162, v157 + 2, &v238);
    }
  }
LABEL_116:
  v143 = v157[246];
  if ( v143 )
    *(_DWORD *)(v143 + 184) = 0;
  v144 = v157[250];
  if ( v144 )
    *(_DWORD *)(v144 + 184) = 0;
  v145 = v157[254];
  if ( v145 )
    *(_DWORD *)(v145 + 184) = 0;
  v157[281] = -1;
  v146 = v157[247];
  if ( v146 )
    *(_DWORD *)(v146 + 184) = 0;
  v147 = v157[251];
  if ( v147 )
    *(_DWORD *)(v147 + 184) = 0;
  v148 = v157[255];
  if ( v148 )
    *(_DWORD *)(v148 + 184) = 0;
  v157[283] = -1;
  v149 = v157[248];
  if ( v149 )
    *(_DWORD *)(v149 + 184) = 0;
  v150 = v157[252];
  if ( v150 )
    *(_DWORD *)(v150 + 184) = 0;
  v151 = v157[256];
  if ( v151 )
    *(_DWORD *)(v151 + 184) = 0;
  v157[285] = -1;
  v152 = v157[249];
  if ( v152 )
    *(_DWORD *)(v152 + 184) = 0;
  v153 = v157[253];
  if ( v153 )
    *(_DWORD *)(v153 + 184) = 0;
  result = v157[257];
  if ( result )
    *(_DWORD *)(result + 184) = 0;
  v157[287] = -1;
  return result;
}
