/*
 * func-name: _ZN7Mission18equip_agent_entityEP19rglStrategic_entityRKiS3_S3_RK4ItemPP12rglMeta_meshPiPS5_S3_S3_
 * func-address: 0xe6180
 * export-type: decompile
 * callers: 0x95c68, 0x9b558, 0xa70dc, 0xa7344, 0xa8aa8, 0xf2064, 0x108d3c
 * callees: 0x512bc, 0x6e824, 0x85124, 0xab188, 0xacce0, 0xacf50, 0xad160, 0xae920, 0xcd948, 0xe43b4, 0xe8dcc, 0xe8ef8, 0xe8ff0, 0xe93c4, 0xe9eb8, 0xe9fc4, 0xea0ec, 0xea1d4, 0x1020a4, 0x10d5c0, 0x10d6a8, 0x10d9c8, 0x1aab3c, 0x1f6840, 0x1f7274, 0x1f7350, 0x1f7488, 0x1f75d4, 0x20ddcc, 0x20ddf0, 0x20de90, 0x20df1c, 0x20e020, 0x20e1a0, 0x20e318, 0x20e70c, 0x20ea94, 0x234670, 0x352b90, 0x352e0c
 */

int __fastcall Mission::equip_agent_entity(
        rglSkeleton **this,
        rglStrategic_entity *a2,
        int *a3,
        const int **a4,
        const int *a5,
        rglMeta_mesh **a6,
        rglMeta_mesh **a7,
        int *a8,
        const Item *a9,
        const int *a10,
        const int *a11)
{
  const Item *v13; // r11
  rglMesh *v14; // r6
  int v15; // r4
  rglMeta_mesh *v16; // r0
  rglMeta_mesh *v17; // r1
  int v18; // r2
  int v19; // r1
  int v20; // r1
  rglMeta_mesh *v21; // r0
  int v22; // r2
  rglMeta_mesh *meta_mesh_for_modifier; // r0
  int v24; // r5
  rglMeta_mesh *copy; // r0
  void (__fastcall *v26)(rglSkeleton **, int *, int); // r3
  int v27; // r0
  int v28; // r0
  _BOOL4 v30; // r9
  rglMesh *v31; // r0
  rglMesh *v32; // r7
  int tableau_material; // r0
  rglMesh *v34; // r0
  rglMesh *v35; // r4
  int v36; // r6
  int v37; // r0
  int v38; // r4
  unsigned int v39; // r5
  int v40; // r0
  char *v41; // r1
  int v42; // r2
  const unsigned __int64 *v43; // r1
  int v44; // r1
  int v45; // r3
  int v46; // r1
  rglMeta_mesh *v47; // r2
  rglMeta_mesh *v48; // r4
  rglMeta_mesh *v49; // r4
  rglMeta_mesh *v50; // r4
  rglMeta_mesh *v51; // r4
  rglMeta_mesh *v52; // r4
  rglMeta_mesh *v53; // r4
  const int *v54; // r1
  int v55; // r0
  rglMeta_mesh *v56; // r2
  int v57; // r0
  int v58; // r1
  char *v59; // r7
  _DWORD *v60; // r7
  unsigned int v61; // t1
  int *v62; // r9
  int v63; // t1
  __int64 v64; // d20
  __int64 v65; // d21
  __int64 v66; // d16
  __int64 v67; // d17
  __int64 v68; // d18
  __int64 v69; // d19
  __int64 v70; // d23
  rglSkeleton *v71; // r0
  rglMeta_mesh *v72; // r2
  int v73; // r0
  int v74; // r1
  _DWORD *v75; // r7
  _DWORD *v76; // r7
  unsigned int v77; // t1
  int *v78; // r9
  int v79; // t1
  __int64 v80; // d20
  __int64 v81; // d21
  __int64 v82; // d16
  __int64 v83; // d17
  __int64 v84; // d18
  __int64 v85; // d19
  __int64 v86; // d23
  rglSkeleton *v87; // r0
  int v88; // r0
  int v89; // r1
  _DWORD *v90; // r7
  _DWORD *v91; // r7
  unsigned int v92; // t1
  int *v93; // r9
  int v94; // t1
  __int64 v95; // d20
  __int64 v96; // d21
  __int64 v97; // d16
  __int64 v98; // d17
  __int64 v99; // d18
  __int64 v100; // d19
  __int64 v101; // d23
  rglSkeleton *v102; // r0
  int v103; // r0
  rglMeta_mesh *v104; // r4
  rglMeta_mesh *v105; // r4
  int v106; // r8
  int v107; // r1
  rglMeta_mesh *v108; // r0
  rglMeta_mesh *v109; // r7
  int v110; // r0
  int v111; // r0
  int v112; // r1
  _DWORD *v113; // r9
  _DWORD *v114; // r9
  unsigned int v115; // t1
  int *v116; // r10
  int v117; // t1
  __int64 v118; // d20
  __int64 v119; // d21
  __int64 v120; // d16
  __int64 v121; // d17
  __int64 v122; // d18
  __int64 v123; // d19
  __int64 v124; // d23
  rglSkeleton *v125; // r0
  int v126; // r0
  int v127; // r4
  int v128; // r0
  int *v129; // r2
  int v130; // r2
  unsigned int v131; // r5
  unsigned int v132; // r1
  int v133; // r0
  rglMeta_mesh *v134; // r4
  rglMeta_mesh *v135; // r0
  int v136; // r5
  _DWORD *v137; // r4
  unsigned int v138; // r7
  rglMesh_lod *v139; // r6
  rglMeta_mesh *v140; // r4
  int v141; // r8
  int v142; // r1
  rglMeta_mesh *v143; // r0
  _DWORD *v144; // r9
  unsigned int v145; // r4
  rglMesh **v146; // r7
  rglMesh *i; // r1
  int v148; // r0
  int j; // r5
  _DWORD *v150; // r6
  _DWORD *v151; // r6
  unsigned int v152; // t1
  rglMesh *v153; // t1
  const Item *v154; // r10
  rglMeta_mesh *meta_mesh_copy; // r11
  int v156; // r0
  int v157; // r9
  int v158; // r4
  int v159; // r0
  int reference_meta_mesh; // r1
  int v161; // r0
  unsigned int v162; // r5
  int v163; // r0
  rglMeta_mesh *v164; // r4
  int v165; // r0
  rglMeta_mesh *v166; // r4
  rglMeta_mesh *v167; // r4
  rglMeta_mesh *v168; // r0
  int v169; // r7
  int v170; // r10
  const Item *v171; // r0
  unsigned int v172; // r5
  int v173; // r11
  int *v174; // r9
  rglMesh_lod *v175; // r4
  int v176; // r6
  rglMesh_lod *v177; // r6
  int v178; // r4
  int v179; // r1
  unsigned int v180; // r0
  int v181; // r3
  int v182; // r6
  _DWORD *v183; // r6
  unsigned int v184; // t1
  int *v185; // r5
  int v186; // r3
  int v187; // r1
  int v188; // r7
  int k; // r2
  int v190; // r6
  _DWORD *v191; // r6
  unsigned int v192; // t1
  int *v193; // r5
  int v194; // r7
  rglSkeleton *v195; // r0
  rglSkeleton *v196; // r0
  rglMeta_mesh *v197; // r4
  rglMeta_mesh *v198; // r4
  int v199; // r1
  rglSkeleton **v200; // r4
  int v201; // r0
  rglMeta_mesh *v202; // r2
  rglSkeleton *v203; // r0
  rglSkeleton *v204; // r0
  int v205; // r0
  int v206; // r1
  int v207; // r0
  rglMeta_mesh *v208; // r4
  rglMeta_mesh *v209; // r4
  int v210; // r1
  rglSkeleton **v211; // r4
  int v212; // r0
  rglMeta_mesh *v213; // r2
  rglSkeleton *v214; // r0
  rglSkeleton *v215; // r0
  int v216; // r0
  rglMeta_mesh *v217; // r4
  rglString *v218; // r0
  int v219; // r0
  int *v220; // r2
  rglSkeleton **v221; // r6
  rglMeta_mesh *v222; // r4
  rglMeta_mesh *v223; // r5
  int v224; // r0
  int v225; // r0
  rglMeta_mesh *v226; // r4
  int v227; // r0
  rglMeta_mesh *v228; // r4
  int v229; // r6
  int v230; // r8
  int v231; // r2
  int v232; // r7
  int v233; // r0
  int v234; // r2
  int v235; // r0
  unsigned int v236; // r5
  int v237; // r1
  int v238; // r0
  rglMeta_mesh *v239; // r4
  int v240; // r0
  rglMeta_mesh *v241; // r4
  rglMeta_mesh *v242; // r4
  rglMeta_mesh *v243; // r0
  _DWORD *v244; // r8
  int v245; // r7
  int v246; // r0
  unsigned int v247; // r6
  _DWORD *v248; // r4
  rglMesh_lod *v249; // r5
  rglMesh_lod *v250; // r5
  int v251; // r7
  rglSkeleton *v252; // r0
  rglSkeleton *v253; // r0
  int v254; // r0
  rglMeta_mesh *v255; // r4
  int v256; // r0
  rglMeta_mesh *v257; // r4
  rglMeta_mesh *v258; // r0
  rglMeta_mesh *v259; // r4
  void (__fastcall *v260)(rglSkeleton **, int *, int); // r3
  int v261; // r0
  rglMeta_mesh *v262; // r4
  int v263; // r4
  unsigned int v264; // r7
  _DWORD *v265; // r6
  int v266; // r0
  int *v267; // r6
  int v268; // t1
  int v269; // r1
  _DWORD *v270; // r5
  int *v271; // [sp+10h] [bp-8C0h]
  int v272; // [sp+14h] [bp-8BCh]
  rglSkeleton **v274; // [sp+1Ch] [bp-8B4h]
  rglSkeleton **v275; // [sp+1Ch] [bp-8B4h]
  rglSkeleton **v276; // [sp+1Ch] [bp-8B4h]
  int v277; // [sp+20h] [bp-8B0h]
  int v278; // [sp+20h] [bp-8B0h]
  int v279; // [sp+20h] [bp-8B0h]
  int v280; // [sp+20h] [bp-8B0h]
  unsigned int v281; // [sp+20h] [bp-8B0h]
  int *v283; // [sp+24h] [bp-8ACh]
  rglMeta_mesh *v284; // [sp+24h] [bp-8ACh]
  rglMeta_mesh *v285; // [sp+24h] [bp-8ACh]
  rglMeta_mesh *v286; // [sp+24h] [bp-8ACh]
  int v287; // [sp+24h] [bp-8ACh]
  int v288; // [sp+2Ch] [bp-8A4h] BYREF
  _BYTE v289[148]; // [sp+30h] [bp-8A0h] BYREF
  int v290; // [sp+C4h] [bp-80Ch] BYREF
  int v291; // [sp+C8h] [bp-808h] BYREF
  int v292; // [sp+CCh] [bp-804h] BYREF
  _BYTE v293[144]; // [sp+D0h] [bp-800h] BYREF
  _BYTE v294[144]; // [sp+160h] [bp-770h] BYREF
  int v295; // [sp+1F0h] [bp-6E0h] BYREF
  int v296; // [sp+1F4h] [bp-6DCh] BYREF
  _BYTE v297[144]; // [sp+1F8h] [bp-6D8h] BYREF
  _BYTE v298[144]; // [sp+288h] [bp-648h] BYREF
  int v299; // [sp+318h] [bp-5B8h] BYREF
  int v300; // [sp+31Ch] [bp-5B4h]
  _BYTE v301[144]; // [sp+320h] [bp-5B0h] BYREF
  _BYTE v302[80]; // [sp+3B0h] [bp-520h] BYREF
  _BYTE v303[144]; // [sp+440h] [bp-490h] BYREF
  int v304; // [sp+4D0h] [bp-400h] BYREF
  int v305; // [sp+4D4h] [bp-3FCh] BYREF
  _BYTE v306[144]; // [sp+4D8h] [bp-3F8h] BYREF
  int v307; // [sp+568h] [bp-368h] BYREF
  int v308; // [sp+56Ch] [bp-364h] BYREF
  int v309; // [sp+570h] [bp-360h] BYREF
  int v310; // [sp+574h] [bp-35Ch] BYREF
  int v311; // [sp+578h] [bp-358h] BYREF
  int v312; // [sp+57Ch] [bp-354h] BYREF
  int v313; // [sp+580h] [bp-350h] BYREF
  int v314; // [sp+584h] [bp-34Ch] BYREF
  _DWORD v315[2]; // [sp+588h] [bp-348h] BYREF
  __int64 v316; // [sp+590h] [bp-340h] BYREF
  __int64 v317; // [sp+598h] [bp-338h]
  __int64 v318; // [sp+5A0h] [bp-330h]
  __int64 v319; // [sp+5A8h] [bp-328h]
  __int64 v320; // [sp+5B0h] [bp-320h]
  __int64 v321; // [sp+5B8h] [bp-318h]
  __int64 v322; // [sp+5C0h] [bp-310h]
  __int64 v323; // [sp+5C8h] [bp-308h]
  float v324; // [sp+624h] [bp-2ACh] BYREF
  _BYTE v325[144]; // [sp+628h] [bp-2A8h] BYREF
  int v326; // [sp+6B8h] [bp-218h] BYREF
  int v327; // [sp+6BCh] [bp-214h]
  int v328; // [sp+6C4h] [bp-20Ch] BYREF
  _BYTE v329[148]; // [sp+6C8h] [bp-208h] BYREF
  int v330; // [sp+75Ch] [bp-174h] BYREF
  int v331; // [sp+760h] [bp-170h] BYREF
  int v332; // [sp+764h] [bp-16Ch] BYREF
  unsigned int v333; // [sp+768h] [bp-168h] BYREF
  unsigned int v334; // [sp+76Ch] [bp-164h] BYREF
  int v335; // [sp+770h] [bp-160h] BYREF
  int v336; // [sp+774h] [bp-15Ch]
  int v337; // [sp+778h] [bp-158h] BYREF
  int v338; // [sp+77Ch] [bp-154h] BYREF
  _BYTE v339[144]; // [sp+780h] [bp-150h] BYREF
  unsigned int v340; // [sp+810h] [bp-C0h] BYREF
  int v341; // [sp+814h] [bp-BCh]
  int v342; // [sp+818h] [bp-B8h]
  int v343; // [sp+820h] [bp-B0h]
  int v344; // [sp+824h] [bp-ACh]
  int v345; // [sp+828h] [bp-A8h]
  int v346; // [sp+830h] [bp-A0h]
  int v347; // [sp+834h] [bp-9Ch]
  int v348; // [sp+838h] [bp-98h]
  int v349; // [sp+840h] [bp-90h]
  int v350; // [sp+844h] [bp-8Ch]
  int v351; // [sp+848h] [bp-88h]
  unsigned int v352[12]; // [sp+8A0h] [bp-30h] BYREF

  v13 = (const Item *)a6;
  if ( !a6[27] )
  {
    v14 = (rglMesh *)operator new(0x310u);
    rglMesh::rglMesh(v14);
    *((_DWORD *)v14 + 79) = 2;
    rglString::rglString((rglString *)v339, "agent_name");
    *((_DWORD *)v14 + 77) = rglResource_manager::get_material((rglResource_manager *)&rgl_rm, (const rglString *)v339);
    rglString::~rglString((rglString *)v339);
    *((_DWORD *)v14 + 127) = 1;
    v15 = operator new(0x14Cu);
    *(_QWORD *)v15 = 0;
    *(_DWORD *)(v15 + 8) = 0;
    *(_DWORD *)(v15 + 16) = 0;
    *(_DWORD *)(v15 + 20) = 0;
    *(_DWORD *)(v15 + 24) = 0;
    *(_DWORD *)(v15 + 32) = 0;
    *(_DWORD *)(v15 + 36) = 0;
    *(_DWORD *)(v15 + 40) = 0;
    *(_QWORD *)(v15 + 96) = 0;
    *(_QWORD *)(v15 + 104) = 0;
    *(_QWORD *)(v15 + 80) = 0;
    *(_QWORD *)(v15 + 88) = 0;
    *(_QWORD *)(v15 + 64) = 0;
    *(_QWORD *)(v15 + 72) = 0;
    *(_QWORD *)(v15 + 48) = 0;
    *(_QWORD *)(v15 + 56) = 0;
    rglString::rglString((rglString *)(v15 + 188));
    *(_DWORD *)(v15 + 112) = 0;
    *(_DWORD *)(v15 + 120) = 1065353216;
    *(_DWORD *)(v15 + 124) = 0;
    *(_DWORD *)(v15 + 128) = 0;
    *(_DWORD *)(v15 + 136) = 0;
    *(_DWORD *)(v15 + 140) = 1065353216;
    *(_DWORD *)(v15 + 144) = 0;
    *(_DWORD *)(v15 + 152) = 0;
    *(_DWORD *)(v15 + 156) = 0;
    *(_DWORD *)(v15 + 160) = 1065353216;
    *(_DWORD *)(v15 + 184) = 0xFFFF;
    *(_DWORD *)(v15 + 168) = 0;
    *(_DWORD *)(v15 + 172) = 0;
    *(_DWORD *)(v15 + 176) = 0;
    *(_DWORD *)(v15 + 116) = 0;
    rglMeta_mesh::add_lod_mesh((rglMeta_mesh *)v15, 0, v14);
    rglEntity::add_meta_mesh((rglEntity *)this, (rglMeta_mesh *)v15);
    a6[27] = (rglMeta_mesh *)v15;
  }
  if ( *(_DWORD *)a2 )
  {
    v16 = 0;
    v17 = 0;
    if ( *a5 >= 0 )
    {
      v18 = *(_DWORD *)(item_kinds + 3120 * *a5 + 3068);
      v17 = 0;
      if ( v18 )
      {
        v17 = *(rglMeta_mesh **)(item_kinds + 3120 * *a5 + 3068);
        switch ( *((_BYTE *)a5 + 7) )
        {
          case 1:
            v17 = (rglMeta_mesh *)(v18 - 4);
            break;
          case 2:
            v17 = (rglMeta_mesh *)(v18 - 3);
            break;
          case 3:
          case 4:
          case 6:
          case 8:
          case 9:
          case 0xA:
          case 0xB:
          case 0xC:
          case 0xD:
          case 0xE:
          case 0xF:
          case 0x10:
          case 0x11:
          case 0x13:
          case 0x14:
          case 0x17:
          case 0x1C:
            break;
          case 5:
            v17 = (rglMeta_mesh *)(v18 - 2);
            break;
          case 7:
            v17 = (rglMeta_mesh *)(v18 - 1);
            break;
          case 0x12:
          case 0x1A:
            v17 = (rglMeta_mesh *)(v18 + 3);
            break;
          case 0x15:
            v17 = (rglMeta_mesh *)(v18 - 3);
            break;
          case 0x16:
            v17 = (rglMeta_mesh *)(v18 - 2);
            break;
          case 0x18:
            v17 = (rglMeta_mesh *)(v18 + 1);
            break;
          case 0x19:
            v17 = (rglMeta_mesh *)(v18 + 2);
            break;
          case 0x1B:
            v17 = (rglMeta_mesh *)(v18 + 4);
            break;
          case 0x1D:
            v17 = (rglMeta_mesh *)(v18 + 6);
            break;
          default:
            v17 = *(rglMeta_mesh **)(item_kinds + 3120 * *a5 + 3068);
            break;
        }
      }
      if ( (int)v17 < 0 )
        v17 = 0;
    }
    *a7 = v17;
    if ( *a5 >= 0 )
    {
      v19 = *(_DWORD *)(item_kinds + 3120 * *a5 + 3068);
      v16 = 0;
      if ( v19 )
      {
        v16 = *(rglMeta_mesh **)(item_kinds + 3120 * *a5 + 3068);
        switch ( *((_BYTE *)a5 + 7) )
        {
          case 1:
            v16 = (rglMeta_mesh *)(v19 - 4);
            break;
          case 2:
          case 0x15:
            v16 = (rglMeta_mesh *)(v19 - 3);
            break;
          case 3:
          case 4:
          case 6:
          case 8:
          case 9:
          case 0xA:
          case 0xB:
          case 0xC:
          case 0xD:
          case 0xE:
          case 0xF:
          case 0x10:
          case 0x11:
          case 0x13:
          case 0x14:
          case 0x17:
          case 0x1C:
            break;
          case 5:
            v16 = (rglMeta_mesh *)(v19 - 2);
            break;
          case 7:
            v16 = (rglMeta_mesh *)(v19 - 1);
            break;
          case 0x12:
          case 0x1A:
            v16 = (rglMeta_mesh *)(v19 + 3);
            break;
          case 0x16:
            v16 = (rglMeta_mesh *)(v19 - 2);
            break;
          case 0x18:
            v16 = (rglMeta_mesh *)(v19 + 1);
            break;
          case 0x19:
            v16 = (rglMeta_mesh *)(v19 + 2);
            break;
          case 0x1B:
            v16 = (rglMeta_mesh *)(v19 + 4);
            break;
          case 0x1D:
            v16 = (rglMeta_mesh *)(v19 + 6);
            break;
          default:
            v16 = *(rglMeta_mesh **)(item_kinds + 3120 * *a5 + 3068);
            break;
        }
      }
      if ( (int)v16 < 0 )
        v16 = 0;
    }
    a7[1] = v16;
    v20 = 0;
    v21 = 0;
    if ( *a5 >= 0 )
    {
      v22 = *(_DWORD *)(item_kinds + 3120 * *a5 + 3068);
      v21 = 0;
      if ( v22 )
      {
        v21 = *(rglMeta_mesh **)(item_kinds + 3120 * *a5 + 3068);
        switch ( *((_BYTE *)a5 + 7) )
        {
          case 1:
            v21 = (rglMeta_mesh *)(v22 - 4);
            break;
          case 2:
          case 0x15:
            v21 = (rglMeta_mesh *)(v22 - 3);
            break;
          case 3:
          case 4:
          case 6:
          case 8:
          case 9:
          case 0xA:
          case 0xB:
          case 0xC:
          case 0xD:
          case 0xE:
          case 0xF:
          case 0x10:
          case 0x11:
          case 0x13:
          case 0x14:
          case 0x17:
          case 0x1C:
            break;
          case 5:
            v21 = (rglMeta_mesh *)(v22 - 2);
            break;
          case 7:
            v21 = (rglMeta_mesh *)(v22 - 1);
            break;
          case 0x12:
          case 0x1A:
            v21 = (rglMeta_mesh *)(v22 + 3);
            break;
          case 0x16:
            v21 = (rglMeta_mesh *)(v22 - 2);
            break;
          case 0x18:
            v21 = (rglMeta_mesh *)(v22 + 1);
            break;
          case 0x19:
            v21 = (rglMeta_mesh *)(v22 + 2);
            break;
          case 0x1B:
            v21 = (rglMeta_mesh *)(v22 + 4);
            break;
          case 0x1D:
            v21 = (rglMeta_mesh *)(v22 + 6);
            break;
          default:
            v21 = *(rglMeta_mesh **)(item_kinds + 3120 * *a5 + 3068);
            break;
        }
      }
      if ( (int)v21 < 0 )
        v21 = 0;
    }
    a7[2] = v21;
    if ( *a5 >= 0 )
      v20 = *((unsigned __int8 *)a5 + 7);
    meta_mesh_for_modifier = (rglMeta_mesh *)Item_kind::get_meta_mesh_for_modifier(
                                               (Item_kind *)(item_kinds + 3120 * *a5),
                                               v20);
    v24 = 0;
    copy = (rglMeta_mesh *)rglMeta_mesh::create_copy(meta_mesh_for_modifier, 0);
    rglSkeleton::add_meta_mesh(this[174], copy);
    *(_DWORD *)(*((_DWORD *)this[174] + 1) + 2652) = 1045220557;
    *(_DWORD *)(*((_DWORD *)this[174] + 1) + 3184) = 1048576000;
    *(_DWORD *)(*((_DWORD *)this[174] + 1) + 3716) = 1048576000;
    *(_DWORD *)(*((_DWORD *)this[174] + 1) + 4248) = 1050253722;
    v26 = (void (__fastcall *)(rglSkeleton **, int *, int))*((_DWORD *)*this + 7);
    v288 = 1078355558;
    v26(this, &v288, 1);
    this[47] = (rglSkeleton *)1074161254;
    this[56] = 0;
    this[57] = 0;
    this[58] = (rglSkeleton *)1067869798;
    goto LABEL_25;
  }
  v30 = 0;
  *a7 = 0;
  a7[1] = 0;
  a7[2] = 0;
  if ( !a6[26] )
  {
    v338 = dword_7BABD0;
    v337 = *a3;
    v31 = (rglMesh *)dword_3E5FEC;
    if ( !dword_3E5FEC )
    {
      rglString::rglString((rglString *)&v340, "troop_label_banner");
      dword_3E5FEC = rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)&v340);
      rglString::~rglString((rglString *)&v340);
      v31 = (rglMesh *)dword_3E5FEC;
    }
    v32 = (rglMesh *)rglMesh::create_copy(v31);
    if ( v338 != -1 )
    {
      tableau_material = Tableau_manager::get_tableau_material((Tableau_manager *)&tableau_manager, &v338, &v337);
      rglMesh::set_material((int)v32, tableau_material);
    }
    rglMesh::scale_vertices(v32, 4.0);
    *((_DWORD *)v32 + 79) = 2;
    *((_DWORD *)v32 + 127) = 1;
    v34 = (rglMesh *)dword_3E5FF0;
    if ( !dword_3E5FF0 )
    {
      rglString::rglString((rglString *)&v340, "troop_label_banner_hl");
      dword_3E5FF0 = rglResource_manager::get_mesh((rglResource_manager *)&rgl_rm, (const rglString *)&v340);
      rglString::~rglString((rglString *)&v340);
      v34 = (rglMesh *)dword_3E5FF0;
    }
    v35 = (rglMesh *)rglMesh::create_copy(v34);
    rglMesh::scale_vertices(v35, 4.0);
    *((_DWORD *)v35 + 79) = 2;
    *((_DWORD *)v35 + 127) = 0;
    v36 = operator new(0x14Cu);
    *(_QWORD *)v36 = 0;
    *(_DWORD *)(v36 + 8) = 0;
    *(_DWORD *)(v36 + 16) = 0;
    *(_DWORD *)(v36 + 20) = 0;
    *(_DWORD *)(v36 + 24) = 0;
    *(_DWORD *)(v36 + 32) = 0;
    *(_DWORD *)(v36 + 36) = 0;
    *(_DWORD *)(v36 + 40) = 0;
    *(_QWORD *)(v36 + 96) = 0;
    *(_QWORD *)(v36 + 104) = 0;
    *(_QWORD *)(v36 + 80) = 0;
    *(_QWORD *)(v36 + 88) = 0;
    *(_QWORD *)(v36 + 64) = 0;
    *(_QWORD *)(v36 + 72) = 0;
    *(_QWORD *)(v36 + 48) = 0;
    *(_QWORD *)(v36 + 56) = 0;
    rglString::rglString((rglString *)(v36 + 188));
    *(_DWORD *)(v36 + 112) = 0;
    *(_DWORD *)(v36 + 120) = 1065353216;
    *(_DWORD *)(v36 + 124) = 0;
    *(_DWORD *)(v36 + 128) = 0;
    *(_DWORD *)(v36 + 136) = 0;
    *(_DWORD *)(v36 + 140) = 1065353216;
    *(_DWORD *)(v36 + 144) = 0;
    *(_DWORD *)(v36 + 152) = 0;
    *(_DWORD *)(v36 + 156) = 0;
    *(_DWORD *)(v36 + 160) = 1065353216;
    *(_DWORD *)(v36 + 184) = 0xFFFF;
    *(_DWORD *)(v36 + 168) = 0;
    *(_DWORD *)(v36 + 172) = 0;
    *(_DWORD *)(v36 + 176) = 0;
    *(_DWORD *)(v36 + 116) = 0;
    rglMeta_mesh::add_lod_mesh((rglMeta_mesh *)v36, 0, v32);
    rglMeta_mesh::add_lod_mesh((rglMeta_mesh *)v36, 0, v35);
    rglEntity::add_meta_mesh((rglEntity *)this, (rglMeta_mesh *)v36);
    a6[26] = (rglMeta_mesh *)v36;
    *(_DWORD *)(v36 + 184) = 0;
  }
  v37 = a8[8];
  v336 = a8[9];
  v335 = v37;
  Mission::add_item_armor((Mission *)&v335, (Item *)a7, a3);
  v38 = v335;
  v39 = 0;
  if ( v335 >= 0 )
  {
    v40 = item_kinds + 3120 * v335;
    v30 = (*(_DWORD *)(v40 + 3016) & 0x1000000) == 0;
    v39 = (*(_DWORD *)(v40 + 3020) & 0x10u) >> 4;
  }
  if ( *a10 < 0 )
  {
    v44 = *(_DWORD *)(&stru_140C8.st_info + cur_game);
    v45 = *(_DWORD *)(v44 + 4040 * *a3 + 584) & 0xF;
    v333 = v45;
    v46 = v44 + 4040 * *a3;
    if ( dword_27321F4 <= v45 )
      v45 = dword_27321F4 - 1;
    dword_27321D8 = v45;
    v43 = (const unsigned __int64 *)(v46 + 1504);
  }
  else
  {
    v41 = (char *)multiplayer_data + *a10 * (_DWORD)&stru_101D8;
    v42 = *(_DWORD *)(*(_DWORD *)(cur_game + 82132) + 4040 * *((_DWORD *)v41 + 15535) + 4624) & 0xF;
    v333 = v42;
    if ( dword_27321F4 <= v42 )
      v42 = dword_27321F4 - 1;
    dword_27321D8 = v42;
    v43 = (const unsigned __int64 *)(v41 + 62152);
  }
  Face_generator::set_numeric_key((Face_generator *)&face_gen, v43);
  v47 = (rglMeta_mesh *)(elf_hash_bucket + 48);
  v334 = *(_DWORD *)(*(_DWORD *)(dword_27321E8 + 736 * dword_27321D8 + 676) + 300 * dword_27321E4 + 152);
  if ( v38 >= 0 && (*(_BYTE *)(item_kinds + 3120 * v38 + 3019) & 0x80) != 0 )
  {
    v272 = v38;
    v48 = *a6;
    if ( *a6 )
    {
      rglSkeleton::remove_meta_mesh_without_delete((int *)this[174], (int)*a6);
      rglMeta_mesh::~rglMeta_mesh(v48);
      operator delete(v48);
      *a6 = 0;
    }
    v49 = a6[2];
    if ( v49 )
    {
      rglSkeleton::remove_meta_mesh_without_delete((int *)this[174], (int)a6[2]);
      rglMeta_mesh::~rglMeta_mesh(v49);
      operator delete(v49);
      a6[2] = 0;
    }
    v50 = a6[1];
    if ( v50 )
    {
      rglSkeleton::remove_meta_mesh_without_delete((int *)this[174], (int)a6[1]);
      rglMeta_mesh::~rglMeta_mesh(v50);
      operator delete(v50);
      a6[1] = 0;
    }
  }
  else
  {
    v272 = v38;
    v51 = *a6;
    if ( *a6 )
    {
      if ( v30 == (a6[2] == 0) && v39 == (a6[1] == 0) )
        goto LABEL_98;
      rglSkeleton::remove_meta_mesh_without_delete((int *)this[174], (int)*a6);
      rglMeta_mesh::~rglMeta_mesh(v51);
      operator delete(v51);
      *a6 = 0;
    }
    v52 = a6[2];
    if ( v52 )
    {
      rglSkeleton::remove_meta_mesh_without_delete((int *)this[174], (int)a6[2]);
      rglMeta_mesh::~rglMeta_mesh(v52);
      operator delete(v52);
      a6[2] = 0;
    }
    v53 = a6[1];
    if ( v53 )
    {
      rglSkeleton::remove_meta_mesh_without_delete((int *)this[174], (int)a6[1]);
      rglMeta_mesh::~rglMeta_mesh(v53);
      operator delete(v53);
      a6[1] = 0;
    }
    v54 = *a4;
    if ( *a10 < 0 )
    {
      v55 = *(_DWORD *)(&stru_140C8.st_info + cur_game) + 4040 * *a3;
      Mission::get_head_meshes(
        (Mission *)&v333,
        v54,
        (unsigned int)a6,
        (rglMeta_mesh **)(v55 + 1504),
        (const unsigned __int64 *)(v55 + 1536),
        (const unsigned __int64 *)v30,
        v39,
        (bool)&v334,
        v271);
    }
    else
    {
      Mission::get_head_meshes(
        (Mission *)&v333,
        v54,
        (unsigned int)a6,
        (rglMeta_mesh **)((char *)&multiplayer_data[15538] + *a10 * (_DWORD)&stru_101D8),
        (const unsigned __int64 *)((char *)&multiplayer_data[15538] + *a10 * (_DWORD)&stru_101D8),
        (const unsigned __int64 *)v30,
        v39,
        (bool)&v334,
        v271);
    }
    v56 = *a6;
    v283 = (int *)*a6;
    v57 = *((_DWORD *)*a6 + 28);
    if ( v57 >= 1 )
    {
      v58 = 0;
      do
      {
        v277 = v58;
        v59 = (char *)v56 + 12 * v58;
        v61 = *((_DWORD *)v59 + 14);
        v60 = v59 + 56;
        v62 = (int *)*(v60 - 1);
        if ( (unsigned int)v62 < v61 )
        {
          do
          {
            v63 = *v62++;
            v340 = 1064514355;
            v341 = 0;
            v342 = 0;
            v343 = 0;
            v344 = 1064514355;
            v345 = 0;
            v346 = 0;
            v347 = 0;
            v348 = 1064514355;
            v349 = 0;
            v350 = 0;
            v351 = 0;
            rglMatrix_frame::transform_to_parent((float *)&v316, (float *)&v340, (float *)(v63 + 444));
            v64 = v316;
            v65 = v317;
            v66 = v320;
            v67 = v321;
            v68 = v318;
            v69 = v319;
            v70 = v323;
            *(_QWORD *)(v63 + 492) = v322;
            *(_QWORD *)(v63 + 500) = v70;
            *(_QWORD *)(v63 + 476) = v66;
            *(_QWORD *)(v63 + 484) = v67;
            *(_QWORD *)(v63 + 460) = v68;
            *(_QWORD *)(v63 + 468) = v69;
            *(_QWORD *)(v63 + 444) = v64;
            *(_QWORD *)(v63 + 452) = v65;
          }
          while ( (unsigned int)v62 < *v60 );
          v57 = v283[28];
        }
        v56 = (rglMeta_mesh *)v283;
        v58 = v277 + 1;
      }
      while ( v277 + 1 < v57 );
      v13 = (const Item *)a6;
      v56 = *a6;
    }
    v71 = this[174];
    v332 = 9;
    rglSkeleton::add_meta_mesh_to_bone(v71, &v332, v56);
    v72 = (rglMeta_mesh *)*((_DWORD *)v13 + 2);
    v284 = v72;
    if ( v72 )
    {
      v73 = *((_DWORD *)v72 + 28);
      if ( v73 >= 1 )
      {
        v74 = 0;
        do
        {
          v278 = v74;
          v75 = (_DWORD *)((char *)v72 + 12 * v74);
          v77 = v75[14];
          v76 = v75 + 14;
          v78 = (int *)*(v76 - 1);
          if ( (unsigned int)v78 < v77 )
          {
            do
            {
              v79 = *v78++;
              v340 = 1064514355;
              v341 = 0;
              v342 = 0;
              v343 = 0;
              v344 = 1064514355;
              v345 = 0;
              v346 = 0;
              v347 = 0;
              v348 = 1064514355;
              v349 = 0;
              v350 = 0;
              v351 = 0;
              rglMatrix_frame::transform_to_parent((float *)&v316, (float *)&v340, (float *)(v79 + 444));
              v80 = v316;
              v81 = v317;
              v82 = v320;
              v83 = v321;
              v84 = v318;
              v85 = v319;
              v86 = v323;
              *(_QWORD *)(v79 + 492) = v322;
              *(_QWORD *)(v79 + 500) = v86;
              *(_QWORD *)(v79 + 476) = v82;
              *(_QWORD *)(v79 + 484) = v83;
              *(_QWORD *)(v79 + 460) = v84;
              *(_QWORD *)(v79 + 468) = v85;
              *(_QWORD *)(v79 + 444) = v80;
              *(_QWORD *)(v79 + 452) = v81;
            }
            while ( (unsigned int)v78 < *v76 );
            v73 = *((_DWORD *)v284 + 28);
          }
          v72 = v284;
          v74 = v278 + 1;
        }
        while ( v278 + 1 < v73 );
        v13 = (const Item *)a6;
        v72 = a6[2];
      }
      v87 = this[174];
      v331 = 9;
      rglSkeleton::add_meta_mesh_to_bone(v87, &v331, v72);
    }
    v47 = (rglMeta_mesh *)*((_DWORD *)v13 + 1);
    v285 = v47;
    if ( v47 )
    {
      v88 = *((_DWORD *)v47 + 28);
      if ( v88 >= 1 )
      {
        v89 = 0;
        do
        {
          v279 = v89;
          v90 = (_DWORD *)((char *)v47 + 12 * v89);
          v92 = v90[14];
          v91 = v90 + 14;
          v93 = (int *)*(v91 - 1);
          if ( (unsigned int)v93 < v92 )
          {
            do
            {
              v94 = *v93++;
              v340 = 1064514355;
              v341 = 0;
              v342 = 0;
              v343 = 0;
              v344 = 1064514355;
              v345 = 0;
              v346 = 0;
              v347 = 0;
              v348 = 1064514355;
              v349 = 0;
              v350 = 0;
              v351 = 0;
              rglMatrix_frame::transform_to_parent((float *)&v316, (float *)&v340, (float *)(v94 + 444));
              v95 = v316;
              v96 = v317;
              v97 = v320;
              v98 = v321;
              v99 = v318;
              v100 = v319;
              v101 = v323;
              *(_QWORD *)(v94 + 492) = v322;
              *(_QWORD *)(v94 + 500) = v101;
              *(_QWORD *)(v94 + 476) = v97;
              *(_QWORD *)(v94 + 484) = v98;
              *(_QWORD *)(v94 + 460) = v99;
              *(_QWORD *)(v94 + 468) = v100;
              *(_QWORD *)(v94 + 444) = v95;
              *(_QWORD *)(v94 + 452) = v96;
            }
            while ( (unsigned int)v93 < *v91 );
            v88 = *((_DWORD *)v285 + 28);
          }
          v47 = v285;
          v89 = v279 + 1;
        }
        while ( v279 + 1 < v88 );
        v13 = (const Item *)a6;
        v47 = a6[1];
      }
      v102 = this[174];
      v330 = 9;
      rglSkeleton::add_meta_mesh_to_bone(v102, &v330, v47);
    }
  }
