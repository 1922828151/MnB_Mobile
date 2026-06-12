/*
 * func-name: _ZN18rglParticle_system20add_particle_to_meshERK11rglParticleR15rglMatrix_frameP7rglMeshRK7rglVec3
 * func-address: 0x1e5ed4
 * export-type: decompile
 * callers: 0x1e5cc4
 * callees: 0x50ec0, 0x5113c, 0x516b8, 0x51b44, 0xac458, 0xac614, 0xacb9c, 0xf16b8, 0xf17c4
 */

int __fastcall rglParticle_system::add_particle_to_mesh(int a1, int a2, int a3, _DWORD *a4, float *a5)
{
  unsigned int v8; // r1
  _DWORD *v9; // r4
  float v10; // s16
  float v11; // s18
  float v12; // s20
  float v13; // r0
  float v14; // s2
  float v15; // s0
  float v16; // s4
  __int64 v17; // d17
  float v18; // r0
  float v19; // s2
  float v20; // s0
  float v21; // s4
  float v22; // s16
  float v23; // s18
  float v24; // s20
  float v25; // r0
  float v26; // s4
  float v27; // s0
  float v28; // s2
  float v29; // s16
  float v30; // s18
  float v31; // s20
  float v32; // r0
  float v33; // s2
  float v34; // s0
  float v35; // s4
  __int64 v36; // d17
  __int64 v37; // d18
  __int64 v38; // d19
  __int64 v39; // d20
  __int64 v40; // d21
  float v41; // r5
  float v42; // s16
  float v43; // r0
  float v44; // s2
  float v45; // s0
  float v46; // s14
  float v47; // s9
  float v48; // s8
  float v49; // s4
  float v50; // s11
  float v51; // s13
  float v52; // s0
  float v53; // s2
  float v54; // s6
  float v55; // s4
  float v56; // s10
  float v57; // s6
  float v58; // s14
  float v59; // s8
  float v60; // s12
  float v61; // s10
  float v62; // s14
  float v63; // s2
  float v64; // s6
  float v65; // s0
  float v66; // s4
  float v67; // s2
  float v68; // s10
  float v69; // s6
  float v70; // s8
  float v71; // r0
  float v72; // s6
  float v73; // s14
  float v74; // s8
  float v75; // s12
  float v76; // s10
  float v77; // s4
  float v78; // s2
  float v79; // r0
  float v80; // s2
  float v81; // s0
  float v82; // s4
  float v83; // s8
  float v84; // s14
  float v85; // s6
  __int64 v86; // d17
  float v87; // r0
  float v88; // s2
  float v89; // s0
  float v90; // s4
  float v91; // s6
  float v92; // s14
  float v93; // s8
  float v94; // s10
  float v95; // s4
  float v96; // s8
  float v97; // r0
  float v98; // s2
  float v99; // s0
  float v100; // s4
  float v101; // s8
  float v102; // s14
  float v103; // s6
  float v104; // r5
  float v105; // s16
  float v106; // r0
  float v107; // s2
  float v108; // s0
  float v109; // s3
  float v110; // s12
  float v111; // s9
  float v112; // s8
  float v113; // s13
  float v114; // s10
  float v115; // s6
  float v116; // s8
  float v117; // s6
  float v118; // s8
  float v119; // s10
  float v120; // s12
  int v121; // r5
  float v122; // s10
  float v123; // s8
  float v124; // s10
  float v125; // s14
  float v126; // s10
  float v127; // s14
  float v128; // s14
  float v129; // s1
  float v130; // s12
  float v131; // s14
  int v132; // r0
  float v133; // s14
  float v134; // s1
  int v135; // r3
  unsigned int v136; // r7
  float v137; // s8
  unsigned int v138; // r2
  unsigned int v139; // r1
  unsigned int v140; // r6
  int v141; // r7
  int v142; // r1
  int v143; // r3
  float v144; // s16
  int v145; // r6
  float v146; // s10
  __int64 v147; // d17
  int v148; // r11
  int v149; // r4
  int v150; // r1
  int v151; // r3
  int v152; // r5
  int v153; // r7
  int v154; // r10
  float v155; // s6
  int v156; // r6
  float v157; // s10
  float v158; // s8
  float v159; // s6
  float v160; // s2
  float v161; // s4
  int v162; // r7
  int v163; // r4
  int v164; // r0
  int v165; // r10
  unsigned int v166; // r9
  float *v167; // r5
  float v168; // s3
  float v169; // s2
  float v170; // s0
  float v171; // s6
  double *v172; // r0
  int v173; // r1
  int result; // r0
  int *v175; // r10
  unsigned int v176; // r6
  int v177; // r7
  int v178; // r0
  __int16 v179; // r9
  __int16 v180; // t1
  __int16 v181; // r5
  __int16 v182; // r8
  __int16 v183; // r5
  __int16 v184; // r8
  int v185; // r0
  int v186; // r2
  unsigned int v187; // r9
  float v188; // s1
  int v189; // r5
  float v190; // s14
  float v191; // s6
  float v192; // s10
  float v193; // s14
  float v194; // s4
  float v195; // s6
  float v196; // s18
  float v197; // s8
  float v198; // s10
  float v199; // s20
  float v200; // s16
  float v201; // s22
  float v202; // s24
  float v203; // s26
  float v204; // s2
  float v205; // s0
  __int16 v206; // r0
  float v207; // s4
  float v208; // s2
  __int16 v209; // r0
  float v210; // s4
  float v211; // s2
  __int16 v212; // r11
  float v213; // s2
  float v214; // s4
  __int16 v215; // r7
  int v216; // r4
  __int64 *v217; // r6
  __int16 v218; // r8
  __int16 v219; // r10
  int *v220; // r7
  int v221; // r0
  int v222; // r2
  unsigned int v223; // r6
  int v224; // r0
  int v225; // r3
  unsigned int v226; // r4
  int v227; // [sp+Ch] [bp-12Ch]
  int v228; // [sp+10h] [bp-128h]
  int v229; // [sp+14h] [bp-124h]
  int v230; // [sp+18h] [bp-120h]
  int v231; // [sp+1Ch] [bp-11Ch]
  int v232; // [sp+1Ch] [bp-11Ch]
  __int16 v233; // [sp+1Ch] [bp-11Ch]
  __int16 v234; // [sp+1Ch] [bp-11Ch]
  int *v235; // [sp+20h] [bp-118h]
  __int16 v236; // [sp+20h] [bp-118h]
  __int16 v237; // [sp+20h] [bp-118h]
  int v238; // [sp+24h] [bp-114h]
  __int16 v239; // [sp+24h] [bp-114h]
  int v240; // [sp+28h] [bp-110h] BYREF
  int v241; // [sp+2Ch] [bp-10Ch] BYREF
  int v242; // [sp+30h] [bp-108h] BYREF
  int v243; // [sp+34h] [bp-104h] BYREF
  int v244; // [sp+38h] [bp-100h] BYREF
  int v245; // [sp+3Ch] [bp-FCh] BYREF
  int v246; // [sp+40h] [bp-F8h] BYREF
  int v247; // [sp+44h] [bp-F4h] BYREF
  __int64 v248; // [sp+48h] [bp-F0h] BYREF
  float v249; // [sp+50h] [bp-E8h]
  __int64 v250; // [sp+58h] [bp-E0h] BYREF
  float v251; // [sp+60h] [bp-D8h]
  __int64 v252; // [sp+68h] [bp-D0h] BYREF
  float v253; // [sp+70h] [bp-C8h]
  __int64 v254; // [sp+78h] [bp-C0h] BYREF
  float v255; // [sp+80h] [bp-B8h]
  double v256[9]; // [sp+88h] [bp-B0h] BYREF
  __int64 v257; // [sp+D0h] [bp-68h] BYREF
  float v258; // [sp+D8h] [bp-60h]

  v8 = *(_DWORD *)(a1 + 228) & 0xF00;
  if ( v8 >> 10 )
  {
    v9 = a4;
    if ( v8 == 1024 )
    {
      v17 = *(_QWORD *)(a2 + 72);
      *(_QWORD *)(a3 + 16) = *(_QWORD *)(a2 + 64);
      *(_QWORD *)(a3 + 24) = v17;
      v18 = sqrtf(
              (float)((float)(*(float *)(a3 + 16) * *(float *)(a3 + 16))
                    + (float)(*(float *)(a3 + 20) * *(float *)(a3 + 20)))
            + (float)(*(float *)(a3 + 24) * *(float *)(a3 + 24)));
      v19 = 1.0;
      if ( v18 <= 1.0e-10 )
      {
        v20 = 0.0;
        *(_DWORD *)(a3 + 16) = 0;
        v21 = 0.0;
        *(_DWORD *)(a3 + 20) = 1065353216;
      }
      else
      {
        v20 = (float)(1.0 / v18) * *(float *)(a3 + 16);
        *(float *)(a3 + 16) = v20;
        v19 = (float)(1.0 / v18) * *(float *)(a3 + 20);
        *(float *)(a3 + 20) = v19;
        v21 = (float)(1.0 / v18) * *(float *)(a3 + 24);
      }
      *(float *)(a3 + 24) = v21;
      v57 = *(float *)(a3 + 32);
      v58 = *(float *)(a3 + 40);
      v59 = *(float *)(a3 + 36);
      v60 = v21 * v57;
      v61 = v58 * v20;
      v62 = v19 * v58;
      v63 = v19 * v57;
      v64 = v59 * v20;
      v65 = v60 - v61;
      v66 = v62 - (float)(v21 * v59);
      v67 = v64 - v63;
      goto LABEL_29;
    }
LABEL_14:
    v36 = *(_QWORD *)(a2 + 8);
    v37 = *(_QWORD *)(a2 + 32);
    v38 = *(_QWORD *)(a2 + 40);
    v39 = *(_QWORD *)(a2 + 16);
    v40 = *(_QWORD *)(a2 + 24);
    *(_QWORD *)a3 = *(_QWORD *)a2;
    *(_QWORD *)(a3 + 8) = v36;
    *(_QWORD *)(a3 + 32) = v37;
    *(_QWORD *)(a3 + 40) = v38;
    *(_QWORD *)(a3 + 16) = v39;
    *(_QWORD *)(a3 + 24) = v40;
    v41 = *(float *)(a2 + 88);
    v42 = sinf(v41);
    v43 = cosf(v41);
    v44 = *(float *)(a3 + 4);
    v45 = *(float *)(a3 + 8);
    v46 = *(float *)(a3 + 16);
    v47 = v43 * v45;
    v48 = *(float *)(a3 + 20);
    v49 = *(float *)(a3 + 24);
    v50 = v42 * v44;
    v51 = v42 * v45;
    v52 = (float)(v43 * *(float *)a3) + (float)(v42 * v46);
    v53 = (float)(v43 * v44) + (float)(v42 * v48);
    v54 = (float)(v43 * v49) - v51;
    v55 = v47 + (float)(v42 * v49);
    v56 = (float)(v43 * v46) - (float)(v42 * *(float *)a3);
    *(float *)a3 = v52;
    *(float *)(a3 + 4) = v53;
    *(float *)(a3 + 8) = v55;
    *(float *)(a3 + 16) = v56;
    *(float *)(a3 + 20) = (float)(v43 * v48) - v50;
    *(float *)(a3 + 24) = v54;
    goto LABEL_35;
  }
  v9 = a4;
  if ( v8 == 256 )
  {
    v22 = *(float *)(a2 + 48) - *a5;
    v23 = *(float *)(a2 + 52) - a5[1];
    v24 = *(float *)(a2 + 56) - a5[2];
    v25 = sqrtf((float)((float)(v22 * v22) + (float)(v23 * v23)) + (float)(v24 * v24));
    if ( v25 <= 1.0e-10 )
    {
      v28 = 0.0;
      v27 = 1.0;
      v26 = 0.0;
    }
    else
    {
      v26 = v24 * (float)(1.0 / v25);
      v27 = v23 * (float)(1.0 / v25);
      v28 = v22 * (float)(1.0 / v25);
    }
    *(float *)(a3 + 16) = v28;
    *(float *)(a3 + 20) = v27;
    *(float *)(a3 + 24) = v26;
    v72 = *(float *)(a3 + 32);
    v73 = *(float *)(a3 + 40);
    v74 = *(float *)(a3 + 36);
    v75 = v26 * v72;
    v76 = v73 * v28;
    v77 = (float)(v27 * v73) - (float)(v26 * v74);
    v78 = (float)(v74 * v28) - (float)(v27 * v72);
    *(float *)a3 = v77;
    *(float *)(a3 + 4) = v75 - v76;
    *(float *)(a3 + 8) = v78;
    v79 = sqrtf((float)((float)(v77 * v77) + (float)((float)(v75 - v76) * (float)(v75 - v76))) + (float)(v78 * v78));
    v80 = 1.0;
    if ( v79 <= 1.0e-10 )
    {
      v81 = 0.0;
      v82 = 0.0;
      *(_DWORD *)a3 = 0;
      *(_DWORD *)(a3 + 4) = 1065353216;
    }
    else
    {
      v81 = (float)(1.0 / v79) * *(float *)a3;
      *(float *)a3 = v81;
      v80 = (float)(1.0 / v79) * *(float *)(a3 + 4);
      *(float *)(a3 + 4) = v80;
      v82 = (float)(1.0 / v79) * *(float *)(a3 + 8);
    }
    *(float *)(a3 + 8) = v82;
    v83 = *(float *)(a3 + 36);
    v84 = *(float *)(a3 + 40);
    v85 = *(float *)(a3 + 32);
    *(float *)(a3 + 16) = (float)(v82 * v83) - (float)(v84 * v80);
    *(float *)(a3 + 20) = (float)(v84 * v81) - (float)(v82 * v85);
    *(float *)(a3 + 24) = (float)(v80 * v85) - (float)(v83 * v81);
    goto LABEL_34;
  }
  if ( v8 == 512 )
  {
    v10 = *(float *)(a2 + 48) - *a5;
    v11 = *(float *)(a2 + 52) - a5[1];
    v12 = *(float *)(a2 + 56) - a5[2];
    v13 = sqrtf((float)((float)(v10 * v10) + (float)(v11 * v11)) + (float)(v12 * v12));
    if ( v13 <= 1.0e-10 )
    {
      v16 = 0.0;
      v15 = 1.0;
      v14 = 0.0;
    }
    else
    {
      v14 = v12 * (float)(1.0 / v13);
      v15 = v11 * (float)(1.0 / v13);
      v16 = v10 * (float)(1.0 / v13);
    }
    *(float *)(a3 + 16) = v16;
    *(float *)(a3 + 20) = v15;
    *(float *)(a3 + 24) = v14;
    v68 = v15 - (float)(v14 * 0.0);
    v69 = (float)(v14 * 0.0) - v16;
    v70 = (float)(v16 * 0.0) - (float)(v15 * 0.0);
    *(float *)a3 = v68;
    *(float *)(a3 + 4) = v69;
    *(float *)(a3 + 8) = v70;
    v71 = (float)((float)(v68 * v68) + (float)(v69 * v69)) + (float)(v70 * v70);
    goto LABEL_30;
  }
  if ( v8 != 768 )
    goto LABEL_14;
  v29 = *(float *)(a2 + 48) - *a5;
  v30 = *(float *)(a2 + 52) - a5[1];
  v31 = *(float *)(a2 + 56) - a5[2];
  v32 = sqrtf((float)((float)(v29 * v29) + (float)(v30 * v30)) + (float)(v31 * v31));
  if ( v32 <= 1.0e-10 )
  {
    v35 = 0.0;
    v34 = 1.0;
    v33 = 0.0;
  }
  else
  {
    v33 = v31 * (float)(1.0 / v32);
    v34 = v30 * (float)(1.0 / v32);
    v35 = v29 * (float)(1.0 / v32);
  }
  *(float *)(a3 + 16) = v35;
  *(float *)(a3 + 20) = v34;
  *(float *)(a3 + 24) = v33;
  v86 = *(_QWORD *)(a2 + 72);
  *(_QWORD *)(a3 + 32) = *(_QWORD *)(a2 + 64);
  *(_QWORD *)(a3 + 40) = v86;
  v87 = sqrtf(
          (float)((float)(*(float *)(a3 + 32) * *(float *)(a3 + 32)) + (float)(*(float *)(a3 + 36) * *(float *)(a3 + 36)))
        + (float)(*(float *)(a3 + 40) * *(float *)(a3 + 40)));
  v88 = 1.0;
  if ( v87 <= 1.0e-10 )
  {
    v89 = 0.0;
    *(_DWORD *)(a3 + 32) = 0;
    v90 = 0.0;
    *(_DWORD *)(a3 + 36) = 1065353216;
  }
  else
  {
    v89 = (float)(1.0 / v87) * *(float *)(a3 + 32);
    *(float *)(a3 + 32) = v89;
    v88 = (float)(1.0 / v87) * *(float *)(a3 + 36);
    *(float *)(a3 + 36) = v88;
    v90 = (float)(1.0 / v87) * *(float *)(a3 + 40);
  }
  *(float *)(a3 + 40) = v90;
  v91 = *(float *)(a3 + 16);
  v92 = *(float *)(a3 + 24);
  v93 = *(float *)(a3 + 20);
  v94 = v90 * v91;
  v95 = v90 * v93;
  v96 = v93 * v89;
  v65 = (float)(v92 * v89) - v94;
  v66 = v95 - (float)(v92 * v88);
  v67 = (float)(v88 * v91) - v96;
LABEL_29:
  *(float *)a3 = v66;
  *(float *)(a3 + 4) = v65;
  *(float *)(a3 + 8) = v67;
  v71 = (float)((float)(v66 * v66) + (float)(v65 * v65)) + (float)(v67 * v67);
LABEL_30:
  v97 = sqrtf(v71);
  v98 = 1.0;
  if ( v97 <= 1.0e-10 )
  {
    v99 = 0.0;
    v100 = 0.0;
    *(_DWORD *)a3 = 0;
    *(_DWORD *)(a3 + 4) = 1065353216;
  }
  else
  {
    v99 = (float)(1.0 / v97) * *(float *)a3;
    *(float *)a3 = v99;
    v98 = (float)(1.0 / v97) * *(float *)(a3 + 4);
    *(float *)(a3 + 4) = v98;
    v100 = (float)(1.0 / v97) * *(float *)(a3 + 8);
  }
  *(float *)(a3 + 8) = v100;
  v101 = *(float *)(a3 + 20);
  v102 = *(float *)(a3 + 24);
  v103 = *(float *)(a3 + 16);
  *(float *)(a3 + 32) = (float)(v98 * v102) - (float)(v100 * v101);
  *(float *)(a3 + 36) = (float)(v100 * v103) - (float)(v102 * v99);
  *(float *)(a3 + 40) = (float)(v101 * v99) - (float)(v98 * v103);
LABEL_34:
  v104 = *(float *)(a2 + 88);
  v105 = sinf(v104);
  v106 = cosf(v104);
  v107 = *(float *)(a3 + 4);
  v108 = *(float *)(a3 + 8);
  v109 = *(float *)(a3 + 32);
  v110 = *(float *)(a3 + 36);
  v111 = v106 * v108;
  v112 = *(float *)(a3 + 40);
  v113 = v105 * v107;
  v114 = v105 * v108;
  v52 = (float)(v106 * *(float *)a3) - (float)(v105 * v109);
  v53 = (float)(v106 * v107) - (float)(v105 * v110);
  v55 = v111 - (float)(v105 * v112);
  v115 = (float)(v105 * *(float *)a3) + (float)(v106 * v109);
  *(float *)a3 = v52;
  *(float *)(a3 + 4) = v53;
  *(float *)(a3 + 8) = v55;
  *(float *)(a3 + 32) = v115;
  *(float *)(a3 + 36) = v113 + (float)(v106 * v110);
  *(float *)(a3 + 40) = v114 + (float)(v106 * v112);
LABEL_35:
  v116 = *(float *)(a1 + 52);
  v117 = *(float *)(a2 + 80);
  if ( v116 <= v117 )
  {
    v119 = *(float *)(a1 + 60);
    if ( v119 >= v117 )
      v118 = *(float *)(a1 + 56)
           + (float)((float)((float)(v117 - v116) / (float)(v119 - v116))
                   * (float)(*(float *)(a1 + 64) - *(float *)(a1 + 56)));
    else
      v118 = *(float *)(a1 + 64);
  }
  else
  {
    v118 = *(float *)(a1 + 56);
  }
  v120 = *(float *)(a1 + 212);
  v121 = a2;
  v122 = *(float *)(a1 + 68);
  v123 = v118 * v120;
  if ( v122 <= v117 )
  {
    v125 = *(float *)(a1 + 76);
    if ( v125 >= v117 )
      v124 = *(float *)(a1 + 72)
           + (float)((float)((float)(v117 - v122) / (float)(v125 - v122))
                   * (float)(*(float *)(a1 + 80) - *(float *)(a1 + 72)));
    else
      v124 = *(float *)(a1 + 80);
  }
  else
  {
    v124 = *(float *)(a1 + 72);
  }
  v126 = v124 * v120;
  v127 = *(float *)(a1 + 84);
  if ( v127 <= v117 )
  {
    v129 = *(float *)(a1 + 92);
    if ( v129 >= v117 )
      v128 = *(float *)(a1 + 88)
           + (float)((float)((float)(v117 - v127) / (float)(v129 - v127))
                   * (float)(*(float *)(a1 + 96) - *(float *)(a1 + 88)));
    else
      v128 = *(float *)(a1 + 96);
  }
  else
  {
    v128 = *(float *)(a1 + 88);
  }
  v130 = v128 * v120;
  v131 = *(float *)(a1 + 36);
  v132 = (int)v9;
  if ( v131 <= v117 )
  {
    v134 = *(float *)(a1 + 44);
    if ( v134 >= v117 )
      v133 = *(float *)(a1 + 40)
           + (float)((float)((float)(v117 - v131) / (float)(v134 - v131))
                   * (float)(*(float *)(a1 + 48) - *(float *)(a1 + 40)));
    else
      v133 = (float)((float)(1.0 - v117) / (float)(1.0 - v134)) * *(float *)(a1 + 48);
  }
  else
  {
    v133 = (float)(v117 / v131) * *(float *)(a1 + 40);
  }
  v135 = 16711680;
  v136 = (unsigned int)(float)(v123 * 256.0);
  v137 = *(float *)(a1 + 100);
  v138 = (unsigned int)(float)(v126 * 256.0);
  v139 = (unsigned int)(float)(v130 * 256.0);
  v140 = (unsigned int)(float)(v133 * 256.0);
  if ( v136 < 0xFF )
    v135 = v136 << 16;
  v141 = 65280;
  if ( v138 < 0xFF )
    v141 = v138 << 8;
  if ( v139 >= 0xFF )
    v139 = 255;
  v142 = v141 | v135 | v139;
  v143 = -16777216;
  if ( v140 < 0xFF )
    v143 = v140 << 24;
  v238 = v142 | v143;
  if ( v137 <= v117 )
  {
    v146 = *(float *)(a1 + 108);
    v145 = v121;
    if ( v146 >= v117 )
      v144 = *(float *)(a1 + 104)
           + (float)((float)((float)(v117 - v137) / (float)(v146 - v137))
                   * (float)(*(float *)(a1 + 112) - *(float *)(a1 + 104)));
    else
      v144 = *(float *)(a1 + 112);
  }
  else
  {
    v144 = *(float *)(a1 + 104);
    v145 = v121;
  }
  if ( *(_DWORD *)(a1 + 8) )
  {
    v147 = *(_QWORD *)(v145 + 56);
    *(_QWORD *)(a3 + 48) = *(_QWORD *)(v145 + 48);
    *(_QWORD *)(a3 + 56) = v147;
    v229 = v9[85];
    v148 = *(_DWORD *)(a1 + 8);
    v228 = v9[86];
    v231 = v9[91];
    v149 = v148;
    v227 = *(_DWORD *)(v132 + 368);
    v150 = *(unsigned __int8 *)(v148 + 401);
    v235 = (int *)(v132 + 340);
    if ( !*(_BYTE *)(v148 + 401) )
    {
      v149 = *(_DWORD *)(a1 + 8);
      do
        v149 = *(_DWORD *)(v149 + 160);
      while ( !*(_BYTE *)(v149 + 401) );
    }
    v151 = *(_DWORD *)(v149 + 364);
    if ( *(_DWORD *)(v149 + 368) != v151 )
    {
      v152 = 0;
      v153 = 4;
      while ( 1 )
      {
        v154 = v145;
        v155 = v144 * *(float *)(v145 + 96);
        v156 = v132;
        v157 = *(float *)(v151 + v153 - 4) * v155;
        v158 = v155 * *(float *)(v151 + v153);
        v159 = v155 * *(float *)(v151 + v153 + 4);
        v160 = *(float *)(a3 + 52)
             + (float)((float)((float)(v157 * v53) + (float)(v158 * *(float *)(a3 + 20)))
                     + (float)(v159 * *(float *)(a3 + 36)));
        v161 = *(float *)(a3 + 56)
             + (float)((float)((float)(v157 * v55) + (float)(v158 * *(float *)(a3 + 24)))
                     + (float)(v159 * *(float *)(a3 + 40)));
        *(float *)&v257 = *(float *)(a3 + 48)
                        + (float)((float)((float)(v157 * v52) + (float)(v158 * *(float *)(a3 + 16)))
                                + (float)(v159 * *(float *)(a3 + 32)));
        *((float *)&v257 + 1) = v160;
        v258 = v161;
        rglMesh::add_vertex(v132, &v257);
        v151 = *(_DWORD *)(v149 + 364);
        if ( ++v152 >= (unsigned int)(-1431655765 * ((*(_DWORD *)(v149 + 368) - v151) >> 3)) )
          break;
        v132 = v156;
        v153 += 24;
        v52 = *(float *)a3;
        v145 = v154;
        v53 = *(float *)(a3 + 4);
        v55 = *(float *)(a3 + 8);
      }
      v132 = v156;
      v148 = *(_DWORD *)(a1 + 8);
      v150 = *(unsigned __int8 *)(v148 + 401);
    }
    v162 = v148;
    if ( !v150 )
    {
      v162 = v148;
      do
        v162 = *(_DWORD *)(v162 + 160);
      while ( !*(_BYTE *)(v162 + 401) );
    }
    v163 = v132;
    v164 = *(_DWORD *)(v162 + 340);
    v230 = a1;
    if ( *(_DWORD *)(v162 + 344) != v164 )
    {
      v165 = 0;
      v166 = 0;
      v232 = -1431655765 * ((v227 - v231) >> 3);
      do
      {
        v167 = (float *)(v164 + v165);
        qmemcpy(v256, (const void *)(v164 + v165), sizeof(v256));
        LOWORD(v256[7]) += v232;
        v168 = v167[1];
        v169 = v167[2];
        v170 = (float)((float)(*v167 * *(float *)(a3 + 8)) + (float)(v168 * *(float *)(a3 + 24)))
             + (float)(v169 * *(float *)(a3 + 40));
        v171 = (float)((float)(*v167 * *(float *)(a3 + 4)) + (float)(v168 * *(float *)(a3 + 20)))
             + (float)(v169 * *(float *)(a3 + 36));
        *(float *)v256 = (float)((float)(*(float *)a3 * *v167) + (float)(*(float *)(a3 + 16) * v168))
                       + (float)(*(float *)(a3 + 32) * v169);
        *((float *)v256 + 1) = v171;
        *(float *)&v256[1] = v170;
        *((float *)&v256[5] + 1) = v170;
        *(double *)((char *)&v256[4] + 4) = v256[0];
        HIDWORD(v256[7]) = v238;
        v172 = *(double **)(v163 + 344);
        if ( v172 == *(double **)(v163 + 348) )
        {
          std::vector<rglCorner>::_M_emplace_back_aux<rglCorner const&>(v235, v256);
        }
        else
        {
          v173 = 0;
          if ( v172 )
          {
            qmemcpy(v172, v256, 0x48u);
            v173 = *(_DWORD *)(v163 + 344);
          }
          *(_DWORD *)(v163 + 344) = v173 + 72;
        }
        v164 = *(_DWORD *)(v162 + 340);
        v165 += 72;
        ++v166;
      }
      while ( v166 < 954437177 * ((*(_DWORD *)(v162 + 344) - v164) >> 3) );
      v148 = *(_DWORD *)(v230 + 8);
    }
    while ( !*(_BYTE *)(v148 + 400) )
      v148 = *(_DWORD *)(v148 + 160);
    result = *(_DWORD *)(v148 + 388);
    if ( *(_DWORD *)(v148 + 392) != result )
    {
      v175 = (int *)(v163 + 388);
      v176 = 0;
      v177 = 2;
      do
      {
        v180 = *(_WORD *)(result + v177);
        v178 = result + v177;
        v179 = v180;
        v181 = *(_WORD *)(v178 + 2);
        v182 = *(_WORD *)(v178 - 2);
        if ( !*(_BYTE *)(v163 + 400) )
        {
          std::vector<rglMesh_face>::operator=(v163 + 388, (char **)(*(_DWORD *)(v163 + 160) + 388));
          *(_BYTE *)(v163 + 400) = 1;
        }
        v239 = v179 - 29127 * ((v228 - v229) >> 3);
        v183 = v181 - 29127 * ((v228 - v229) >> 3);
        v184 = v182 - 29127 * ((v228 - v229) >> 3);
        v185 = *(_DWORD *)(v163 + 388);
        v186 = *(_DWORD *)(v163 + 392) - v185;
        v187 = -1431655765 * (v186 >> 1);
        if ( v186 == -6 )
        {
          if ( v187 + 1 < v187 )
            *(_DWORD *)(v163 + 392) = v185 + 6 * (v187 + 1);
        }
        else
        {
          std::vector<rglMesh_face>::_M_default_append(v163 + 388, 1u);
          v185 = *v175;
        }
        v177 += 6;
        ++v176;
        *(_WORD *)(v185 + 6 * v187) = v184;
        *(_WORD *)(*v175 + 6 * v187 + 2) = v239;
        *(_WORD *)(*v175 + 6 * v187 + 4) = v183;
        result = *(_DWORD *)(v148 + 388);
      }
      while ( v176 < -1431655765 * ((*(_DWORD *)(v148 + 392) - result) >> 1) );
    }
  }
  else
  {
    v188 = *(float *)(a1 + 120);
    v189 = (int)v9;
    v190 = *(float *)(a1 + 116);
    v191 = v52 * v190;
    v192 = v190 * v53;
    v193 = v190 * v55;
    v194 = *(float *)(v145 + 96);
    v195 = v144 * v191;
    v196 = (float)(v144 * (float)(*(float *)(a3 + 32) * v188)) * v194;
    v197 = v144 * v192;
    v198 = v144 * v193;
    v199 = v194 * (float)(v144 * (float)(v188 * *(float *)(a3 + 36)));
    v200 = v194 * (float)(v144 * (float)(v188 * *(float *)(a3 + 40)));
    v201 = v195 * v194;
    v202 = v197 * v194;
    v203 = v198 * v194;
    v204 = v199 + *(float *)(v145 + 52);
    v205 = (float)(v198 * v194) + (float)(v200 + *(float *)(v145 + 56));
    *(float *)&v254 = (float)(v195 * v194) + (float)(*(float *)(v145 + 48) + v196);
    *((float *)&v254 + 1) = (float)(v197 * v194) + v204;
    v255 = v205;
    v206 = rglMesh::add_vertex((int)v9, &v254);
    v207 = *(float *)(v145 + 56);
    v208 = v199 + *(float *)(v145 + 52);
    v236 = v206;
    *(float *)&v252 = (float)(v196 + *(float *)(v145 + 48)) - v201;
    *((float *)&v252 + 1) = v208 - v202;
    v253 = (float)(v200 + v207) - v203;
    v209 = rglMesh::add_vertex((int)v9, &v252);
    v210 = *(float *)(v145 + 56);
    v211 = *(float *)(v145 + 52) - v199;
    v233 = v209;
    *(float *)&v250 = (float)(*(float *)(v145 + 48) - v196) - v201;
    *((float *)&v250 + 1) = v211 - v202;
    v251 = (float)(v210 - v200) - v203;
    v212 = rglMesh::add_vertex((int)v9, &v250);
    v213 = v202 + (float)(*(float *)(v145 + 52) - v199);
    v214 = v203 + (float)(*(float *)(v145 + 56) - v200);
    *(float *)&v248 = v201 + (float)(*(float *)(v145 + 48) - v196);
    *((float *)&v248 + 1) = v213;
    v249 = v214;
    v215 = rglMesh::add_vertex((int)v9, &v248);
    v216 = 0;
    v247 = v238;
    v246 = 0;
    v217 = (__int64 *)(a3 + 16);
    v237 = rglMesh::add_face_corner(v189, v236, (_DWORD *)(a1 + 124), &v247, (__int64 *)(a3 + 16), &v246);
    v245 = v238;
    v244 = 0;
    v234 = rglMesh::add_face_corner(v189, v233, (_DWORD *)(a1 + 132), &v245, (__int64 *)(a3 + 16), &v244);
    v243 = v238;
    v242 = 0;
    v218 = rglMesh::add_face_corner(v189, v212, (_DWORD *)(a1 + 140), &v243, (__int64 *)(a3 + 16), &v242);
    v241 = v238;
    v240 = 0;
    v219 = rglMesh::add_face_corner(v189, v215, (_DWORD *)(a1 + 148), &v241, v217, &v240);
    v220 = (int *)(v189 + 388);
    if ( !*(_BYTE *)(v189 + 400) )
    {
      std::vector<rglMesh_face>::operator=(v189 + 388, (char **)(*(_DWORD *)(v189 + 160) + 388));
      *(_BYTE *)(v189 + 400) = 1;
    }
    v221 = *(_DWORD *)(v189 + 388);
    v222 = *(_DWORD *)(v189 + 392) - v221;
    v223 = -1431655765 * (v222 >> 1);
    if ( v223 + 1 < v223 )
      v216 = 1;
    if ( v222 == -6 )
    {
      if ( v216 )
        *(_DWORD *)(v189 + 392) = v221 + 6 * (v223 + 1);
    }
    else
    {
      std::vector<rglMesh_face>::_M_default_append(v189 + 388, 1u);
      v221 = *v220;
    }
    *(_WORD *)(v221 + 6 * v223) = v237;
    *(_WORD *)(*(_DWORD *)(v189 + 388) + 6 * v223 + 2) = v234;
    *(_WORD *)(*(_DWORD *)(v189 + 388) + 6 * v223 + 4) = v218;
    if ( !*(_BYTE *)(v189 + 400) )
    {
      std::vector<rglMesh_face>::operator=(v189 + 388, (char **)(*(_DWORD *)(v189 + 160) + 388));
      *(_BYTE *)(v189 + 400) = 1;
    }
    v224 = *(_DWORD *)(v189 + 388);
    v225 = *(_DWORD *)(v189 + 392) - v224;
    v226 = -1431655765 * (v225 >> 1);
    if ( v225 == -6 )
    {
      if ( v226 + 1 < v226 )
        *(_DWORD *)(v189 + 392) = v224 + 6 * (v226 + 1);
    }
    else
    {
      std::vector<rglMesh_face>::_M_default_append(v189 + 388, 1u);
      v224 = *v220;
    }
    *(_WORD *)(v224 + 6 * v226) = v237;
    *(_WORD *)(*v220 + 6 * v226 + 2) = v218;
    result = *v220 + 6 * v226;
    *(_WORD *)(result + 4) = v219;
  }
  return result;
}
