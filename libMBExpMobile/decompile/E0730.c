/*
 * func-name: _ZN7Mission23add_mob_entity_to_sceneERKibS1_
 * func-address: 0xe0730
 * export-type: decompile
 * callers: 0xad270, 0xd6e20
 * callees: 0x50dac, 0x512bc, 0x513d0, 0xacf50, 0xad160, 0xb14b4, 0xcd948, 0xdd3c4, 0xe8dcc, 0xe8ef8, 0x1017cc, 0x101d0c, 0x1074e8, 0x121708, 0x1aab3c, 0x1f75d4, 0x1f7cb4, 0x1f8764, 0x200d6c, 0x200e9c, 0x20ddcc, 0x20ddf0, 0x20df1c, 0x20e0d8, 0x20e1a0, 0x20e2d8, 0x20e318, 0x352714, 0x352b90, 0x352e0c, 0x3890b0, 0x3a1134
 */

int __fastcall Mission::add_mob_entity_to_scene(Mission *this, unsigned int *a2, int a3, unsigned int *a4)
{
  int v5; // r10
  __int64 v6; // d16
  __int64 v7; // d17
  __int64 v8; // d18
  __int64 v9; // d19
  __int64 v10; // d20
  __int64 v11; // d21
  __int64 v12; // d23
  int v13; // r0
  bool v14; // r1
  bool v15; // zf
  const int *v16; // r4
  int v17; // r5
  int v18; // r1
  int *v19; // r5
  int v20; // t1
  int v21; // r0
  const rglString *v22; // r4
  int v23; // r6
  int v24; // r5
  int *v25; // r6
  int v26; // r1
  int *v27; // r5
  int v28; // t1
  int v29; // r0
  const rglString *v30; // r4
  __int16 v31; // r8
  int v32; // r10
  rglMeta_mesh *copy; // r9
  rglBody *body; // r7
  int v35; // r11
  unsigned int v36; // r5
  int v37; // r9
  int v38; // r0
  int v39; // r7
  int v40; // r5
  int v41; // r0
  int v42; // r1
  int v43; // r5
  int v44; // r7
  rglMeta_mesh *meta_mesh_for_modifier; // r0
  int v46; // r5
  int v47; // r7
  unsigned int v48; // r9
  int v49; // r12
  unsigned int v50; // r0
  int v51; // r5
  unsigned int v52; // r2
  int v53; // r3
  _DWORD *v54; // r5
  int v55; // r1
  int j; // r4
  int v57; // r0
  int v58; // r0
  int v59; // r2
  int v60; // r4
  rglMeta_mesh *meta_mesh_copy; // r0
  rglMeta_mesh **v62; // r4
  rglMeta_mesh *v63; // t1
  int v64; // r1
  int v65; // r5
  unsigned int v66; // r2
  int v67; // r3
  _DWORD *v68; // r5
  int v69; // r1
  int i; // r4
  int v71; // r0
  int v72; // r0
  int v73; // r2
  int v74; // r4
  rglMeta_mesh *v75; // t1
  char *v76; // r1
  int v77; // r7
  int v78; // r6
  int v79; // r5
  int v80; // r0
  int v81; // r1
  char *v82; // r1
  int v83; // r5
  int v84; // r1
  int *v85; // r5
  int v86; // t1
  int v87; // r0
  const rglString *v88; // r4
  int v89; // r6
  _DWORD *v90; // r4
  int v91; // r0
  rglMeta_mesh *v92; // r0
  int v93; // r1
  _BYTE *v94; // r0
  int v95; // r5
  int v96; // r7
  rglMeta_mesh *v97; // r0
  int v98; // r1
  int v99; // r0
  bool v100; // zf
  rglScene *v101; // r0
  int v102; // r8
  int v103; // r0
  int v104; // r7
  int v105; // r6
  int v106; // r0
  int v107; // r1
  int v108; // r6
  int v109; // r7
  const rglString *v110; // r5
  int v111; // r4
  _DWORD *v112; // r6
  int v113; // r1
  rglScene *v114; // r0
  int v115; // r7
  int v116; // r4
  int v117; // r1
  int v118; // r4
  rglMesh **v119; // r11
  int v120; // r5
  rglMesh **v121; // r6
  rglMesh *v122; // t1
  rglMesh *v123; // r0
  __int64 v124; // d19
  __int64 v125; // d16
  __int64 v126; // d17
  __int64 v127; // d22
  __int64 v128; // d23
  __int64 v129; // d20
  __int64 v130; // d21
  int v131; // r0
  unsigned int v132; // r2
  unsigned int v133; // r3
  float v134; // s2
  float v135; // s8
  float v136; // s6
  float v137; // s10
  float v138; // s8
  float v139; // s1
  float v140; // s14
  float v141; // s12
  float v142; // s8
  float v143; // s4
  float v144; // s6
  float v145; // s1
  float v146; // s2
  unsigned int v147; // r3
  unsigned int v148; // r5
  float v149; // s12
  float v150; // s14
  float v151; // s2
  float v152; // s0
  float v153; // s6
  float v154; // s4
  float v155; // s1
  float v156; // s3
  float v157; // s10
  float v158; // s8
  float v159; // s14
  float v160; // s3
  float v161; // s12
  float v162; // s2
  float v163; // s6
  int v164; // r5
  rglMesh **v165; // r10
  float *v166; // r0
  float *v167; // r6
  float *v168; // r7
  float *v169; // r8
  rglMesh *v170; // r1
  bool v171; // zf
  int v172; // r0
  int v173; // r0
  int *v174; // r4
  int v175; // r0
  bool v176; // zf
  int v177; // r1
  bool v178; // zf
  bool v179; // zf
  int v180; // r0
  int v181; // r2
  int k; // r0
  _DWORD *v183; // r3
  _DWORD *v184; // r3
  unsigned int v185; // t1
  int *v186; // r7
  int v187; // r2
  __int16 v188; // r10
  _BYTE *v189; // r0
  int v190; // r7
  _BYTE *v191; // r6
  int v192; // r5
  bool v193; // zf
  unsigned int v194; // r0
  int v195; // r1
  int v196; // r8
  int v197; // r1
  int *v198; // r8
  int v199; // t1
  int v200; // r0
  int v201; // r4
  int v202; // r0
  int v203; // r4
  _DWORD *v204; // r7
  int v205; // r0
  int v206; // r1
  int v207; // r1
  void (__fastcall *v208)(_BYTE *, int *, char *); // r3
  _BOOL4 v209; // r4
  bool v210; // zf
  _DWORD *v211; // r2
  int v212; // r0
  int v213; // r6
  int v214; // r0
  bool v215; // zf
  int v216; // r4
  float *v217; // r7
  int v218; // r5
  float v219; // s18
  float v220; // r0
  float v221; // s0
  int v222; // r0
  float *v223; // r5
  int v224; // r6
  float v225; // s18
  float v226; // r0
  float v227; // s0
  int v228; // r0
  int entity_body_instance; // r0
  rglEntity *v230; // r4
  void (__fastcall *v231)(int, int *, char *); // r3
  _QWORD *v232; // r1
  _QWORD *v233; // r2
  int v234; // r0
  int v235; // r7
  int v236; // r6
  int v237; // r0
  rglBody_part *v238; // r5
  __int64 v239; // d17
  __int64 v240; // d17
  int v241; // r0
  int *v242; // r3
  float v243; // s16
  float *v244; // r0
  float *v245; // r2
  float v246; // s17
  int v247; // s28
  float v248; // s30
  float v249; // s0
  __int64 v250; // d17
  __int64 v251; // d17
  int v252; // r4
  __int64 v253; // d16
  __int64 v254; // d17
  __int64 v255; // d18
  __int64 v256; // d19
  __int64 v257; // d20
  __int64 v258; // d21
  __int64 v259; // d23
  char *v260; // r0
  int *v261; // r10
  int v262; // r1
  _BYTE *v263; // r11
  char *v264; // r6
  signed int v265; // r7
  __int64 v266; // r0
  unsigned int v267; // r4
  rglEntity **v268; // r5
  _DWORD *v269; // r5
  int v270; // r0
  int v271; // r0
  int v272; // r0
  Simple_trigger_list *v273; // r0
  int v274; // t1
  int v275; // r3
  __int64 v276; // d16
  __int64 v277; // d17
  __int64 v278; // d18
  __int64 v279; // d19
  __int64 v280; // d23
  __int64 v281; // d20
  __int64 v282; // d21
  _QWORD *v283; // r7
  int v284; // r3
  int *v285; // r3
  int v286; // t1
  unsigned __int32 *v287; // r7
  int v288; // r0
  int v289; // r0
  int v290; // t1
  signed __int32 v291; // r1
  int v292; // r2
  int *v293; // r3
  int v294; // r6
  int *v295; // r7
  int *v296; // r2
  int v297; // r6
  int v298; // t1
  int v299; // r3
  int v300; // r2
  int v301; // r3
  _DWORD *v302; // r1
  int v303; // r1
  int v304; // r7
  int *v305; // r3
  int v307; // r3
  _DWORD *v308; // r2
  rglEntity *v309; // r0
  int v310; // r10
  int v311; // r6
  unsigned int v312; // r4
  int v313; // r0
  __int64 v314; // d21
  __int64 v315; // d16
  __int64 v316; // d17
  __int64 v317; // d18
  __int64 v318; // d19
  int v319; // r1
  int v320; // r5
  _DWORD *v321; // r5
  int v322; // t1
  int v323; // r0
  int *v324; // r7
  rglMesh *v325; // r0
  int v326; // s22
  int v327; // s20
  _DWORD *v328; // r5
  int v329; // r0
  float v330; // s2
  float v331; // s0
  float v332; // s4
  float v333; // s10
  float v334; // s2
  float v335; // s0
  float v336; // s4
  float v337; // s8
  float v338; // s10
  __int64 v339; // d17
  __int64 v340; // d17
  int v341; // r0
  __int64 v342; // d17
  __int64 v343; // d17
  void (__fastcall *v344)(_DWORD *, _DWORD *); // r2
  int v345; // [sp+58h] [bp-230h]
  int v346; // [sp+5Ch] [bp-22Ch]
  rglEntity *v347; // [sp+60h] [bp-228h]
  Mission_object *v349; // [sp+68h] [bp-220h]
  int v350; // [sp+6Ch] [bp-21Ch]
  rglBody *v351; // [sp+70h] [bp-218h]
  rglMesh **v354; // [sp+7Ch] [bp-20Ch]
  _DWORD *v355; // [sp+80h] [bp-208h]
  __int16 v356; // [sp+84h] [bp-204h]
  unsigned int v357; // [sp+88h] [bp-200h]
  int v358; // [sp+88h] [bp-200h]
  int *v359; // [sp+8Ch] [bp-1FCh]
  int v360; // [sp+90h] [bp-1F8h]
  rglEntity *v361; // [sp+94h] [bp-1F4h]
  _DWORD v362[16]; // [sp+98h] [bp-1F0h] BYREF
  char v363; // [sp+DBh] [bp-1ADh] BYREF
  int v364; // [sp+DCh] [bp-1ACh] BYREF
  char v365; // [sp+E3h] [bp-1A5h] BYREF
  int v366; // [sp+E4h] [bp-1A4h] BYREF
  rglMesh **v367; // [sp+E8h] [bp-1A0h] BYREF
  int v368; // [sp+ECh] [bp-19Ch]
  int v369; // [sp+F0h] [bp-198h]
  bool v370; // [sp+F7h] [bp-191h] BYREF
  _BYTE v371[12]; // [sp+F8h] [bp-190h] BYREF
  int v372; // [sp+104h] [bp-184h]
  _BYTE v373[12]; // [sp+188h] [bp-100h] BYREF
  int v374; // [sp+194h] [bp-F4h]

  v5 = *a2 & 0xF;
  v360 = *(_DWORD *)(*((_DWORD *)this + 12494) + ((*a2 >> 2) & 0x3FFFFFFC));
  v349 = (Mission_object *)(664 * (*a2 & 0xF) + v360);
  v6 = *((_QWORD *)v349 + 23);
  v7 = *((_QWORD *)v349 + 24);
  v8 = *((_QWORD *)v349 + 21);
  v9 = *((_QWORD *)v349 + 22);
  v10 = *((_QWORD *)v349 + 19);
  v11 = *((_QWORD *)v349 + 20);
  v12 = *((_QWORD *)v349 + 26);
  *((_QWORD *)v349 + 9) = *((_QWORD *)v349 + 25);
  *((_QWORD *)v349 + 10) = v12;
  *((_QWORD *)v349 + 7) = v6;
  *((_QWORD *)v349 + 8) = v7;
  *((_QWORD *)v349 + 5) = v8;
  *((_QWORD *)v349 + 6) = v9;
  v355 = (_DWORD *)((char *)v349 + 24);
  *((_QWORD *)v349 + 3) = v10;
  *((_QWORD *)v349 + 4) = v11;
  rglString::rglString((rglString *)v373);
  rglString::rglString((rglString *)v371, "0");
  v13 = *((_DWORD *)v349 + 107);
  v14 = 0;
  if ( a3 == 1 )
  {
    v15 = v13 == 6;
    if ( v13 != 6 )
      v15 = v13 == 8;
    if ( v15 )
    {
      v370 = 1;
      v16 = (const int *)(664 * (__int16)v5 + v360 + 428);
      goto LABEL_12;
    }
    v14 = v13 == 9;
  }
  v370 = v14;
  v16 = (const int *)((char *)v349 + 428);
  if ( v13 == 2 )
  {
    v17 = 664 * (__int16)v5 + v360;
    v359 = (int *)((char *)v349 + 428);
    v20 = *(_DWORD *)(v17 + 432);
    v19 = (int *)(v17 + 432);
    v18 = v20;
    v21 = num_item_kinds;
    v22 = (const rglString *)(v19 + 1);
    if ( v20 >= 0 && v18 < num_item_kinds )
    {
      if ( rglString::same_as((rglString *)(item_kinds + 3120 * v18 + 288), (const rglString *)(v19 + 1)) )
      {
        v23 = *v19;
LABEL_34:
        v36 = 0;
        meta_mesh_for_modifier = (rglMeta_mesh *)Item_kind::get_meta_mesh_for_modifier(
                                                   (Item_kind *)(item_kinds + 3120 * v23),
                                                   0);
        copy = (rglMeta_mesh *)rglMeta_mesh::create_copy(meta_mesh_for_modifier, 0);
        v35 = -1;
        body = 0;
        goto LABEL_123;
      }
      v21 = num_item_kinds;
    }
    v23 = 0;
    if ( v21 > 0 )
    {
      v43 = 288;
      v44 = 0;
      while ( rglString::same_as((rglString *)(item_kinds + v43), v22) != 1 )
      {
        ++v44;
        v43 += 3120;
        if ( v44 >= num_item_kinds )
          goto LABEL_34;
      }
      v23 = v44;
    }
    goto LABEL_34;
  }
LABEL_12:
  if ( Basic_game::is_mission_object_meta_type_spawned_item((Basic_game *)&basic_game, v16) )
  {
    v24 = 664 * (__int16)v5 + v360;
    v25 = (int *)v16;
    v28 = *(_DWORD *)(v24 + 432);
    v27 = (int *)(v24 + 432);
    v26 = v28;
    v29 = num_item_kinds;
    v30 = (const rglString *)(v27 + 1);
    if ( v28 >= 0 && v26 < num_item_kinds )
    {
      if ( rglString::same_as((rglString *)(item_kinds + 3120 * v26 + 288), (const rglString *)(v27 + 1)) )
      {
        v31 = v5;
        v32 = *v27;
        goto LABEL_42;
      }
      v29 = num_item_kinds;
    }
    v31 = v5;
    v32 = 0;
    if ( v29 > 0 )
    {
      v46 = 288;
      v47 = 0;
      while ( rglString::same_as((rglString *)(item_kinds + v46), v30) != 1 )
      {
        ++v47;
        v46 += 3120;
        if ( v47 >= num_item_kinds )
          goto LABEL_42;
      }
      v32 = v47;
    }
LABEL_42:
    v48 = *(_DWORD *)(664 * v31 + v360 + 580);
    v49 = item_kinds;
    if ( *v25 == 8 )
    {
      v50 = *(unsigned __int8 *)(item_kinds + 3120 * v32 + 3016);
      if ( v50 > 0x12 )
      {
        v359 = v25;
LABEL_105:
        v93 = 0;
        if ( v32 >= 0 )
          v93 = HIBYTE(v48);
        meta_mesh_copy = (rglMeta_mesh *)Item_kind::get_meta_mesh_for_modifier((Item_kind *)(v49 + 3120 * v32), v93);
        goto LABEL_108;
      }
      if ( ((unsigned int)"eam" & (1 << v50)) == 0 )
      {
        v359 = v25;
        goto LABEL_105;
      }
      v359 = v25;
      if ( v32 < 0 || v32 >= num_item_kinds )
        goto LABEL_105;
      v65 = item_kinds + 3120 * v32;
      v66 = 1u >> (32 - HIBYTE(v48));
      v67 = *(_DWORD *)(v65 + 516);
      if ( (int)(HIBYTE(v48) - 32) >= 0 )
        v66 = 1 << (HIBYTE(v48) - 32);
      if ( v67 < 1 )
        goto LABEL_105;
      v68 = (_DWORD *)(v65 + 728);
      v69 = -1;
      for ( i = 0; i != v67; ++i )
      {
        v71 = v68[1];
        if ( (v71 & 0xF0000000) == 0x30000000 )
        {
          v72 = v71 & v66;
          if ( v69 == -1 )
            v69 = i;
          if ( *v68 & (1 << SHIBYTE(v48)) | v72 )
            v69 = i;
        }
        v68 += 38;
      }
      if ( v69 < 0 )
        goto LABEL_105;
      v73 = item_kinds + 3120 * v32;
      v74 = v73 + 4 * v69;
      v75 = *(rglMeta_mesh **)(v74 + 520);
      v62 = (rglMeta_mesh **)(v74 + 520);
      meta_mesh_copy = v75;
      if ( v75 )
      {
LABEL_108:
        v36 = 0;
        copy = (rglMeta_mesh *)rglMeta_mesh::create_copy(meta_mesh_copy, 0);
        v35 = -1;
        body = 0;
        LOWORD(v5) = v31;
        goto LABEL_123;
      }
      v64 = v73 + 152 * v69;
    }
    else
    {
      if ( *v25 != 6 )
      {
        v359 = v25;
        goto LABEL_105;
      }
      v359 = v25;
      if ( *(_BYTE *)(item_kinds + 3120 * v32 + 3016) == 8 || v32 < 0 || v32 >= num_item_kinds )
        goto LABEL_105;
      v51 = item_kinds + 3120 * v32;
      v52 = 1u >> (32 - HIBYTE(v48));
      v53 = *(_DWORD *)(v51 + 516);
      if ( (int)(HIBYTE(v48) - 32) >= 0 )
        v52 = 1 << (HIBYTE(v48) - 32);
      if ( v53 < 1 )
        goto LABEL_105;
      v54 = (_DWORD *)(v51 + 728);
      v55 = -1;
      for ( j = 0; j != v53; ++j )
      {
        v57 = v54[1];
        if ( (v57 & 0xF0000000) == 0x30000000 )
        {
          v58 = v57 & v52;
          if ( v55 == -1 )
            v55 = j;
          if ( *v54 & (1 << SHIBYTE(v48)) | v58 )
            v55 = j;
        }
        v54 += 38;
      }
      if ( v55 < 0 )
        goto LABEL_105;
      v59 = item_kinds + 3120 * v32;
      v60 = v59 + 4 * v55;
      v63 = *(rglMeta_mesh **)(v60 + 520);
      v62 = (rglMeta_mesh **)(v60 + 520);
      meta_mesh_copy = v63;
      if ( v63 )
        goto LABEL_108;
      v64 = v59 + 152 * v55;
    }
    meta_mesh_copy = (rglMeta_mesh *)rglResource_manager::create_meta_mesh_copy(
                                       (rglResource_manager *)&rgl_rm,
                                       (const rglString *)(v64 + 584),
                                       1);
    *v62 = meta_mesh_copy;
    if ( !meta_mesh_copy )
    {
      v49 = item_kinds;
      goto LABEL_105;
    }
    goto LABEL_108;
  }
  copy = 0;
  body = 0;
  v35 = -1;
  v36 = 0;
  v359 = (int *)v16;
  switch ( *v16 )
  {
    case 0:
    case 0xA:
      v37 = 664 * (__int16)v5 + v360;
      v38 = num_mob_kinds;
      if ( num_mob_kinds < 1 )
      {
        v35 = *(_DWORD *)(v37 + 432);
      }
      else
      {
        v39 = -1;
        v40 = 0;
        do
        {
          v41 = rglString::same_as((rglString *)(mob_kinds + v40), (const rglString *)(v37 + 436));
          v35 = v39 + 1;
          v42 = v39 + 1;
          if ( !v41 )
            v42 = -1;
          v38 = num_mob_kinds;
          if ( v39 + 2 >= num_mob_kinds )
            break;
          v40 += 240;
          ++v39;
        }
        while ( v42 == -1 );
        if ( v42 < 0 )
          v35 = *(_DWORD *)(v37 + 432);
      }
      v36 = 0;
      if ( v35 < 0 || v35 >= v38 )
      {
        v35 = -1;
        goto LABEL_114;
      }
      v90 = (_DWORD *)(mob_kinds + 240 * v35);
      v91 = v90[36];
      v36 = (v91 & 0x20000u) >> 17;
      if ( dword_4511BC || (copy = 0, (v91 & 0x4000) == 0) )
      {
        v92 = (rglMeta_mesh *)v90[49];
        copy = 0;
        if ( v92 )
          copy = (rglMeta_mesh *)rglMeta_mesh::create_copy(v92, 0);
      }
      body = (rglBody *)v90[50];
      goto LABEL_123;
    case 1:
      if ( dword_4511BC )
        v76 = "entry_arrow";
      else
        v76 = "";
      v94 = v373;
      goto LABEL_113;
    case 4:
      v77 = 0;
      v78 = 664 * (__int16)v5 + v360;
      if ( num_flora_kinds <= 0 )
        goto LABEL_88;
      v79 = 0;
      v77 = 0;
      while ( rglString::same_as((rglString *)(flora_kinds + v79), (const rglString *)(v78 + 436)) != 1 )
      {
        ++v77;
        v79 += 168;
        if ( v77 >= num_flora_kinds )
        {
          v77 = 0;
          break;
        }
      }
LABEL_88:
      v80 = *(_DWORD *)(v78 + 580) % *(_DWORD *)(flora_kinds + 168 * v77 + 152);
      *(_DWORD *)(v78 + 580) = v80;
      v81 = *(_DWORD *)(flora_kinds + 168 * v77 + 164) + 188 * v80;
      body = *(rglBody **)(v81 + 148);
      copy = (rglMeta_mesh *)rglMeta_mesh::create_copy(*(rglMeta_mesh **)(v81 + 144), 0);
      rglString::operator=((int)v373, "");
      v36 = 0;
      goto LABEL_123;
    case 5:
      if ( dword_4511BC )
        v82 = "_mesh_passage";
      else
        v82 = "";
      rglString::operator=((int)v373, v82);
      v76 = "bo_mesh_passage";
      v94 = v371;
LABEL_113:
      rglString::operator=((int)v94, v76);
      v36 = 0;
LABEL_114:
      body = 0;
      copy = 0;
      goto LABEL_123;
    case 9:
      v83 = 664 * (__int16)v5 + v360;
      v86 = *(_DWORD *)(v83 + 432);
      v85 = (int *)(v83 + 432);
      v84 = v86;
      v87 = num_item_kinds;
      v88 = (const rglString *)(v85 + 1);
      if ( v86 < 0 || v84 >= num_item_kinds )
        goto LABEL_116;
      if ( rglString::same_as((rglString *)(item_kinds + 3120 * v84 + 288), (const rglString *)(v85 + 1)) )
      {
        v89 = *v85;
        goto LABEL_122;
      }
      v87 = num_item_kinds;
LABEL_116:
      v89 = 0;
      if ( v87 <= 0 )
        goto LABEL_122;
      v95 = 288;
      v96 = 0;
      break;
    default:
      goto LABEL_123;
  }
  while ( rglString::same_as((rglString *)(item_kinds + v95), v88) != 1 )
  {
    ++v96;
    v95 += 3120;
    if ( v96 >= num_item_kinds )
      goto LABEL_122;
  }
  v89 = v96;
LABEL_122:
  v97 = (rglMeta_mesh *)Item_kind::get_meta_mesh_for_modifier(
                          (Item_kind *)(item_kinds + 3120 * v89),
                          *(_DWORD *)(664 * (__int16)v5 + v360 + 580));
  v36 = 0;
  copy = (rglMeta_mesh *)rglMeta_mesh::create_copy(v97, 0);
  rglString::operator=((int)v371, "boshield");
  body = 0;
LABEL_123:
  v350 = 0;
  v354 = 0;
  if ( v374 >= 1 )
  {
    rglResource_manager::get_meshes_with_base_name((rglResource_manager *)&v367, (const rglString *)&rgl_rm);
    v354 = v367;
    v367 = 0;
    v98 = v368;
    v368 = 0;
    v350 = v98;
    v369 = 0;
  }
  if ( rglString::operator!=(v371, "0") == 1 && v372 )
    body = (rglBody *)rglResource_manager::get_body((rglResource_manager *)&rgl_rm, (const rglString *)v371);
  v99 = *v359;
  if ( (unsigned int)*v359 <= 3 )
  {
    if ( v99 )
      goto LABEL_177;
    goto LABEL_133;
  }
  if ( v99 == 4 )
  {
    v108 = 664 * (__int16)v5 + v360;
    v357 = v36;
    v351 = body;
    v109 = 0;
    v110 = (const rglString *)(v108 + 436);
    if ( num_flora_kinds > 0 )
    {
      v111 = 0;
      v109 = 0;
      while ( rglString::same_as((rglString *)(flora_kinds + v111), (const rglString *)(v108 + 436)) != 1 )
      {
        ++v109;
        v111 += 168;
        if ( v109 >= num_flora_kinds )
        {
          v109 = 0;
          break;
        }
      }
    }
    v112 = (_DWORD *)(v108 + 580);
    if ( rgl_HLSL_mode
      && (v113 = *(_DWORD *)(flora_kinds + 168 * v109 + 144), (v113 & 0x80000) == 0)
      && (v113 & 0x600000) != 0 )
    {
      v114 = *(rglScene **)this;
      if ( *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(flora_kinds + 168 * v109 + 164) + 188 * *v112 + 144) + 112) - 1 >= 1 )
      {
        v356 = v5;
        v361 = (rglEntity *)rglScene::add_new_tree_entity(v114, 9);
        goto LABEL_178;
      }
      v356 = v5;
    }
    else
    {
      v356 = v5;
      v114 = *(rglScene **)this;
    }
    v361 = (rglEntity *)rglScene::add_entity(v114, 9);
    v115 = 0;
    if ( num_flora_kinds > 0 )
    {
      v116 = 0;
      v115 = 0;
      while ( rglString::same_as((rglString *)(flora_kinds + v116), v110) != 1 )
      {
        ++v115;
        v116 += 168;
        if ( v115 >= num_flora_kinds )
        {
          v115 = 0;
          break;
        }
      }
    }
    v117 = *(_DWORD *)(flora_kinds + 168 * v115 + 144);
    if ( (v117 & 0x80000) == 0
      && (v117 & 0x600000) != 0
      && *(_DWORD *)(*(_DWORD *)(*(_DWORD *)(flora_kinds + 168 * v115 + 164) + 188 * *v112 + 144) + 112) - 1 >= 1
      && dword_451230 != -1 )
    {
      *((_DWORD *)v361 + 74) |= 16 * dword_451230 + 16;
    }