LABEL_98:
  if ( v272 < 0 )
  {
    v104 = (rglMeta_mesh *)*((_DWORD *)v13 + 3);
    if ( v104 )
    {
      rglSkeleton::remove_meta_mesh_without_delete((int *)this[174], *((_DWORD *)v13 + 3));
      rglMeta_mesh::~rglMeta_mesh(v104);
      operator delete(v104);
      *((_DWORD *)v13 + 3) = 0;
    }
  }
  else
  {
    Item::get_mesh_name__((Item *)v329);
    v103 = *((_DWORD *)v13 + 3);
    if ( v103 )
    {
      if ( rglString::same_as((rglString *)(v103 + 188), (const rglString *)v329) )
      {
        rglString::~rglString((rglString *)v329);
        goto LABEL_122;
      }
      v105 = (rglMeta_mesh *)*((_DWORD *)v13 + 3);
      rglSkeleton::remove_meta_mesh_without_delete((int *)this[174], (int)v105);
      if ( v105 )
      {
        rglMeta_mesh::~rglMeta_mesh(v105);
        operator delete(v105);
      }
      *((_DWORD *)v13 + 3) = 0;
    }
    rglString::~rglString((rglString *)v329);
    v106 = v335;
    v107 = 0;
    if ( v335 >= 0 )
      v107 = HIBYTE(v336);
    v108 = (rglMeta_mesh *)Item_kind::get_meta_mesh_for_modifier((Item_kind *)(item_kinds + 3120 * v335), v107);
    v109 = (rglMeta_mesh *)rglMeta_mesh::create_copy(v108, 0);
    v286 = v109;
    v110 = *(_DWORD *)(item_kinds + 3120 * v106 + 3016);
    if ( (v110 & 0x80000F00) == 0 )
    {
      Face_instance::apply_deform_to_meta_mesh(
        (Face_instance *)(dword_27321E8 + 736 * dword_27321D8),
        v109,
        flt_27321F8);
      v110 = *(_DWORD *)(item_kinds + 3120 * v106 + 3016);
    }
    if ( (v110 & 0xF00) == 0xF00 )
    {
      rglSkeleton::add_meta_mesh(this[174], v109);
    }
    else
    {
      v111 = *((_DWORD *)v109 + 28);
      v274 = this;
      if ( v111 >= 1 )
      {
        v112 = 0;
        do
        {
          v280 = v112;
          v113 = (_DWORD *)((char *)v109 + 12 * v112);
          v115 = v113[14];
          v114 = v113 + 14;
          v116 = (int *)*(v114 - 1);
          if ( (unsigned int)v116 < v115 )
          {
            do
            {
              v117 = *v116++;
              v340 = 1064514355;
              v341 = 0;
              v342 = 0;
              v343 = 0;
              v344 = 1064514355;
              v345 = 0;
              v346 = 0;
              v347 = 0;
              v348 = 1064514355;
              v349 = 0;
              v350 = 0;
              v351 = 0;
              rglMatrix_frame::transform_to_parent((float *)&v316, (float *)&v340, (float *)(v117 + 444));
              v118 = v316;
              v119 = v317;
              v120 = v320;
              v121 = v321;
              v122 = v318;
              v123 = v319;
              v124 = v323;
              *(_QWORD *)(v117 + 492) = v322;
              *(_QWORD *)(v117 + 500) = v124;
              *(_QWORD *)(v117 + 476) = v120;
              *(_QWORD *)(v117 + 484) = v121;
              *(_QWORD *)(v117 + 460) = v122;
              *(_QWORD *)(v117 + 468) = v123;
              *(_QWORD *)(v117 + 444) = v118;
              *(_QWORD *)(v117 + 452) = v119;
            }
            while ( (unsigned int)v116 < *v114 );
            v111 = *((_DWORD *)v286 + 28);
          }
          v109 = v286;
          v112 = v280 + 1;
        }
        while ( v280 + 1 < v111 );
      }
      this = v274;
      v125 = v274[174];
      v328 = 9;
      rglSkeleton::add_meta_mesh_to_bone(v125, &v328, v109);
      v13 = (const Item *)a6;
    }
    *((_DWORD *)v13 + 3) = v109;
    if ( *(int *)(item_kinds + 3120 * v106 + 3108) >= 1 )
    {
      *(unsigned __int32 *)((char *)&stru_194F8.st_value + cur_game) = *(_DWORD *)a9;
      *(_DWORD *)(cur_game + 103680) = *a3;
      *(_DWORD *)(cur_game + 103692) = 4;
      *(_DWORD *)(cur_game + 103684) = v109;
      *(_DWORD *)(cur_game + 103688) = 0;
      LODWORD(qword_7B2060) = *(_DWORD *)a9;
      qword_7B2060 = (int)qword_7B2060;
      LODWORD(qword_7B2068) = *a3;
      qword_7B2068 = (int)qword_7B2068;
      Simple_trigger_list::tick((Simple_trigger_list *)(item_kinds + 3120 * v106 + 3108), -50);
    }
  }
LABEL_122:
  v126 = a8[10];
  v327 = a8[11];
  v326 = v126;
  Mission::add_item_armor((Mission *)&v326, (Item *)a7, (int *)v47);
  if ( v326 >= 0 )
  {
    v127 = *(_DWORD *)(item_kinds + 3120 * v326 + 3016);
    Item::get_mesh_name__((Item *)v325);
    v128 = *((_DWORD *)v13 + 4);
    v281 = (v127 & 0x1000000u) >> 24;
    if ( v128 )
    {
      if ( rglString::same_as((rglString *)(v128 + 188), (const rglString *)v325) )
      {
        rglString::~rglString((rglString *)v325);
        goto LABEL_162;
      }
      v140 = (rglMeta_mesh *)*((_DWORD *)v13 + 4);
      rglSkeleton::remove_meta_mesh_without_delete((int *)this[174], (int)v140);
      if ( v140 )
      {
        rglMeta_mesh::~rglMeta_mesh(v140);
        operator delete(v140);
      }
      *((_DWORD *)v13 + 4) = 0;
    }
    rglString::~rglString((rglString *)v325);
    v141 = v326;
    v142 = 0;
    if ( v326 >= 0 )
      v142 = HIBYTE(v327);
    v143 = (rglMeta_mesh *)Item_kind::get_meta_mesh_for_modifier((Item_kind *)(item_kinds + 3120 * v326), v142);
    v144 = (_DWORD *)rglMeta_mesh::create_copy(v143, 0);
    v145 = v333;
    if ( v333 < dword_27321F4 && 10 * (*(_DWORD *)(dword_27321E8 + 736 * v333 + 144) & 7) )
    {
      v146 = (rglMesh **)v144[13];
      for ( i = *v146; !*((_BYTE *)i + 401); i = (rglMesh *)*((_DWORD *)i + 40) )
        ;
      v275 = this;
      if ( *((int *)i + 110) < 1 )
      {
        rglString::rglString((rglString *)&v340);
        if ( v145 < dword_27321F4 && 10 * (*(_DWORD *)(dword_27321E8 + 736 * v145 + 144) & 7) )
        {
          v154 = v13;
          rglString::operator=((int)&v340, "_fem");
          if ( v144[50] )
          {
            rglString::rglString((rglString *)&v316, (const rglString *)(v144 + 47));
            rglString::append((rglString *)&v316, (const rglString *)&v340);
            if ( rglResource_manager::search_mesh((rglResource_manager *)&rgl_rm, (const rglString *)&v316) )
            {
              meta_mesh_copy = (rglMeta_mesh *)rglResource_manager::create_meta_mesh_copy(
                                                 (rglResource_manager *)&rgl_rm,
                                                 (const rglString *)&v316,
                                                 0);
              if ( *((_DWORD *)meta_mesh_copy + 28) == 1 && (int)v144[28] >= 2 )
              {
                v263 = 1;
                do
                {
                  v264 = 0;
                  v265 = &v144[3 * v263];
                  v268 = v265[13];
                  v267 = v265 + 13;
                  v266 = v268;
                  v270 = v267 + 1;
                  v269 = v267[1];
                  if ( v269 != v268 )
                  {
                    do
                    {
                      rglMeta_mesh::add_lod_mesh(meta_mesh_copy, v263, *(rglMesh **)(v266 + 4 * v264));
                      v266 = *v267;
                      ++v264;
                      v269 = *v267;
                    }
                    while ( v264 < (*v270 - *v267) >> 2 );
                  }
                  *v270 = v269;
                  ++v263;
                }
                while ( v263 < v144[28] );
              }
              if ( v144 )
              {
                rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)v144);
                operator delete(v144);
              }
            }
            else
            {
              meta_mesh_copy = (rglMeta_mesh *)v144;
            }
            rglString::~rglString((rglString *)&v316);
          }
          else
          {
            meta_mesh_copy = (rglMeta_mesh *)v144;
          }
        }
        else
        {
          v154 = v13;
          meta_mesh_copy = (rglMeta_mesh *)v144;
        }
        rglString::~rglString((rglString *)&v340);
        goto LABEL_159;
      }
      v324 = (float)(10 * (*(_DWORD *)(dword_27321E8 + 736 * v333 + 144) & 7));
      v148 = v144[28];
      if ( v148 >= 1 )
      {
        for ( j = 0; ; v146 = (rglMesh **)v144[3 * j + 13] )
        {
          v150 = &v144[3 * j];
          v152 = v150[14];
          v151 = v150 + 14;
          if ( (unsigned int)v146 < v152 )
          {
            do
            {
              v153 = *v146++;
              rglMesh::set_base_to_morph(v153, &v324);
            }
            while ( (unsigned int)v146 < *v151 );
            v148 = v144[28];
          }
          if ( ++j >= v148 )
            break;
        }
      }
    }
    else
    {
      v275 = this;
    }
    v154 = v13;
    meta_mesh_copy = (rglMeta_mesh *)v144;