LABEL_178:
    if ( (v350 - (int)v354) >> 2 )
    {
      v164 = (v350 - (int)v354) >> 2;
      v165 = v354;
      v166 = (float *)(664 * v356 + v360);
      v167 = v166 + 88;
      v168 = v166 + 87;
      v169 = v166 + 86;
      do
      {
        v170 = (rglMesh *)rglMesh::create_copy(*v165);
        v171 = *v359 == 0;
        if ( *v359 )
          v171 = *v359 == 10;
        if ( v171
          && v35 >= 0
          && v35 < num_mob_kinds
          && (v172 = *(_DWORD *)(mob_kinds + 240 * v35 + 144), (v172 & 0x12000) != 0)
          && (v172 & 0x100000) == 0 )
        {
          v173 = 0xFFFF;
        }
        else
        {
          v173 = 0x1FFFF;
        }
        *((_DWORD *)v170 + 127) = v173;
        if ( (float)((float)(*v169 * *v168) * *v167) < 0.0 )
          *((_DWORD *)v170 + 84) = 1;
        if ( v357 == 1 )
          *((_DWORD *)v170 + 79) = 1;
        rglEntity::add_mesh(v361, v170);
        ++v165;
        --v164;
      }
      while ( v164 );
    }
    v174 = v359;
    if ( copy )
    {
      v175 = *v359;
      v176 = *v359 == 0;
      if ( *v359 )
        v176 = v175 == 10;
      if ( !v176 || v35 < 0 || v35 >= num_mob_kinds )
        goto LABEL_212;
      v177 = *(_DWORD *)(mob_kinds + 240 * v35 + 144);
      v178 = (unsigned __int8)v177 == 8;
      if ( (unsigned __int8)v177 != 8 )
        v178 = (unsigned __int8)v177 == 13;
      if ( v178 )
        goto LABEL_211;
      v179 = v175 == 0;
      if ( v175 )
        v179 = v175 == 10;
      if ( v179 && (v177 & 0x52000) != 0 && (v177 & 0x100000) == 0 )
LABEL_211:
        v180 = 0xFFFF;
      else
LABEL_212:
        v180 = 0x1FFFF;
      *((_DWORD *)copy + 46) = v180;
      v181 = *((_DWORD *)copy + 28);
      if ( v181 >= 1 )
      {
        for ( k = 0; k < v181; ++k )
        {
          v183 = (_DWORD *)((char *)copy + 12 * k);
          v185 = v183[14];
          v184 = v183 + 14;
          v186 = (int *)*(v184 - 1);
          if ( (unsigned int)v186 < v185 )
          {
            do
            {
              v187 = *v186;
              *(_DWORD *)(*v186 + 508) = *((_DWORD *)copy + 46);
              if ( v357 == 1 )
                v187 = *v186;
              ++v186;
              if ( v357 == 1 )
                *(_DWORD *)(v187 + 316) = 1;
            }
            while ( (unsigned int)v186 < *v184 );
            v181 = *((_DWORD *)copy + 28);
          }
        }
      }
      rglEntity::add_meta_mesh(v361, copy);
    }
    v188 = v356;
    if ( v351 )
    {
      v189 = (_BYTE *)rglBody::copy(v351);
      v190 = *v359;
      v191 = v189;
      v192 = 8;
      v193 = *v359 == 0;
      if ( *v359 )
        v193 = v190 == 10;
      if ( v193 && v35 >= 0 )
      {
        v194 = *(_DWORD *)(mob_kinds + 240 * v35 + 144);
        v195 = (int)&stru_10008;
        switch ( (char)v194 )
        {
          case 8:
            v195 = 268;
            break;
          case 9:
            break;
          case 11:
            v195 = (int)&off_80008;
            break;
          case 12:
            v195 = 1048584;
            break;
          default:
            v195 = 8;
            if ( (unsigned __int8)v194 == 13 )
              v195 = 2097164;
            break;
        }
        v207 = (v194 >> 12) & 4 | v195;
        if ( (v194 & 0x8000) != 0 )
          v207 &= (unsigned int)sub_390104;
        v192 = (v194 >> 2) & 0x800000 | (4 * v194) & 0x40000 | v207;
        if ( !off_7B8FDC )
          v192 |= (v194 >> 1) & 0x20000;
      }
      if ( v190 == 5 )
        v192 |= 4u;
      v208 = *(void (__fastcall **)(_BYTE *, int *, char *))(*(_DWORD *)v191 + 64);
      if ( v190 == 9 )
        v192 = 393216;
      v358 = v192;
      v366 = v192;
      v365 = 0;
      v208(v191, &v366, &v365);
      (*(void (__fastcall **)(_BYTE *))(*(_DWORD *)v191 + 32))(v191);
      (*(void (__fastcall **)(_BYTE *, _DWORD *))(*(_DWORD *)v191 + 36))(v191, v355);
      (*(void (__fastcall **)(_BYTE *))(*(_DWORD *)v191 + 40))(v191);
      v209 = v190 == 9;
      v210 = *v359 == 0;
      if ( *v359 )
        v210 = *v359 == 10;
      if ( v210 && v35 >= 0 )
      {
        v209 = 1;
        if ( !(rgl_disable_moveable_flag_optimization | dword_4511BC)
          && (*(_WORD *)(mob_kinds + 240 * v35 + 146) & 0x205) == 0 )
        {
          v209 = (v191[10] & 0x86) != 0;
        }
      }
      v211 = (_DWORD *)(664 * v356 + v360);
      (*(void (__fastcall **)(rglEntity *, _BYTE *, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _BOOL4))(*(_DWORD *)v361 + 132))(
        v361,
        v191,
        *v355,
        v211[7],
        v211[8],
        v211[9],
        v211[10],
        v211[11],
        v211[12],
        v211[13],
        v211[14],
        v211[15],
        v211[16],
        v211[17],
        v211[18],
        v211[19],
        v211[20],
        v211[21],
        v209);
      v212 = *v359;
      if ( (unsigned int)*v359 > 9 )
      {
        v188 = v356;
        if ( v212 != 10 )
          goto LABEL_318;
      }
      else
      {
        v188 = v356;
        if ( v212 )
        {
          if ( v212 != 3 && v212 != 5 )
          {
LABEL_318:
            v252 = 664 * v188 + v360;
            (*(void (__fastcall **)(rglEntity *, _DWORD *, int))(*(_DWORD *)v361 + 100))(v361, v355, v252 + 344);
            v253 = *(_QWORD *)v355;
            v254 = *((_QWORD *)v349 + 4);
            v255 = *((_QWORD *)v349 + 7);
            v256 = *((_QWORD *)v349 + 8);
            v257 = *((_QWORD *)v349 + 5);
            v258 = *((_QWORD *)v349 + 6);
            v259 = *((_QWORD *)v349 + 10);
            *(_QWORD *)(v252 + 136) = *((_QWORD *)v349 + 9);
            *(_QWORD *)(v252 + 144) = v259;
            *(_QWORD *)(v252 + 120) = v255;
            *(_QWORD *)(v252 + 128) = v256;
            *(_QWORD *)(v252 + 104) = v257;
            *(_QWORD *)(v252 + 112) = v258;
            *(_QWORD *)(v252 + 88) = v253;
            *(_QWORD *)(v252 + 96) = v254;
            *((_DWORD *)v361 + 4) = 12;
            v119 = v354;
            *((_DWORD *)v361 + 3) = *a2;
            *(_DWORD *)(v252 + 600) = v361;
            if ( v361 )
            {
              v261 = (int *)((char *)this + 47532);
              v260 = (char *)*((_DWORD *)this + 11883);
              if ( v260 == *((char **)this + 11884) )
              {
                v263 = (_BYTE *)*((_DWORD *)this + 11882);
                v264 = 0;
                v265 = v260 - v263;
                v266 = 0x100000001LL;
                if ( v265 >> 2 )
                  HIDWORD(v266) = v265 >> 2;
                v267 = HIDWORD(v266) + (v265 >> 2);
                if ( !(v267 >> 30) )
                  LODWORD(v266) = v267 >> 30;
                HIDWORD(v266) = v267 < v265 >> 2;
                if ( v266 )
                  v267 = 0x3FFFFFFF;
                if ( v267 )
                {
                  if ( v267 >= 0x40000000 )
                    sub_3890B0();
                  v264 = (char *)operator new(4 * v267);
                }
                v268 = (rglEntity **)&v264[4 * (v265 >> 2)];
                if ( v268 )
                  *v268 = v361;
                if ( v265 >> 2 )
                  memmove(v264, v263, v265);
                v269 = v268 + 1;
                if ( v263 )
                  operator delete(v263);
                v119 = v354;
                *((_DWORD *)this + 11882) = v264;
                *v261 = (int)v269;
                *((_DWORD *)this + 11884) = &v264[4 * v267];
              }
              else
              {
                v262 = 0;
                if ( v260 )
                {
                  *(_DWORD *)v260 = v361;
                  v262 = *v261;
                }
                *v261 = v262 + 4;
              }
            }
            goto LABEL_339;
          }
LABEL_281:
          entity_body_instance = rglBody::create_entity_body_instance(v351);
          v230 = v361;
          *((_DWORD *)v361 + 38) = entity_body_instance;
          v231 = *(void (__fastcall **)(int, int *, char *))(*(_DWORD *)entity_body_instance + 64);
          v364 = v358;
          v363 = 0;
          v231(entity_body_instance, &v364, &v363);
          (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v230 + 38) + 32))(
            *((_DWORD *)v230 + 38),
            664 * v356 + v360 + 344);
          (*(void (__fastcall **)(_DWORD, _DWORD *))(**((_DWORD **)v230 + 38) + 36))(*((_DWORD *)v230 + 38), v355);
          (*(void (__fastcall **)(_DWORD, int))(**((_DWORD **)v230 + 38) + 40))(*((_DWORD *)v230 + 38), (int)v361 + 8);
          goto LABEL_318;
        }
      }
      if ( v35 < 0 )
        goto LABEL_318;
      v213 = mob_kinds + 240 * v35;
      v214 = *(unsigned __int8 *)(v213 + 144);
      v215 = v214 == 5;
      if ( v214 != 5 )
        v215 = v214 == 10;
      if ( !v215 )
      {
        v216 = *(_DWORD *)(v213 + 228);
        if ( v216 < 1 )
          goto LABEL_318;
        v217 = *(float **)(v213 + 232);
        v218 = 0;
        while ( 1 )
        {
          v219 = *v217;
          v220 = floorf(*v217);
          v221 = v219 - v220;
          v222 = (int)v220;
          if ( v221 > 0.5 )
            ++v222;
          if ( v222 == -44 )
            break;
          ++v218;
          v217 += 44;
          if ( v218 >= v216 )
          {
            v223 = *(float **)(v213 + 232);
            v224 = 0;
            while ( 1 )
            {
              v225 = *v223;
              v226 = floorf(*v223);
              v227 = v225 - v226;
              v228 = (int)v226;
              if ( v227 > 0.5 )
                ++v228;
              if ( v228 == -42 )
                goto LABEL_281;
              ++v224;
              v223 += 44;
              if ( v224 >= v216 )
                goto LABEL_318;
            }
          }
        }
      }
      goto LABEL_281;
    }
    if ( *v359 == 2 )
    {
      v196 = 664 * v356 + v360;
      v199 = *(_DWORD *)(v196 + 432);
      v198 = (int *)(v196 + 432);
      v197 = v199;
      v200 = num_item_kinds;
      if ( v199 >= 0 && v197 < num_item_kinds )
      {
        if ( rglString::same_as((rglString *)(item_kinds + 3120 * v197 + 288), (const rglString *)(v198 + 1)) )
        {
          v201 = *v198;
          goto LABEL_293;
        }
        v174 = v359;
        v200 = num_item_kinds;
      }
      v359 = v174;
      v201 = 0;
      if ( v200 > 0 )
      {
        v235 = 288;
        v236 = 0;
        while ( rglString::same_as((rglString *)(item_kinds + v235), (const rglString *)(v198 + 1)) != 1 )
        {
          ++v236;
          v235 += 3120;
          if ( v236 >= num_item_kinds )
            goto LABEL_293;
        }
        v201 = v236;
      }
LABEL_293:
      *v198 = v201;
      v237 = *(unsigned __int8 *)(item_kinds + 3120 * v201 + 3016);
      if ( v237 == 11 )
      {
        v238 = (rglBody_part *)operator new(0x68u);
        *((_DWORD *)v238 + 1) = -1;
        *((_DWORD *)v238 + 2) = 8;
        *((_DWORD *)v238 + 3) = -1;
        *((_DWORD *)v238 + 4) = 100000000;
        *((_DWORD *)v238 + 5) = 100000000;
        *((_DWORD *)v238 + 6) = -100000000;
        *((_DWORD *)v238 + 7) = -100000000;
        *((_DWORD *)v238 + 10) = 0;
        *((_DWORD *)v238 + 8) = 0;
        *((_DWORD *)v238 + 9) = 0;
        *(_DWORD *)v238 = off_3D18D8;
        *((_DWORD *)v238 + 17) = 0;
        *((_DWORD *)v238 + 18) = 0;
        *((_DWORD *)v238 + 19) = 0;
        *((_DWORD *)v238 + 25) = 1050253722;
        *((_DWORD *)v238 + 21) = 0;
        *((_DWORD *)v238 + 22) = 0;
        *((_DWORD *)v238 + 23) = 0;
        *((_DWORD *)v238 + 9) = -1097229926;
        *((_DWORD *)v238 + 10) = -1097229926;
        *((_DWORD *)v238 + 11) = -1097229926;
        *((_DWORD *)v238 + 13) = 1050253722;
        *((_DWORD *)v238 + 14) = 1050253722;
        *((_DWORD *)v238 + 15) = 1050253722;
      }
      else
      {
        if ( v237 != 1 )
          goto LABEL_318;
        v238 = (rglBody_part *)operator new(0x88u);
        *((_DWORD *)v238 + 1) = -1;
        *((_DWORD *)v238 + 2) = 8;
        *((_DWORD *)v238 + 3) = -1;
        *((_DWORD *)v238 + 4) = 100000000;
        *((_DWORD *)v238 + 5) = 100000000;
        *((_DWORD *)v238 + 6) = -100000000;
        *((_DWORD *)v238 + 7) = -100000000;
        *((_DWORD *)v238 + 13) = 0;
        *((_DWORD *)v238 + 14) = 0;
        *((_DWORD *)v238 + 15) = 0;
        *((_QWORD *)v238 + 4) = 0;
        *((_QWORD *)v238 + 5) = 0;
        *(_DWORD *)v238 = off_3D1938;
        *((_DWORD *)v238 + 33) = 1053609165;
        *((_DWORD *)v238 + 25) = 0;
        *((_DWORD *)v238 + 26) = -1097229926;
        *((_DWORD *)v238 + 27) = 1065772646;
        *((_DWORD *)v238 + 29) = 0;
        *((_DWORD *)v238 + 30) = 1059816735;
        *((_DWORD *)v238 + 31) = 1066611507;
        v239 = *(_QWORD *)((char *)v238 + 108);
        *(_QWORD *)((char *)v238 + 68) = *(_QWORD *)((char *)v238 + 100);
        *(_QWORD *)((char *)v238 + 76) = v239;
        v240 = *(_QWORD *)((char *)v238 + 124);
        *(_QWORD *)((char *)v238 + 84) = *(_QWORD *)((char *)v238 + 116);
        *(_QWORD *)((char *)v238 + 92) = v240;
      }
      if ( v238 )
      {
        (*(void (__fastcall **)(rglBody_part *, int))(*(_DWORD *)v238 + 32))(v238, 664 * v356 + v360 + 344);
        (*(void (__fastcall **)(rglBody_part *, _DWORD *))(*(_DWORD *)v238 + 36))(v238, v355);
        rglScene::add_body(*(rglScene **)this, v238);
      }
      goto LABEL_318;
    }
    if ( !Basic_game::is_mission_object_meta_type_spawned_item((Basic_game *)&basic_game, v359) )
      goto LABEL_318;
    v202 = *(_DWORD *)(664 * v356 + v360 + 432);
    v203 = *(unsigned __int8 *)(item_kinds + 3120 * v202 + 3016);
    if ( v203 == 11 )
    {
      v204 = (_DWORD *)operator new(0x68u);
      v204[1] = -1;
      v204[2] = 8;
      v204[3] = -1;
      v204[4] = 100000000;
      v204[5] = 100000000;
      v204[6] = -100000000;
      v204[7] = -100000000;
      v204[10] = 0;
      v204[8] = 0;
      v204[9] = 0;
      *v204 = off_3D18D8;
      v205 = 1050253722;
      v204[17] = 0;
      v204[18] = 0;
      v204[19] = 0;
      v204[25] = 1050253722;
      v204[21] = 0;
      v204[22] = 0;
      v204[23] = 0;
      v206 = -1097229926;
LABEL_240:
      v204[9] = v206;
      v204[10] = v206;
      v204[11] = v206;
      v204[13] = v205;
      v204[14] = v205;
      v204[15] = v205;
      goto LABEL_316;
    }
    if ( v203 == 1 )
    {
      v204 = (_DWORD *)operator new(0x88u);
      v204[1] = -1;
      v204[2] = 8;
      v204[3] = -1;
      v204[4] = 100000000;
      v204[5] = 100000000;
      v204[6] = -100000000;
      v204[7] = -100000000;
      v204[13] = 0;
      v204[14] = 0;
      v204[15] = 0;
      *((_QWORD *)v204 + 4) = 0;
      *((_QWORD *)v204 + 5) = 0;
      *v204 = off_3D1938;
      v204[33] = 1053609165;
      v204[25] = 0;
      v232 = v204 + 25;
      v204[26] = -1097229926;
      v204[27] = 1065772646;
      v204[29] = 0;
      v233 = v204 + 29;
      v204[30] = 1059816735;
      v234 = 1066611507;
LABEL_315:
      v204[31] = v234;
      v250 = v232[1];
      *(_QWORD *)(v204 + 17) = *v232;
      *(_QWORD *)(v204 + 19) = v250;
      v251 = v233[1];
      *(_QWORD *)(v204 + 21) = *v233;
      *(_QWORD *)(v204 + 23) = v251;
      goto LABEL_316;
    }
    if ( (unsigned int)(v203 - 2) <= 2 )
    {
      v241 = item_kinds + 3120 * v202;
LABEL_306:
      v242 = (int *)(v241 + 3080);
      v243 = 0.4275;
      v244 = &flt_E28B8;
      if ( v203 == 4 )
        v244 = &flt_E28BC;
      v245 = &flt_E28C0;
      if ( v203 == 8 )
        v245 = &flt_E28C4;
      v246 = *v244;
      v247 = *(_DWORD *)v245;
      v248 = (float)*v242 * 0.01;
      v204 = (_DWORD *)operator new(0x88u);
      v249 = -v246;
      v204[1] = -1;
      v204[2] = 8;
      v204[3] = -1;
      v204[4] = 100000000;
      v204[5] = 100000000;
      v204[6] = -100000000;
      v204[7] = -100000000;
      v234 = 0;
      v204[13] = 0;
      v204[14] = 0;
      v204[15] = 0;
      *((_QWORD *)v204 + 4) = 0;
      *((_QWORD *)v204 + 5) = 0;
      *v204 = off_3D1938;
      v204[33] = v247;
      v204[25] = 0;
      v232 = v204 + 25;
      if ( v248 > 0.0 )
        v243 = v248 * 0.95;
      if ( v203 == 8 )
      {
        v249 = -0.6;
        v243 = 0.6;
      }
      *((float *)v204 + 26) = v249;
      v204[27] = 0;
      v204[29] = 0;
      v233 = v204 + 29;
      *((float *)v204 + 30) = v243;
      goto LABEL_315;
    }
    if ( (unsigned int)(v203 - 8) >= 0xA )
    {
      v241 = item_kinds + 3120 * v202;
    }
    else
    {
      v241 = item_kinds + 3120 * v202;
      if ( ((0x307u >> (v203 - 8)) & 1) != 0 )
        goto LABEL_306;
    }
    if ( (unsigned int)(v203 - 5) < 2 || v203 == 18 )
    {
      v204 = (_DWORD *)operator new(0x68u);
      v204[1] = -1;
      v204[2] = 8;
      v204[3] = -1;
      v204[4] = 100000000;
      v204[5] = 100000000;
      v204[6] = -100000000;
      v204[7] = -100000000;
      v204[10] = 0;
      v204[8] = 0;
      v204[9] = 0;
      *v204 = off_3D18D8;
      v205 = 1056964608;
      v204[17] = 0;
      v204[18] = 0;
      v204[19] = 0;
      v204[25] = 1056964608;
      v204[21] = 0;
      v204[22] = 0;
      v204[23] = 0;
      v206 = -1090519040;
      goto LABEL_240;
    }
    if ( v203 != 7 )
      goto LABEL_318;
    v326 = *(_DWORD *)(v241 + 3080);
    v327 = *(_DWORD *)(v241 + 3060);
    v204 = (_DWORD *)operator new(0x4Cu);
    v204[1] = -1;
    v204[2] = 8;
    v204[3] = -1;
    v204[4] = 100000000;
    v204[5] = 100000000;
    v204[6] = -100000000;
    v204[7] = -100000000;
    v204[13] = 0;
    v204[14] = 0;
    v204[15] = 0;
    *((_QWORD *)v204 + 4) = 0;
    *((_QWORD *)v204 + 5) = 0;
    *v204 = off_3D3138;
    v204[18] = 2;
    v328 = (_DWORD *)operator new[](8u);
    v204[17] = v328;
    v329 = operator new(0x88u);
    *(_DWORD *)(v329 + 4) = -1;
    *(_DWORD *)(v329 + 8) = 8;
    *(_DWORD *)(v329 + 12) = -1;
    *(_DWORD *)(v329 + 16) = 100000000;
    *(_DWORD *)(v329 + 20) = 100000000;
    *(_DWORD *)(v329 + 24) = -100000000;
    *(_DWORD *)(v329 + 28) = -100000000;
    *(_DWORD *)(v329 + 52) = 0;
    *(_DWORD *)(v329 + 56) = 0;
    *(_DWORD *)(v329 + 60) = 0;
    *(_QWORD *)(v329 + 32) = 0;
    *(_QWORD *)(v329 + 40) = 0;
    v330 = (float)v326 * 0.01;
    v331 = (float)v327 * 0.01;
    v332 = (float)(v330 * 1.1) * 0.5;
    if ( v331 < v330 )
      v331 = (float)v326 * 0.01;
    v333 = v331 + -0.2;
    v334 = v332 * -0.70711;
    v335 = v332 * 0.70711;
    v336 = v332 * 0.078563;
    v337 = v333 * -0.70711;
    v338 = v333 * 0.04564;
    *(_DWORD *)v329 = off_3D1938;
    *(_DWORD *)(v329 + 132) = 1036831949;
    *(float *)(v329 + 100) = v335 + 0.14142;
    *(float *)(v329 + 104) = v334 + 0.14142;
    *(float *)(v329 + 108) = v336 + -0.009128;
    *(float *)(v329 + 116) = v335 + v337;
    *(float *)(v329 + 120) = v334 + v337;
    *(float *)(v329 + 124) = v336 + v338;
    v339 = *(_QWORD *)(v329 + 108);
    *(_QWORD *)(v329 + 68) = *(_QWORD *)(v329 + 100);
    *(_QWORD *)(v329 + 76) = v339;
    v340 = *(_QWORD *)(v329 + 124);
    *(_QWORD *)(v329 + 84) = *(_QWORD *)(v329 + 116);
    *(_QWORD *)(v329 + 92) = v340;
    *v328 = v329;
    v341 = operator new(0x88u);
    *(_DWORD *)(v341 + 4) = -1;
    *(_DWORD *)(v341 + 8) = 8;
    *(_DWORD *)(v341 + 12) = -1;
    *(_DWORD *)(v341 + 16) = 100000000;
    *(_DWORD *)(v341 + 20) = 100000000;
    *(_DWORD *)(v341 + 24) = -100000000;
    *(_DWORD *)(v341 + 28) = -100000000;
    *(_DWORD *)(v341 + 52) = 0;
    *(_DWORD *)(v341 + 56) = 0;
    *(_DWORD *)(v341 + 60) = 0;
    *(_QWORD *)(v341 + 32) = 0;
    *(_QWORD *)(v341 + 40) = 0;
    *(_DWORD *)v341 = off_3D1938;
    *(_DWORD *)(v341 + 132) = 1036831949;
    *(float *)(v341 + 100) = 0.14142 - v335;
    *(float *)(v341 + 104) = 0.14142 - v334;
    *(float *)(v341 + 108) = -0.009128 - v336;
    *(float *)(v341 + 116) = v337 - v335;
    *(float *)(v341 + 120) = v337 - v334;
    *(float *)(v341 + 124) = v338 - v336;
    v342 = *(_QWORD *)(v341 + 108);
    *(_QWORD *)(v341 + 68) = *(_QWORD *)(v341 + 100);
    *(_QWORD *)(v341 + 76) = v342;
    v343 = *(_QWORD *)(v341 + 124);
    *(_QWORD *)(v341 + 84) = *(_QWORD *)(v341 + 116);
    *(_QWORD *)(v341 + 92) = v343;
    v188 = v356;
    *(_DWORD *)(v204[17] + 4) = v341;
    v344 = *(void (__fastcall **)(_DWORD *, _DWORD *))(*v204 + 36);
    v362[0] = 1065353216;
    v362[1] = 0;
    v362[2] = 0;
    v362[4] = 0;
    v362[5] = 1065353216;
    v362[6] = 0;
    v362[8] = 0;
    v362[9] = 0;
    v362[10] = 1065353216;
    memset(&v362[12], 0, 12);
    v344(v204, v362);