LABEL_159:
    if ( *(int *)(item_kinds + 3120 * v141 + 3108) >= 1 )
    {
      *(unsigned __int32 *)((char *)&stru_194F8.st_value + cur_game) = *(_DWORD *)a9;
      *(_DWORD *)(cur_game + 103680) = *a3;
      *(_DWORD *)(cur_game + 103692) = 5;
      *(_DWORD *)(cur_game + 103684) = meta_mesh_copy;
      *(_DWORD *)(cur_game + 103688) = 0;
      LODWORD(qword_7B2060) = *(_DWORD *)a9;
      qword_7B2060 = (int)qword_7B2060;
      LODWORD(qword_7B2068) = *a3;
      qword_7B2068 = (int)qword_7B2068;
      Simple_trigger_list::tick((Simple_trigger_list *)(item_kinds + 3120 * v141 + 3108), -50);
    }
    rglSkeleton::add_meta_mesh(v275[174], meta_mesh_copy);
    *((_DWORD *)v154 + 4) = meta_mesh_copy;
    v13 = v154;
    this = v275;
    goto LABEL_162;
  }
  v130 = 0;
  v131 = v333;
  v132 = dword_27321F4;
  if ( v333 < dword_27321F4 )
    v130 = *(_DWORD *)(dword_27321E8 + 736 * v333 + 148);
  v133 = *((_DWORD *)v13 + 4);
  if ( v133 )
  {
    v281 = 1;
    if ( rglString::same_as((rglString *)(v133 + 188), (const rglString *)(v130 + 188)) )
      goto LABEL_162;
    v134 = (rglMeta_mesh *)*((_DWORD *)v13 + 4);
    rglSkeleton::remove_meta_mesh_without_delete((int *)this[174], (int)v134);
    if ( v134 )
    {
      rglMeta_mesh::~rglMeta_mesh(v134);
      operator delete(v134);
    }
    *((_DWORD *)v13 + 4) = 0;
    v132 = dword_27321F4;
  }
  v135 = 0;
  if ( v131 < v132 )
    v135 = *(rglMeta_mesh **)(dword_27321E8 + 736 * v131 + 148);
  v136 = 0;
  v137 = (_DWORD *)rglMeta_mesh::create_copy(v135, 0);
  if ( (int)v137[28] >= 1 )
  {
    v138 = v334;
    v139 = (rglMesh_lod *)(v137 + 13);
    do
    {
      v340 = v138;
      rglMesh_lod::set_vertex_color(v139, &v340);
      v139 = (rglMesh_lod *)((char *)v139 + 12);
      ++v136;
    }
    while ( v136 < v137[28] );
  }
  rglSkeleton::add_meta_mesh(this[174], (rglMeta_mesh *)v137);
  *((_DWORD *)v13 + 4) = v137;
  v281 = 1;
LABEL_162:
  v156 = a8[14];
  v315[1] = a8[15];
  v315[0] = v156;
  Mission::add_item_armor((Mission *)v315, (Item *)a7, v129);
  v157 = operator new(0x14Cu);
  v158 = 0;
  *(_QWORD *)v157 = 0;
  *(_DWORD *)(v157 + 8) = 0;
  *(_DWORD *)(v157 + 16) = 0;
  *(_DWORD *)(v157 + 20) = 0;
  *(_DWORD *)(v157 + 24) = 0;
  *(_DWORD *)(v157 + 32) = 0;
  *(_DWORD *)(v157 + 36) = 0;
  *(_DWORD *)(v157 + 40) = 0;
  *(_QWORD *)(v157 + 96) = 0;
  *(_QWORD *)(v157 + 104) = 0;
  *(_QWORD *)(v157 + 80) = 0;
  *(_QWORD *)(v157 + 88) = 0;
  *(_QWORD *)(v157 + 64) = 0;
  *(_QWORD *)(v157 + 72) = 0;
  *(_QWORD *)(v157 + 48) = 0;
  *(_QWORD *)(v157 + 56) = 0;
  rglString::rglString((rglString *)(v157 + 188));
  *(_DWORD *)(v157 + 112) = 0;
  *(_DWORD *)(v157 + 120) = 1065353216;
  *(_DWORD *)(v157 + 124) = 0;
  *(_DWORD *)(v157 + 128) = 0;
  *(_DWORD *)(v157 + 136) = 0;
  *(_DWORD *)(v157 + 140) = 1065353216;
  *(_DWORD *)(v157 + 144) = 0;
  *(_DWORD *)(v157 + 152) = 0;
  *(_DWORD *)(v157 + 156) = 0;
  *(_DWORD *)(v157 + 160) = 1065353216;
  *(_DWORD *)(v157 + 184) = 0xFFFF;
  *(_DWORD *)(v157 + 168) = 0;
  *(_DWORD *)(v157 + 172) = 0;
  *(_DWORD *)(v157 + 176) = 0;
  *(_DWORD *)(v157 + 116) = 0;
  if ( v315[0] >= 0 )
  {
    Item::get_mesh_name__((Item *)&v340);
    *(_BYTE *)rglString::operator[](&v340) = 76;
    v159 = *((_DWORD *)v13 + 22);
    if ( v159 )
    {
      if ( rglString::same_as((rglString *)(v159 + 188), (const rglString *)&v340) )
      {
        if ( !rgl_HLSL_mode )
          goto LABEL_220;
        rglString::rglString((rglString *)&v316, (const rglString *)&v340);
        rglString::append((rglString *)&v316, 120);
        if ( rglResource_manager::search_mesh((rglResource_manager *)&rgl_rm, (const rglString *)&v316) )
        {
          reference_meta_mesh = rglResource_manager::get_reference_meta_mesh(
                                  (rglResource_manager *)&rgl_rm,
                                  (const rglString *)&v316);
          v161 = *((_DWORD *)this[174] + 1);
          v311 = -1;
          rglMeta_mesh::insert_meta_mesh(v157, reference_meta_mesh, 12, v161 + 6388, &v311);
        }
LABEL_219:
        rglString::~rglString((rglString *)&v316);
LABEL_220:
        *(_BYTE *)rglString::operator[](&v340) = 82;
        v205 = *((_DWORD *)v13 + 23);
        if ( v205 )
        {
          if ( rglString::same_as((rglString *)(v205 + 188), (const rglString *)&v340) )
          {
            if ( !rgl_HLSL_mode )
            {
LABEL_237:
              rglString::~rglString((rglString *)&v340);
              goto LABEL_238;
            }
            rglString::rglString((rglString *)&v316, (const rglString *)&v340);
            rglString::append((rglString *)&v316, 120);
            if ( rglResource_manager::search_mesh((rglResource_manager *)&rgl_rm, (const rglString *)&v316) )
            {
              v206 = rglResource_manager::get_reference_meta_mesh(
                       (rglResource_manager *)&rgl_rm,
                       (const rglString *)&v316);
              v207 = *((_DWORD *)this[174] + 1);
              v307 = -1;
              rglMeta_mesh::insert_meta_mesh(v157, v206, 17, v207 + 9048, &v307);
            }
LABEL_236:
            rglString::~rglString((rglString *)&v316);
            goto LABEL_237;
          }
          v208 = (rglMeta_mesh *)*((_DWORD *)v13 + 23);
          rglSkeleton::remove_meta_mesh_without_delete((int *)this[174], (int)v208);
          if ( v208 )
          {
            rglMeta_mesh::~rglMeta_mesh(v208);
            operator delete(v208);
          }
          *((_DWORD *)v13 + 23) = 0;
        }
        v209 = (rglMeta_mesh *)*((_DWORD *)v13 + 25);
        if ( v209 )
        {
          rglSkeleton::remove_meta_mesh_without_delete((int *)this[174], *((_DWORD *)v13 + 25));
          rglMeta_mesh::~rglMeta_mesh(v209);
          operator delete(v209);
          *((_DWORD *)v13 + 25) = 0;
        }
        *((_DWORD *)v13 + 23) = rglResource_manager::create_meta_mesh_copy(
                                  (rglResource_manager *)&rgl_rm,
                                  (const rglString *)&v340,
                                  0);
        rglString::rglString((rglString *)&v316, (const rglString *)&v340);
        rglString::append((rglString *)&v316, 120);
        if ( rglResource_manager::search_mesh((rglResource_manager *)&rgl_rm, (const rglString *)&v316) )
        {
          if ( rgl_HLSL_mode )
          {
            v210 = rglResource_manager::get_reference_meta_mesh(
                     (rglResource_manager *)&rgl_rm,
                     (const rglString *)&v316);
            v211 = this + 174;
            v212 = *((_DWORD *)this[174] + 1);
            v310 = -1;
            rglMeta_mesh::insert_meta_mesh(v157, v210, 17, v212 + 9048, &v310);
          }
          else
          {
            v213 = (rglMeta_mesh *)rglResource_manager::create_meta_mesh_copy(
                                     (rglResource_manager *)&rgl_rm,
                                     (const rglString *)&v316,
                                     0);
            *((_DWORD *)v13 + 25) = v213;
            v211 = this + 174;
            v214 = this[174];
            v309 = 17;
            rglSkeleton::add_meta_mesh_to_bone(v214, &v309, v213);
          }
        }
        else
        {
          v211 = this + 174;
        }
        v215 = *v211;
        v308 = 18;
        rglSkeleton::add_meta_mesh_to_bone(v215, &v308, *((rglMeta_mesh **)v13 + 23));
        goto LABEL_236;
      }
      v197 = (rglMeta_mesh *)*((_DWORD *)v13 + 22);
      rglSkeleton::remove_meta_mesh_without_delete((int *)this[174], (int)v197);
      if ( v197 )
      {
        rglMeta_mesh::~rglMeta_mesh(v197);
        operator delete(v197);
      }
      *((_DWORD *)v13 + 22) = 0;
    }
    v198 = (rglMeta_mesh *)*((_DWORD *)v13 + 24);
    if ( v198 )
    {
      rglSkeleton::remove_meta_mesh_without_delete((int *)this[174], *((_DWORD *)v13 + 24));
      rglMeta_mesh::~rglMeta_mesh(v198);
      operator delete(v198);
      *((_DWORD *)v13 + 24) = 0;
    }
    *((_DWORD *)v13 + 22) = rglResource_manager::create_meta_mesh_copy(
                              (rglResource_manager *)&rgl_rm,
                              (const rglString *)&v340,
                              0);
    rglString::rglString((rglString *)&v316, (const rglString *)&v340);
    rglString::append((rglString *)&v316, 120);
    if ( rglResource_manager::search_mesh((rglResource_manager *)&rgl_rm, (const rglString *)&v316) )
    {
      if ( rgl_HLSL_mode )
      {
        v199 = rglResource_manager::get_reference_meta_mesh((rglResource_manager *)&rgl_rm, (const rglString *)&v316);
        v200 = this + 174;
        v201 = *((_DWORD *)this[174] + 1);
        v314 = -1;
        rglMeta_mesh::insert_meta_mesh(v157, v199, 12, v201 + 6388, &v314);
      }
      else
      {
        v202 = (rglMeta_mesh *)rglResource_manager::create_meta_mesh_copy(
                                 (rglResource_manager *)&rgl_rm,
                                 (const rglString *)&v316,
                                 0);
        *((_DWORD *)v13 + 24) = v202;
        v200 = this + 174;
        v203 = this[174];
        v313 = 12;
        rglSkeleton::add_meta_mesh_to_bone(v203, &v313, v202);
      }
    }
    else
    {
      v200 = this + 174;
    }
    v204 = *v200;
    v312 = 13;
    rglSkeleton::add_meta_mesh_to_bone(v204, &v312, *((rglMeta_mesh **)v13 + 22));
    goto LABEL_219;
  }
  v162 = v333;
  if ( v333 < dword_27321F4 )
    v158 = *(_DWORD *)(dword_27321E8 + 736 * v333 + 152);
  v163 = *((_DWORD *)v13 + 22);
  if ( v163 )
  {
    if ( rglString::same_as((rglString *)(v163 + 188), (const rglString *)(v158 + 188)) )
      goto LABEL_238;
    v164 = (rglMeta_mesh *)*((_DWORD *)v13 + 22);
    rglSkeleton::remove_meta_mesh_without_delete((int *)this[174], (int)v164);
    if ( v164 )
    {
      rglMeta_mesh::~rglMeta_mesh(v164);
      operator delete(v164);
    }
    *((_DWORD *)v13 + 22) = 0;
  }
  rglString::rglString((rglString *)v306, "---");
  v165 = *((_DWORD *)v13 + 23);
  if ( v165 && !rglString::same_as((rglString *)(v165 + 188), (const rglString *)v306) )
  {
    v166 = (rglMeta_mesh *)*((_DWORD *)v13 + 23);
    rglSkeleton::remove_meta_mesh_without_delete((int *)this[174], (int)v166);
    if ( v166 )
    {
      rglMeta_mesh::~rglMeta_mesh(v166);
      operator delete(v166);
    }
    *((_DWORD *)v13 + 23) = 0;
  }
  rglString::~rglString((rglString *)v306);
  v167 = 0;
  v168 = 0;
  if ( v162 < dword_27321F4 )
    v168 = *(rglMeta_mesh **)(dword_27321E8 + 736 * v162 + 152);
  v287 = v157;
  v276 = this;
  *((_DWORD *)v13 + 22) = rglMeta_mesh::create_copy(v168, 0);
  if ( v162 < dword_27321F4 )
    v167 = *(rglMeta_mesh **)(dword_27321E8 + 736 * v162 + 156);
  v169 = 0;
  v170 = rglMeta_mesh::create_copy(v167, 0);
  *((_DWORD *)v13 + 23) = v170;
  if ( !rgl_HLSL_mode )
  {
    v171 = v13;
    v172 = v334;
    v173 = *((_DWORD *)v13 + 22);
    v174 = (int *)v171;
    if ( *(int *)(v173 + 112) >= 1 )
    {
      v175 = (rglMesh_lod *)(v173 + 52);
      v176 = 0;
      do
      {
        v340 = v172;
        rglMesh_lod::set_vertex_color(v175, &v340);
        v175 = (rglMesh_lod *)((char *)v175 + 12);
        ++v176;
      }
      while ( v176 < *(_DWORD *)(v173 + 112) );
      v170 = v174[23];
    }
    v13 = (const Item *)v174;
    if ( *(int *)(v170 + 112) >= 1 )
    {
      v177 = (rglMesh_lod *)(v170 + 52);
      v178 = 0;
      do
      {
        v352[0] = v172;
        rglMesh_lod::set_vertex_color(v177, v352);
        v177 = (rglMesh_lod *)((char *)v177 + 12);
        ++v178;
      }
      while ( v178 < *(_DWORD *)(v170 + 112) );
    }
  }
  v179 = *((_DWORD *)v13 + 22);
  v180 = v334;
  this = v276;
  v181 = *(_DWORD *)(v179 + 112);
  v157 = v287;
  if ( v181 >= 1 )
  {
    do
    {
      v182 = v179 + 12 * v169;
      v184 = *(_DWORD *)(v182 + 56);
      v183 = (_DWORD *)(v182 + 56);
      v185 = (int *)*(v183 - 1);
      if ( (unsigned int)v185 < v184 )
      {
        do
        {
          v186 = *v185++;
          *(_DWORD *)(v186 + 324) = v180;
          if ( (*(_DWORD *)(*(_DWORD *)(v186 + 308) + 164) & 0x700) == 0x700 )
            *(_BYTE *)(v186 + 781) = 0;
        }
        while ( (unsigned int)v185 < *v183 );
        v181 = *(_DWORD *)(v179 + 112);
      }
      ++v169;
    }
    while ( v169 < v181 );
  }
  v187 = *((_DWORD *)v13 + 23);
  v188 = *(_DWORD *)(v187 + 112);
  if ( v188 >= 1 )
  {
    for ( k = 0; k < v188; ++k )
    {
      v190 = v187 + 12 * k;
      v192 = *(_DWORD *)(v190 + 56);
      v191 = (_DWORD *)(v190 + 56);
      v193 = (int *)*(v191 - 1);
      if ( (unsigned int)v193 < v192 )
      {
        do
        {
          v194 = *v193++;
          *(_DWORD *)(v194 + 324) = v180;
          if ( (*(_DWORD *)(*(_DWORD *)(v194 + 308) + 164) & 0x700) == 0x700 )
            *(_BYTE *)(v194 + 781) = 0;
        }
        while ( (unsigned int)v193 < *v191 );
        v188 = *(_DWORD *)(v187 + 112);
      }
    }
  }
  v195 = v276[174];
  v305 = 13;
  rglSkeleton::add_meta_mesh_to_bone(v195, &v305, *((rglMeta_mesh **)v13 + 22));
  v196 = v276[174];
  v304 = 18;
  rglSkeleton::add_meta_mesh_to_bone(v196, &v304, *((rglMeta_mesh **)v13 + 23));