LABEL_316:
    if ( v204 )
    {
      (*(void (__fastcall **)(_DWORD *, int))(*v204 + 32))(v204, 664 * v188 + v360 + 344);
      *((_DWORD *)v361 + 38) = v204;
    }
    goto LABEL_318;
  }
  if ( v99 == 10 )
  {
LABEL_133:
    if ( v35 >= 0 && v35 < num_mob_kinds )
    {
      v100 = (*(_BYTE *)(mob_kinds + 240 * v35 + 147) & 1) == 0;
      if ( (*(_BYTE *)(mob_kinds + 240 * v35 + 147) & 1) != 0 )
        v100 = copy == 0;
      if ( !v100 && *((int *)copy + 28) >= 2 )
      {
        v351 = body;
        v101 = *(rglScene **)this;
        if ( rgl_HLSL_mode )
        {
          v102 = 664 * (__int16)v5 + v360;
          v357 = v36;
          v361 = (rglEntity *)rglScene::add_new_tree_entity(v101, 9);
          v103 = num_mob_kinds;
          if ( num_mob_kinds < 1 )
          {
            v35 = *(_DWORD *)(v102 + 432);
          }
          else
          {
            v104 = -1;
            v105 = 0;
            do
            {
              v106 = rglString::same_as((rglString *)(mob_kinds + v105), (const rglString *)(v102 + 436));
              v35 = v104 + 1;
              v107 = v104 + 1;
              if ( !v106 )
                v107 = -1;
              v103 = num_mob_kinds;
              if ( v104 + 2 >= num_mob_kinds )
                break;
              v105 += 240;
              ++v104;
            }
            while ( v107 == -1 );
            if ( v107 < 0 )
              v35 = *(_DWORD *)(v102 + 432);
          }
          if ( v35 < 0 )
          {
            v356 = v5;
          }
          else if ( v35 >= v103 )
          {
            v356 = v5;
          }
          else
          {
            *((_DWORD *)v361 + 74) |= 16 * dword_451230 + 16;
            v309 = (rglEntity *)rglScene::add_entity(*(rglScene **)this, 1);
            *((_DWORD *)v309 + 74) |= 0x100u;
            v347 = v309;
            v356 = v5;
            (*(void (__fastcall **)(rglEntity *, _DWORD *, int))(*(_DWORD *)v309 + 100))(
              v309,
              v355,
              664 * (__int16)v5 + v360 + 344);
            v310 = mob_kinds + 240 * v35;
            v346 = *(_DWORD *)(v310 + 196);
            v345 = *(_DWORD *)(v346 + 112);
            v311 = operator new(0x14Cu);
            v312 = 0;
            *(_QWORD *)v311 = 0;
            *(_DWORD *)(v311 + 8) = 0;
            *(_DWORD *)(v311 + 16) = 0;
            *(_DWORD *)(v311 + 20) = 0;
            *(_DWORD *)(v311 + 24) = 0;
            *(_DWORD *)(v311 + 32) = 0;
            *(_DWORD *)(v311 + 36) = 0;
            *(_DWORD *)(v311 + 40) = 0;
            *(_QWORD *)(v311 + 96) = 0;
            *(_QWORD *)(v311 + 104) = 0;
            *(_QWORD *)(v311 + 80) = 0;
            *(_QWORD *)(v311 + 88) = 0;
            *(_QWORD *)(v311 + 64) = 0;
            *(_QWORD *)(v311 + 72) = 0;
            *(_QWORD *)(v311 + 48) = 0;
            *(_QWORD *)(v311 + 56) = 0;
            rglString::rglString((rglString *)(v311 + 188));
            *(_DWORD *)(v311 + 112) = 0;
            *(_DWORD *)(v311 + 120) = 1065353216;
            *(_DWORD *)(v311 + 124) = 0;
            *(_DWORD *)(v311 + 128) = 0;
            *(_DWORD *)(v311 + 136) = 0;
            *(_DWORD *)(v311 + 140) = 1065353216;
            *(_DWORD *)(v311 + 144) = 0;
            *(_DWORD *)(v311 + 152) = 0;
            *(_DWORD *)(v311 + 156) = 0;
            *(_DWORD *)(v311 + 160) = 1065353216;
            *(_DWORD *)(v311 + 184) = 0xFFFF;
            *(_DWORD *)(v311 + 168) = 0;
            *(_DWORD *)(v311 + 172) = 0;
            *(_DWORD *)(v311 + 176) = 0;
            *(_DWORD *)(v311 + 116) = 0;
            rglString::operator=(v311 + 188, *(_DWORD *)(v310 + 196) + 188);
            v313 = *(_DWORD *)(v310 + 196);
            v314 = *(_QWORD *)(v313 + 8);
            v315 = *(_QWORD *)(v313 + 16);
            v316 = *(_QWORD *)(v313 + 24);
            v317 = *(_QWORD *)(v313 + 32);
            v318 = *(_QWORD *)(v313 + 40);
            v319 = *(_DWORD *)(v313 + 48);
            *(_QWORD *)v311 = *(_QWORD *)v313;
            *(_QWORD *)(v311 + 8) = v314;
            *(_DWORD *)(v311 + 48) = v319;
            *(_QWORD *)(v311 + 32) = v317;
            *(_QWORD *)(v311 + 40) = v318;
            *(_QWORD *)(v311 + 16) = v315;
            *(_QWORD *)(v311 + 24) = v316;
            *(_DWORD *)(v311 + 184) = *(_DWORD *)(*(_DWORD *)(v310 + 196) + 184);
            v320 = v346 + 12 * v345;
            v322 = *(_DWORD *)(v320 + 44);
            v321 = (_DWORD *)(v320 + 44);
            v324 = v321 - 1;
            v323 = *(v321 - 1);
            if ( v322 != v323 )
            {
              do
              {
                v325 = (rglMesh *)rglMesh::create_copy(*(rglMesh **)(v323 + 4 * v312));
                rglMeta_mesh::add_lod_mesh((rglMeta_mesh *)v311, 0, v325);
                v323 = *v324;
                ++v312;
              }
              while ( v312 < (*v321 - *v324) >> 2 );
            }
            rglEntity::add_meta_mesh(v347, (rglMeta_mesh *)v311);
            *((_DWORD *)v361 + 79) = v347;
          }
        }
        else
        {
          v357 = v36;
          v356 = v5;
          v361 = (rglEntity *)rglScene::add_entity(v101, 9);
          *((_DWORD *)v361 + 74) |= 16 * dword_451230 + 16;
        }
        goto LABEL_178;
      }
    }
LABEL_177:
    v357 = v36;
    v351 = body;
    v356 = v5;
    v361 = (rglEntity *)rglScene::add_entity(*(rglScene **)this, 9);
    goto LABEL_178;
  }
  if ( v99 != 9 )
    goto LABEL_177;
  v118 = rglScene::add_entity(*(rglScene **)this, 7);
  v119 = v354;
  if ( (v350 - (int)v354) >> 2 )
  {
    v120 = (v350 - (int)v354) >> 2;
    v121 = v354;
    do
    {
      v122 = *v121++;
      v123 = (rglMesh *)rglMesh::create_copy(v122);
      rglEntity::add_mesh((rglEntity *)v118, v123);
      --v120;
    }
    while ( v120 );
  }
  if ( copy )
    rglEntity::add_meta_mesh((rglEntity *)v118, copy);
  if ( body )
    *(_DWORD *)(v118 + 152) = rglBody::copy(body);
  v124 = *((_QWORD *)v349 + 20);
  v125 = *((_QWORD *)v349 + 21);
  v126 = *((_QWORD *)v349 + 22);
  v127 = *((_QWORD *)v349 + 25);
  v128 = *((_QWORD *)v349 + 26);
  v129 = *((_QWORD *)v349 + 23);
  v130 = *((_QWORD *)v349 + 24);
  v131 = 664 * (__int16)v5 + v360;
  *(_QWORD *)(v118 + 88) = *((_QWORD *)v349 + 19);
  *(_QWORD *)(v118 + 96) = v124;
  v356 = v5;
  *(_QWORD *)(v118 + 136) = v127;
  *(_QWORD *)(v118 + 144) = v128;
  *(_QWORD *)(v118 + 120) = v129;
  *(_QWORD *)(v118 + 128) = v130;
  *(_QWORD *)(v118 + 104) = v125;
  *(_QWORD *)(v118 + 112) = v126;
  *(_DWORD *)(v118 + 16) = 12;
  *(_DWORD *)(v118 + 12) = *a2;
  *(_DWORD *)(v131 + 604) = v118;
  *(_DWORD *)(v118 + 336) = 0x40000000;
  v132 = (unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  v133 = (unsigned int)&loc_269EC0 + v132 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  vc_rand_seed = v132;
  v134 = (float)(((((unsigned int)&loc_269EC0
                  + v133 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                  + 3) >> 16)
                & 0x7FFF)
               % 0x3DC9)
       / 15817.0;
  v135 = (float)((HIWORD(v132) & 0x7FFF) % 0x3DC9u) / 15817.0;
  v136 = (float)((HIWORD(v133) & 0x7FFF) % 0x3DC9u) / 15817.0;
  v137 = v135 + v135;
  v138 = *(float *)(v118 + 104);
  v139 = *(float *)(v118 + 108);
  v140 = *(float *)(v118 + 112);
  vc_rand_seed = (int)&loc_269EC0 + v133 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  v141 = v138 * v137;
  v142 = v137 * v139;
  v143 = (float)(v136 + v136) + 1.0;
  v144 = v134 * *(float *)(v118 + 120);
  v145 = v134 * *(float *)(v118 + 124);
  v146 = (float)((float)(v137 * v140) + v143) + (float)(v134 * *(float *)(v118 + 128));
  *(float *)(v118 + 380) = (float)(v141 + 0.0) + v144;
  *(float *)(v118 + 384) = (float)(v142 + 0.0) + v145;
  *(float *)(v118 + 388) = v146;
  v147 = (unsigned int)&loc_269EC0 + vc_rand_seed * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  v148 = (unsigned int)&loc_269EC0 + v147 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  vc_rand_seed = v147;
  v149 = *(float *)(v131 + 28);
  v150 = *(float *)v355;
  v151 = (float)((float)((HIWORD(v147) & 0x7FFF) % 0x3DC9u) / 15817.0) * 6.0;
  v152 = (float)((float)((HIWORD(v148) & 0x7FFF) % 0x3DC9u) / 15817.0) * 4.0;
  v153 = *(float *)(v131 + 32);
  vc_rand_seed = v148;
  v154 = (float)((float)(((((unsigned int)&loc_269EC0
                          + v148 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity"
                          + 3) >> 16)
                        & 0x7FFF)
                       % 0x3DC9)
               / 15817.0)
       * 9.0;
  v155 = *(float *)(v131 + 44);
  v156 = *(float *)(v131 + 40);
  v157 = *(float *)(v131 + 48);
  vc_rand_seed = (int)&loc_269EC0 + v148 * (_DWORD)"N8rglScene28reset_move_on_entity_pointerEPK9rglEntity" + 3;
  v158 = v150 * v151;
  v159 = v156 * v152;
  v160 = *(float *)(v131 + 60);
  v161 = v151 * v149;
  v162 = v151 * v153;
  v163 = *(float *)(v131 + 64);
  *(float *)(v118 + 396) = (float)(v158 + v159) + (float)(*(float *)(v131 + 56) * v154);
  *(float *)(v118 + 400) = (float)(v161 + (float)(v152 * v155)) + (float)(v154 * v160);
  *(float *)(v118 + 404) = (float)(v162 + (float)(v152 * v157)) + (float)(v154 * v163);
  *(_DWORD *)(v118 + 320) = 1053609165;
  *(_BYTE *)(v118 + 436) = 0;
LABEL_339:
  v270 = *v359;
  if ( *v359 )
  {
    if ( v270 != 2 )
    {
      if ( v270 == 10 )
        goto LABEL_342;
      if ( !Basic_game::is_mission_object_meta_type_spawned_item((Basic_game *)&basic_game, v359) && *v359 != 9 )
        goto LABEL_368;
    }
    v288 = *(_DWORD *)(664 * v356 + v360 + 432);
    if ( v288 < 0 )
      goto LABEL_368;
    if ( v288 >= num_item_kinds )
      goto LABEL_368;
    v289 = item_kinds + 3120 * v288;
    v290 = *(_DWORD *)(v289 + 3108);
    v273 = (Simple_trigger_list *)(v289 + 3108);
    if ( v290 < 1 )
      goto LABEL_368;
    v291 = -1;
    if ( (*a4 & 0x80000000) == 0 )
      v291 = *(_DWORD *)(24240 * (*a4 & 0xF) + *(_DWORD *)(*((_DWORD *)this + 6) + ((*a4 >> 2) & 0x3FFFFFFC)) + 648);
    *(unsigned __int32 *)((char *)&stru_194F8.st_value + cur_game) = *a4;
    v292 = 664 * v356 + v360;
    *(unsigned __int32 *)((char *)&stru_194F8.st_size + cur_game) = v291;
    *(unsigned __int32 *)((char *)&stru_19508.st_value + cur_game) = -1000;
    v293 = (int *)(v292 + 600);
    v294 = *(_DWORD *)(v292 + 600);
    if ( (!v294 || (v295 = *(int **)(v294 + 256), *(int **)(v294 + 260) == v295))
      && ((v298 = *(_DWORD *)(v292 + 604), v296 = (int *)(v292 + 604), (v297 = v298) == 0)
       || (v295 = *(int **)(v297 + 256), *(int **)(v297 + 260) == v295)) )
    {
      *(_DWORD *)(cur_game + 103688) = 0;
      v304 = *v293;
      if ( !*v293 || (v305 = *(int **)(v304 + 244), *(int **)(v304 + 248) == v305) )
      {
        v307 = *v296;
        if ( !*v296 || (v308 = *(_DWORD **)(v307 + 244), *(_DWORD **)(v307 + 248) == v308) )
          *(_DWORD *)(cur_game + 103684) = 0;
        else
          *(_DWORD *)(cur_game + 103684) = *v308;
        goto LABEL_366;
      }
      v299 = *v305;
      LOWORD(v295) = -27388;
      v300 = cur_game;
    }
    else
    {
      v299 = *v295;
      LOWORD(v295) = -27384;
      v300 = cur_game;
    }
    HIWORD(v295) = 1;
    *(int *)((char *)v295 + v300) = v299;
LABEL_366:
    LODWORD(qword_7B2060) = *a4;
    qword_7B2060 = (int)qword_7B2060;
    qword_7B2068 = v291;
    v303 = -50;
LABEL_367:
    Simple_trigger_list::tick(v273, v303);
    goto LABEL_368;
  }
LABEL_342:
  v271 = *(_DWORD *)(664 * v356 + v360 + 432);
  if ( v271 >= 0 && v271 < num_mob_kinds )
  {
    v272 = mob_kinds + 240 * v271;
    v274 = *(_DWORD *)(v272 + 228);
    v273 = (Simple_trigger_list *)(v272 + 228);
    if ( v274 >= 1 )
    {
      v275 = cur_game;
      *(unsigned __int32 *)((char *)&stru_16198.st_value + cur_game) = 0;
      *(_DWORD *)(v275 + 90528) = 0;
      *(_DWORD *)(v275 + 90532) = 0;
      *(_DWORD *)(v275 + 90508) = 1065353216;
      *(_DWORD *)(v275 + 90512) = 1065353216;
      *(_DWORD *)(v275 + 90516) = 1065353216;
      v276 = *(_QWORD *)v355;
      v277 = *((_QWORD *)v349 + 4);
      v278 = *((_QWORD *)v349 + 5);
      v279 = *((_QWORD *)v349 + 6);
      v280 = *((_QWORD *)v349 + 10);
      v281 = *((_QWORD *)v349 + 7);
      v282 = *((_QWORD *)v349 + 8);
      *(_QWORD *)(v275 + 90652) = *((_QWORD *)v349 + 9);
      *(_QWORD *)(v275 + 90660) = v280;
      *(_QWORD *)(v275 + 90636) = v281;
      *(_QWORD *)(v275 + 90644) = v282;
      v283 = (_QWORD *)(v275 + 90620);
      v275 += 90604;
      *v283 = v278;
      v283[1] = v279;
      *(_QWORD *)v275 = v276;
      *(_QWORD *)(v275 + 8) = v277;
      v284 = 664 * v356 + v360;
      *(_DWORD *)(cur_game + 103672) = *a2;
      *(_DWORD *)(cur_game + 103684) = 0;
      v286 = *(_DWORD *)(v284 + 600);
      v285 = (int *)(v284 + 600);
      v287 = *(unsigned __int32 **)(v286 + 256);
      if ( *(unsigned __int32 **)(v286 + 260) == v287 )
      {
        *(_DWORD *)(cur_game + 103688) = 0;
        v301 = *v285;
        v302 = *(_DWORD **)(v301 + 244);
        if ( *(_DWORD **)(v301 + 248) != v302 )
          *(_DWORD *)(cur_game + 103684) = *v302;
      }
      else
      {
        *(unsigned __int32 *)((char *)&stru_19508.st_name + cur_game) = *v287;
      }
      LODWORD(qword_7B2060) = *a2;
      qword_7B2060 = (int)qword_7B2060;
      v303 = -40;
      goto LABEL_367;
    }
  }
LABEL_368:
  Mission_object::start_up(v349, &v370);
  rglString::~rglString((rglString *)v371);
  rglString::~rglString((rglString *)v373);
  if ( v119 )
    operator delete(v119);
  return _stack_chk_guard;
}