LABEL_238:
  if ( v281 )
  {
    rglString::rglString((rglString *)v301, "---");
    v216 = *((_DWORD *)v13 + 5);
    if ( v216 && !rglString::same_as((rglString *)(v216 + 188), (const rglString *)v301) )
    {
      v217 = (rglMeta_mesh *)*((_DWORD *)v13 + 5);
      rglSkeleton::remove_meta_mesh_without_delete((int *)this[174], (int)v217);
      if ( v217 )
      {
        rglMeta_mesh::~rglMeta_mesh(v217);
        operator delete(v217);
      }
      *((_DWORD *)v13 + 5) = 0;
    }
    v218 = (rglString *)v301;
    goto LABEL_248;
  }
  rglString::rglString((rglString *)v303, "def_trousers");
  v219 = *((_DWORD *)v13 + 5);
  if ( v219 )
  {
    if ( rglString::same_as((rglString *)(v219 + 188), (const rglString *)v303) )
    {
      v218 = (rglString *)v303;
LABEL_248:
      rglString::~rglString(v218);
      goto LABEL_254;
    }
    v222 = (rglMeta_mesh *)*((_DWORD *)v13 + 5);
    v221 = this + 174;
    rglSkeleton::remove_meta_mesh_without_delete((int *)this[174], (int)v222);
    if ( v222 )
    {
      rglMeta_mesh::~rglMeta_mesh(v222);
      operator delete(v222);
    }
    *((_DWORD *)v13 + 5) = 0;
  }
  else
  {
    v221 = this + 174;
  }
  rglString::~rglString((rglString *)v303);
  rglString::rglString((rglString *)v302, "def_trousers");
  v223 = (rglMeta_mesh *)rglResource_manager::create_meta_mesh_copy(
                           (rglResource_manager *)&rgl_rm,
                           (const rglString *)v302,
                           0);
  rglString::~rglString((rglString *)v302);
  rglSkeleton::add_meta_mesh(*v221, v223);
  *((_DWORD *)v13 + 5) = v223;
LABEL_254:
  v224 = a8[12];
  v300 = a8[13];
  v299 = v224;
  Mission::add_item_armor((Mission *)&v299, (Item *)a7, v220);
  if ( v299 < 0 )
  {
    v236 = v333;
    v237 = 0;
    if ( dword_27321F4 > v333 )
      v237 = *(_DWORD *)(dword_27321E8 + 736 * v333 + 160);
    v238 = *((_DWORD *)v13 + 6);
    if ( v238 )
    {
      if ( rglString::same_as((rglString *)(v238 + 188), (const rglString *)(v237 + 188)) )
        goto LABEL_309;
      v239 = (rglMeta_mesh *)*((_DWORD *)v13 + 6);
      rglSkeleton::remove_meta_mesh_without_delete((int *)this[174], (int)v239);
      if ( v239 )
      {
        rglMeta_mesh::~rglMeta_mesh(v239);
        operator delete(v239);
      }
      *((_DWORD *)v13 + 6) = 0;
    }
    rglString::rglString((rglString *)v293, "---");
    v240 = *((_DWORD *)v13 + 7);
    if ( v240 && !rglString::same_as((rglString *)(v240 + 188), (const rglString *)v293) )
    {
      v241 = (rglMeta_mesh *)*((_DWORD *)v13 + 7);
      rglSkeleton::remove_meta_mesh_without_delete((int *)this[174], (int)v241);
      if ( v241 )
      {
        rglMeta_mesh::~rglMeta_mesh(v241);
        operator delete(v241);
      }
      *((_DWORD *)v13 + 7) = 0;
    }
    rglString::~rglString((rglString *)v293);
    v242 = 0;
    v243 = 0;
    if ( dword_27321F4 > v236 )
      v243 = *(rglMeta_mesh **)(dword_27321E8 + 736 * v236 + 160);
    v244 = (_DWORD *)rglMeta_mesh::create_copy(v243, 0);
    if ( dword_27321F4 > v236 )
      v242 = *(rglMeta_mesh **)(dword_27321E8 + 736 * v236 + 164);
    v245 = 0;
    v246 = rglMeta_mesh::create_copy(v242, 0);
    v247 = v334;
    v248 = (_DWORD *)v246;
    if ( (int)v244[28] >= 1 )
    {
      v249 = (rglMesh_lod *)(v244 + 13);
      do
      {
        v340 = v247;
        rglMesh_lod::set_vertex_color(v249, &v340);
        v249 = (rglMesh_lod *)((char *)v249 + 12);
        ++v245;
      }
      while ( v245 < v244[28] );
    }
    if ( (int)v248[28] >= 1 )
    {
      v250 = (rglMesh_lod *)(v248 + 13);
      v251 = 0;
      do
      {
        v340 = v247;
        rglMesh_lod::set_vertex_color(v250, &v340);
        v250 = (rglMesh_lod *)((char *)v250 + 12);
        ++v251;
      }
      while ( v251 < v248[28] );
    }
    v252 = this[174];
    v292 = 2;
    rglSkeleton::add_meta_mesh_to_bone(v252, &v292, (rglMeta_mesh *)v244);
    v253 = this[174];
    v291 = 5;
    rglSkeleton::add_meta_mesh_to_bone(v253, &v291, (rglMeta_mesh *)v248);
    *((_DWORD *)v13 + 6) = v244;
    *((_DWORD *)v13 + 7) = v248;
    goto LABEL_309;
  }
  Item::get_mesh_name__((Item *)&v340);
  if ( *(_BYTE *)rglString::operator[](&v340) == 76 )
  {
    rglString::rglString((rglString *)v298, "---");
    v225 = *((_DWORD *)v13 + 6);
    if ( v225 && !rglString::same_as((rglString *)(v225 + 188), (const rglString *)v298) )
    {
      v226 = (rglMeta_mesh *)*((_DWORD *)v13 + 6);
      rglSkeleton::remove_meta_mesh_without_delete((int *)this[174], (int)v226);
      if ( v226 )
      {
        rglMeta_mesh::~rglMeta_mesh(v226);
        operator delete(v226);
      }
      *((_DWORD *)v13 + 6) = 0;
    }
    rglString::~rglString((rglString *)v298);
    rglString::rglString((rglString *)v297, "---");
    v227 = *((_DWORD *)v13 + 7);
    if ( v227 && !rglString::same_as((rglString *)(v227 + 188), (const rglString *)v297) )
    {
      v228 = (rglMeta_mesh *)*((_DWORD *)v13 + 7);
      rglSkeleton::remove_meta_mesh_without_delete((int *)this[174], (int)v228);
      if ( v228 )
      {
        rglMeta_mesh::~rglMeta_mesh(v228);
        operator delete(v228);
      }
      *((_DWORD *)v13 + 7) = 0;
    }
    rglString::~rglString((rglString *)v297);
    v229 = rglResource_manager::get_reference_meta_mesh((rglResource_manager *)&rgl_rm, (const rglString *)&v340);
    *(_BYTE *)rglString::operator[](&v340) = 82;
    v230 = rglResource_manager::get_reference_meta_mesh((rglResource_manager *)&rgl_rm, (const rglString *)&v340);
    v231 = -1;
    v232 = *(_DWORD *)(item_kinds + 3120 * v299 + 3016) & 0xF00;
    if ( !v232 )
      v231 = 2;
    v233 = *((_DWORD *)this[174] + 1) + 532 * v231;
    v296 = -1;
    rglMeta_mesh::insert_meta_mesh(v157, v229, v231, v233 + 4, &v296);
    v234 = -1;
    if ( !v232 )
      v234 = 5;
    v235 = *((_DWORD *)this[174] + 1) + 532 * v234;
    v295 = -1;
    rglMeta_mesh::insert_meta_mesh(v157, v230, v234, v235 + 4, &v295);
    goto LABEL_308;
  }
  v254 = *((_DWORD *)v13 + 6);
  if ( !v254 )
  {
LABEL_299:
    rglString::rglString((rglString *)v294, "---");
    v256 = *((_DWORD *)v13 + 7);
    if ( v256 && !rglString::same_as((rglString *)(v256 + 188), (const rglString *)v294) )
    {
      v257 = (rglMeta_mesh *)*((_DWORD *)v13 + 7);
      rglSkeleton::remove_meta_mesh_without_delete((int *)this[174], (int)v257);
      if ( v257 )
      {
        rglMeta_mesh::~rglMeta_mesh(v257);
        operator delete(v257);
      }
      *((_DWORD *)v13 + 7) = 0;
    }
    rglString::~rglString((rglString *)v294);
    v258 = 0;
    if ( v299 >= 0 && v299 < num_item_kinds )
      v258 = (rglMeta_mesh *)Item_kind::get_meta_mesh_for_modifier(
                               (Item_kind *)(item_kinds + 3120 * v299),
                               HIBYTE(v300));
    v259 = (rglMeta_mesh *)rglMeta_mesh::create_copy(v258, 0);
    rglSkeleton::add_meta_mesh(this[174], v259);
    *((_DWORD *)v13 + 6) = v259;
    goto LABEL_308;
  }
  if ( !rglString::same_as((rglString *)(v254 + 188), (const rglString *)&v340) )
  {
    v255 = (rglMeta_mesh *)*((_DWORD *)v13 + 6);
    rglSkeleton::remove_meta_mesh_without_delete((int *)this[174], (int)v255);
    if ( v255 )
    {
      rglMeta_mesh::~rglMeta_mesh(v255);
      operator delete(v255);
    }
    *((_DWORD *)v13 + 6) = 0;
    goto LABEL_299;
  }
LABEL_308:
  rglString::~rglString((rglString *)&v340);
LABEL_309:
  v260 = (void (__fastcall *)(rglSkeleton **, int *, int))*((_DWORD *)*this + 7);
  v290 = 1078355558;
  v260(this, &v290, 1);
  v24 = 0;
  this[47] = (rglSkeleton *)1066192077;
  this[56] = 0;
  this[57] = 0;
  this[58] = (rglSkeleton *)1066192077;
  *(_DWORD *)(*((_DWORD *)this[174] + 1) + 524) = 1056964608;
  if ( v157 )
  {
    rglString::rglString((rglString *)v289, "---");
    v261 = *((_DWORD *)v13 + 8);
    if ( v261 && !rglString::same_as((rglString *)(v261 + 188), (const rglString *)v289) )
    {
      v262 = (rglMeta_mesh *)*((_DWORD *)v13 + 8);
      rglSkeleton::remove_meta_mesh_without_delete((int *)this[174], (int)v262);
      if ( v262 )
      {
        rglMeta_mesh::~rglMeta_mesh(v262);
        operator delete(v262);
      }
      *((_DWORD *)v13 + 8) = 0;
    }
    rglString::~rglString((rglString *)v289);
    if ( *(_DWORD *)(v157 + 112) )
    {
      rglSkeleton::add_meta_mesh(this[174], (rglMeta_mesh *)v157);
      *((_DWORD *)v13 + 8) = v157;
    }
    else
    {
      rglMeta_mesh::~rglMeta_mesh((rglMeta_mesh *)v157);
      operator delete((void *)v157);
    }
  }
  do
  {
LABEL_25:
    v27 = *((_DWORD *)v13 + v24++);
    if ( v27 )
      *(_DWORD *)(v27 + 184) = 0xFFFF;
  }
  while ( v24 != 27 );
  v28 = *((_DWORD *)v13 + 26);
  if ( v28 )
    *(_DWORD *)(v28 + 184) = 0;
  return _stack_chk_guard;
}
