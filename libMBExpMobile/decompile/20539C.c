/*
 * func-name: _ZN19rglStrategic_entity17build_shadow_meshERP7rglMeshb
 * func-address: 0x20539c
 * export-type: decompile
 * callers: 0x20489c
 * callees: 0x50dac, 0x512bc, 0x516b8, 0x51b44, 0xaa358, 0xaa524, 0xaa6c8, 0xaa86c, 0xaabf0, 0xac458, 0xaca1c, 0xacb9c, 0xacce0, 0xe43b4, 0xf17c4, 0x1d833c, 0x1f6840, 0x20ddf0, 0x20df1c, 0x352b90, 0x352e0c, 0x389350
 */

int __fastcall rglStrategic_entity::build_shadow_mesh(rglStrategic_entity *this, rglMesh **a2, int a3)
{
  rglStrategic_entity *v3; // r5
  rglMesh *v5; // r4
  rglStrategic_entity *v6; // r6
  rglMesh *v7; // r5
  int v8; // r1
  int v9; // r0
  int v10; // r0
  int v11; // r0
  int v12; // r0
  int v13; // r8
  int v14; // r0
  int v15; // r6
  int v16; // r7
  void *v17; // r0
  int v18; // r0
  int v19; // r1
  int v20; // r2
  float v21; // s0
  unsigned int v22; // r3
  float v23; // s4
  unsigned int v24; // r2
  float v25; // s2
  int v26; // r7
  rglStrategic_entity *v27; // r7
  float v28; // s0
  int v29; // r0
  rglMesh *v30; // r4
  char *v31; // r8
  unsigned int v32; // r1
  unsigned int v33; // r2
  int v34; // r9
  char *v35; // r7
  _QWORD *v36; // r5
  unsigned int v37; // r6
  char *v38; // r0
  _QWORD *v39; // r0
  char *v40; // r1
  __int64 v41; // d17
  __int64 v42; // d18
  char *v43; // r11
  char *v44; // r6
  char *v45; // r9
  unsigned int v46; // r5
  char *v47; // r0
  unsigned int v48; // r8
  void *v49; // r0
  char *v50; // r7
  char *v51; // r5
  int v52; // r5
  rglMesh **v53; // r11
  _BYTE *v54; // r5
  _BYTE *v55; // r6
  unsigned int v56; // r10
  char *v57; // r7
  char *v58; // r1
  char *v59; // r0
  int v60; // r2
  int v61; // r4
  int v62; // r1
  int v63; // r0
  __int64 v64; // d17
  int v65; // r7
  int v66; // r2
  int v67; // r4
  _OWORD *v68; // r1
  float v69; // s22
  float v70; // s24
  float v71; // s28
  float v72; // s30
  float v73; // s16
  float v74; // s20
  float v75; // s26
  float v76; // s4
  float *v77; // r0
  float v78; // s0
  float v79; // s2
  float v80; // s6
  __int64 v81; // d17
  float *v82; // r0
  float v83; // s27
  float v84; // s25
  float v85; // s23
  rglMesh *v86; // r6
  float v87; // s18
  float v88; // s21
  float v89; // s19
  char *v90; // r5
  int v91; // r0
  int v92; // r2
  unsigned int v93; // r7
  float *v94; // r0
  float *v95; // r0
  float v96; // s2
  float v97; // s0
  float v98; // s2
  float v99; // s4
  float v100; // s6
  float v101; // s23
  float v102; // s25
  float v103; // s27
  float v104; // s0
  float v105; // s2
  float v106; // s0
  float v107; // s2
  int v108; // r3
  int v109; // r0
  float *v110; // r4
  unsigned int *v111; // r7
  int v112; // r6
  float v113; // s2
  int v114; // r0
  rglMesh *v115; // r8
  int *v116; // r4
  rglMesh **v117; // r9
  int v118; // r10
  int *v119; // r5
  int v120; // r11
  int v121; // r0
  int v122; // r2
  unsigned int v123; // r6
  rglMesh *v124; // r6
  int v125; // r8
  int *v126; // r5
  int v127; // r0
  int v128; // r2
  unsigned int v129; // r4
  int v131; // [sp+1Ch] [bp-20Ch]
  float v132; // [sp+24h] [bp-204h]
  float v133; // [sp+28h] [bp-200h]
  int v134; // [sp+2Ch] [bp-1FCh]
  float v135; // [sp+30h] [bp-1F8h]
  float v136; // [sp+34h] [bp-1F4h]
  float v137; // [sp+38h] [bp-1F0h]
  float v138; // [sp+3Ch] [bp-1ECh]
  float v139; // [sp+40h] [bp-1E8h]
  rglStrategic_entity *v140; // [sp+44h] [bp-1E4h]
  _DWORD *v141; // [sp+48h] [bp-1E0h]
  int v143; // [sp+50h] [bp-1D8h]
  int v144; // [sp+54h] [bp-1D4h]
  int v145; // [sp+58h] [bp-1D0h]
  int *v146; // [sp+58h] [bp-1D0h]
  int v147; // [sp+5Ch] [bp-1CCh]
  _OWORD *v148; // [sp+60h] [bp-1C8h]
  int v149; // [sp+64h] [bp-1C4h]
  unsigned int v150; // [sp+6Ch] [bp-1BCh]
  __int16 v151; // [sp+6Ch] [bp-1BCh]
  int v152; // [sp+6Ch] [bp-1BCh]
  int v153; // [sp+70h] [bp-1B8h] BYREF
  int v154; // [sp+74h] [bp-1B4h] BYREF
  float v155[2]; // [sp+78h] [bp-1B0h] BYREF
  __int64 v156; // [sp+80h] [bp-1A8h] BYREF
  __int64 v157; // [sp+88h] [bp-1A0h]
  _OWORD v158[3]; // [sp+90h] [bp-198h] BYREF
  int v159; // [sp+C0h] [bp-168h]
  int v160; // [sp+C4h] [bp-164h] BYREF
  int v161; // [sp+C8h] [bp-160h]
  int v162; // [sp+CCh] [bp-15Ch]
  int v163; // [sp+D0h] [bp-158h]
  int v164; // [sp+D4h] [bp-154h]
  float v165[4]; // [sp+D8h] [bp-150h] BYREF
  float v166[16]; // [sp+E8h] [bp-140h] BYREF
  _BYTE v167[148]; // [sp+128h] [bp-100h] BYREF

  v3 = this;
  rglStrategic_entity::get_sun_frame((int)this, (int)v166, (int)v165);
  v5 = *a2;
  if ( !*a2 )
  {
    v6 = v3;
    v7 = (rglMesh *)operator new(0x310u);
    rglMesh::rglMesh(v7);
    *a2 = v7;
    v8 = dword_3E5FCC;
    if ( !dword_3E5FCC )
    {
      rglString::rglString((rglString *)v167, "shadow_default");
      dword_3E5FCC = rglResource_manager::get_material((rglResource_manager *)rgl_rm, (const rglString *)v167);
      rglString::~rglString((rglString *)v167);
      v8 = dword_3E5FCC;
    }
    rglMesh::set_material((int)v7, v8);
    v5 = *a2;
    if ( *((_DWORD *)*a2 + 138) != 1 )
    {
      *((_DWORD *)v5 + 138) = 1;
      *((_BYTE *)v5 + 781) = 0;
      v5 = *a2;
    }
    v3 = v6;
    if ( *((_DWORD *)v5 + 130) != 1 )
    {
      *((_DWORD *)v5 + 130) = 1;
      *((_BYTE *)v5 + 781) = 0;
      v5 = *a2;
    }
  }
  v9 = *((_DWORD *)v5 + 88);
  if ( *((_DWORD *)v5 + 89) != v9 )
    *((_DWORD *)v5 + 89) = v9;
  v10 = *((_DWORD *)v5 + 91);
  if ( *((_DWORD *)v5 + 92) != v10 )
    *((_DWORD *)v5 + 92) = v10;
  v11 = *((_DWORD *)v5 + 97);
  if ( *((_DWORD *)v5 + 98) != v11 )
    *((_DWORD *)v5 + 98) = v11;
  v12 = *((_DWORD *)v5 + 85);
  if ( *((_DWORD *)v5 + 86) != v12 )
    *((_DWORD *)v5 + 86) = v12;
  v13 = *((_DWORD *)v5 + 94);
  v14 = *((_DWORD *)v5 + 95);
  if ( v14 != v13 )
  {
    v15 = -v13;
    v16 = -v14;
    do
    {
      v17 = *(void **)(4 - v15);
      if ( v17 )
        operator delete(v17);
      v15 -= 16;
    }
    while ( v16 != v15 );
    *((_DWORD *)v5 + 95) = v13;
  }
  v18 = *((_DWORD *)v3 + 1);
  v19 = *(_DWORD *)(v18 + 192);
  v20 = *(_DWORD *)(v18 + 196);
  v133 = (float)((float)(v165[0] + v165[1]) + v165[2]) * 0.33;
  if ( v20 == v19 )
  {
    v21 = 0.0;
    v23 = 0.0;
    v25 = 0.0;
  }
  else
  {
    v21 = 0.0;
    v22 = 0;
    v23 = 0.0;
    v24 = (v20 - v19) >> 2;
    v25 = 0.0;
    do
    {
      v26 = *(_DWORD *)(v19 + 4 * v22);
      if ( *(_DWORD *)v26 == 2 && (*(_BYTE *)(v26 + 108) & 1) != 0 )
      {
        v21 = *(float *)(v26 + 4);
        v23 = *(float *)(v26 + 8);
        v25 = *(float *)(v26 + 12);
      }
      ++v22;
    }
    while ( v22 < v24 );
  }
  v27 = v3;
  v140 = v3;
  v132 = (float)((float)((float)((float)(v21 * 0.7) + *(float *)(v18 + 92))
                       + (float)((float)(v23 * 0.7) + *(float *)(v18 + 96)))
               + (float)((float)(v25 * 0.7) + *(float *)(v18 + 100)))
       * 0.35;
  v28 = *((float *)v3 + 80);
  if ( v28 <= 0.5 )
  {
    v160 = 0;
    v159 = 0;
    v29 = 1;
  }
  else if ( v28 <= 0.7 )
  {
    v160 = 991533466;
    v159 = -1156789043;
    v162 = -1156789043;
    v161 = 989855744;
    v29 = 2;
  }
  else
  {
    v160 = 993211187;
    v159 = 969723085;
    v162 = -1154272461;
    v161 = -1155111322;
    v164 = -1155111322;
    v163 = 993211187;
    v29 = 3;
  }
  v30 = *a2;
  v143 = v29;
  v31 = (char *)*((_DWORD *)*a2 + 91);
  v32 = *((_DWORD *)v3 + 159);
  v33 = 3 * v32;
  if ( -1431655765 * ((*((_DWORD *)*a2 + 93) - (int)v31) >> 3) < 3 * v32 )
  {
    if ( v33 >= 0xAAAAAAB )
      goto LABEL_136;
    v140 = v3;
    v34 = 3 * v32;
    v35 = (char *)*((_DWORD *)v30 + 92);
    v36 = 0;
    v37 = v32;
    if ( v32 )
      v36 = (_QWORD *)operator new(72 * v32);
    v38 = v31;
    if ( v31 != v35 )
    {
      v39 = v36;
      v40 = v31;
      do
      {
        if ( v39 )
        {
          v41 = *((_QWORD *)v40 + 1);
          v42 = *((_QWORD *)v40 + 2);
          *v39 = *(_QWORD *)v40;
          v39[1] = v41;
          v39[2] = v42;
        }
        v40 += 24;
        v39 += 3;
      }
      while ( v35 != v40 );
      v38 = (char *)*((_DWORD *)v30 + 91);
    }
    if ( v38 )
      operator delete(v38);
    v33 = v34;
    *((_DWORD *)v30 + 91) = v36;
    *((_DWORD *)v30 + 92) = &v36[(v35 - v31) >> 3];
    *((_DWORD *)v30 + 93) = &v36[3 * v34];
    v30 = *a2;
    v32 = v37;
    v27 = v140;
  }
  v43 = (char *)*((_DWORD *)v30 + 85);
  if ( 954437177 * ((*((_DWORD *)v30 + 87) - (int)v43) >> 3) >= v33 )
  {
    v48 = v32;
    v53 = a2;
  }
  else
  {
    if ( v33 >= 0x38E38E4 )
      goto LABEL_136;
    v44 = (char *)*((_DWORD *)v30 + 86);
    v45 = 0;
    v150 = v33;
    if ( v32 )
    {
      v46 = v32;
      v47 = (char *)operator new(216 * v32);
      v32 = v46;
      v45 = v47;
    }
    v48 = v32;
    v49 = v43;
    v140 = v27;
    if ( v43 != v44 )
    {
      v50 = v45;
      v51 = v43;
      do
      {
        if ( v50 )
          qmemcpy(v50, v51, 0x48u);
        v51 += 72;
        v50 += 72;
      }
      while ( v44 != v51 );
      v49 = (void *)*((_DWORD *)v30 + 85);
    }
    v27 = v140;
    v52 = 954437177 * ((v44 - v43) >> 3);
    if ( v49 )
      operator delete(v49);
    v33 = v150;
    *((_DWORD *)v30 + 85) = v45;
    v53 = a2;
    *((_DWORD *)v30 + 86) = &v45[72 * v52];
    *((_DWORD *)v30 + 87) = &v45[72 * v150];
    v30 = *a2;
  }
  v54 = (_BYTE *)*((_DWORD *)v30 + 97);
  if ( -1431655765 * ((*((_DWORD *)v30 + 99) - (int)v54) >> 1) >= v48 )
    goto LABEL_71;
  if ( v48 >= 0x2AAAAAAB )
LABEL_136:
    sub_389350("vector::reserve");
  v55 = (_BYTE *)*((_DWORD *)v30 + 98);
  v56 = v33;
  v140 = v27;
  v57 = 0;
  if ( v48 )
    v57 = (char *)operator new(2 * v33);
  if ( v55 != v54 )
    memmove(v57, v54, v55 - v54);
  if ( v54 )
    operator delete(v54);
  v58 = &v57[2 * v56];
  *((_DWORD *)v30 + 97) = v57;
  v59 = &v57[2 * ((v55 - v54) >> 1)];
  v27 = v140;
  *((_DWORD *)v30 + 98) = v59;
  *((_DWORD *)v30 + 99) = v58;
LABEL_71:
  if ( *((int *)v27 + 159) >= 1 )
  {
    v60 = 0;
    do
    {
      v131 = v60;
      v61 = 17 * *((_DWORD *)v27 + v60 + 95);
      v145 = *(_DWORD *)(*(_DWORD *)(*((_DWORD *)v27 + 1) + 184) + 12);
      v144 = v145 + 136 * *((_DWORD *)v27 + v60 + 95);
      v141 = (_DWORD *)(v144 + 132);
      if ( (*(int (__fastcall **)(_DWORD))(*(_DWORD *)*v141 + 8))(*v141) == 2 )
      {
        v62 = *v141;
        v63 = *(_DWORD *)(*v141 + 8);
        if ( (v63 & 0x860000) != 0 )
        {
          v64 = *(_QWORD *)(v62 + 204);
          v156 = *(_QWORD *)(v62 + 196);
          v157 = v64;
        }
        v65 = 0;
        v66 = *(_DWORD *)(v145 + 8 * v61);
        v146 = (int *)(v145 + 8 * v61);
        if ( v66 >= 1 )
        {
          v67 = 0;
          v139 = v166[0];
          v134 = v62 + 68;
          v68 = v158;
          v138 = v166[1];
          v69 = v166[9];
          v137 = v166[2];
          v70 = v166[8];
          v71 = v166[6];
          v72 = v166[5];
          v73 = v166[14];
          v74 = v166[13];
          v75 = v166[12];
          v136 = v166[4];
          v135 = v166[10];
          while ( 1 )
          {
            v148 = v68;
            if ( (v63 & 0x860000) != 0 )
            {
              v76 = 0.03;
              v82 = (float *)(v134 + 16 * v67);
              v78 = *v82;
              v79 = v82[1];
              v80 = v82[2];
            }
            else
            {
              v76 = 0.05;
              v77 = (float *)(**(_DWORD **)(*((_DWORD *)v140 + 1) + 184) + 36 * *(_DWORD *)(v144 + 4 * v67 + 4));
              v78 = *v77;
              v79 = v77[1];
              v80 = v77[2];
              v77 += 4;
              v81 = *((_QWORD *)v77 + 1);
              v156 = *(_QWORD *)v77;
              v157 = v81;
            }
            v83 = *((float *)&v156 + 1);
            v84 = *(float *)&v157;
            v85 = *(float *)&v156;
            v86 = *v53;
            v87 = v79 + (float)(v76 * *((float *)&v156 + 1));
            v88 = v80 + (float)(v76 * *(float *)&v157);
            v89 = v78 + (float)(v76 * *(float *)&v156);
            if ( *((_BYTE *)*v53 + 401) )
            {
              v90 = (char *)v86 + 364;
            }
            else
            {
              std::vector<rglCorner>::operator=((char **)v86 + 85, (char **)(*((_DWORD *)v86 + 40) + 340));
              std::vector<rglCorner_skin_data>::operator=(
                (__int64 **)v86 + 88,
                (__int64 **)(*((_DWORD *)v86 + 40) + 352));
              v90 = (char *)v86 + 364;
              std::vector<rglMesh_vertex>::operator=((int)v86 + 364, (__int64 **)(*((_DWORD *)v86 + 40) + 364));
              std::vector<rglVertex_group>::operator=((int *)v86 + 94, (char **)(*((_DWORD *)v86 + 40) + 376));
              rglIpo<rglVertex_key>::operator=((int)v86 + 432, *((_DWORD *)v86 + 40) + 432);
              *((_BYTE *)v86 + 401) = 1;
            }
            v91 = *(_DWORD *)v90;
            v92 = *((_DWORD *)v86 + 92) - *(_DWORD *)v90;
            v93 = -1431655765 * (v92 >> 3);
            if ( v92 == -24 )
            {
              if ( v93 + 1 < v93 )
                *((_DWORD *)v86 + 92) = v91 + 24 * (v93 + 1);
            }
            else
            {
              std::vector<rglMesh_vertex>::_M_default_append(v90, 1u);
              v91 = *(_DWORD *)v90;
            }
            v94 = (float *)(v91 + 24 * v93);
            v151 = v93;
            *v94 = v89;
            v94[1] = v87;
            v94[2] = v88;
            v95 = (float *)(*(_DWORD *)v90 + 24 * v93);
            v95[3] = v89;
            v95[4] = v87;
            v95[5] = v88;
            v96 = 0.5 / *((float *)v140 + 47);
            v97 = v96
                * (float)((float)((float)((float)(v89 - v75) * v136) + (float)((float)(v87 - v74) * v72))
                        + (float)((float)(v88 - v73) * v71));
            v98 = (float)((float)((float)((float)(v89 - v75) * v139) + (float)((float)(v87 - v74) * v138))
                        + (float)((float)(v88 - v73) * v137))
                * v96;
            v99 = *(float *)(**(_DWORD **)(*((_DWORD *)v140 + 1) + 184) + 36 * *(_DWORD *)(v144 + 4 * v67 + 4) + 32);
            if ( !a3 )
            {
              v97 = v97 * 1.5;
              v98 = v98 * 1.5;
            }
            if ( v99 == 0.0 )
            {
              v100 = 0.0;
              if ( (float)((float)((float)(v85 * v70) + (float)(v83 * v69)) + (float)(v84 * v135)) > 0.0 )
                v100 = (float)((float)(v85 * v70) + (float)(v83 * v69)) + (float)(v84 * v135);
              v99 = v133 * v100;
            }
            v101 = v97 + 0.5;
            v102 = v98 + 0.5;
            v103 = v99 / (float)(v132 + v99);
            if ( v103 >= 0.0 )
            {
              v147 = v67;
              if ( v103 > 0.75 )
                v103 = 0.75;
            }
            else
            {
              v147 = v67;
              v103 = 0.0;
            }
            if ( v143 == 3 )
            {
              v103 = (float)(3.0 - sqrtf((float)((float)(v103 + -0.01) * -12.0) + 9.0)) * 0.125;
            }
            else if ( v143 == 2 )
            {
              v103 = 1.0 - sqrtf(1.0 - v103);
            }
            v104 = (float)((float)((float)(sqrtf(
                                             (float)((float)((float)(v89 - *((float *)v140 + 34))
                                                           * (float)(v89 - *((float *)v140 + 34)))
                                                   + (float)((float)(v87 - *((float *)v140 + 35))
                                                           * (float)(v87 - *((float *)v140 + 35))))
                                           + (float)((float)(v88 - *((float *)v140 + 36))
                                                   * (float)(v88 - *((float *)v140 + 36))))
                                         / *((float *)v140 + 47))
                                 * 4.0)
                         / 3.0)
                 + -3.8;
            v105 = 0.2;
            if ( v104 >= 0.2 )
            {
              if ( v104 >= 1.0 )
                v104 = 1.0;
              v105 = v104;
            }
            v106 = *((float *)v140 + 167) * (float)(v103 * (float)(1.0 - v105));
            if ( a3 == 1 )
              v107 = *((float *)v140 + 81);
            else
              v107 = *((float *)v140 + 82) * 0.9;
            v108 = 0xFFFFFF;
            v109 = (int)(float)((float)(v106 * v107) * 256.0);
            if ( v109 >= 0 )
            {
              v108 = (v109 << 24) | 0xFFFFFF;
              if ( v109 > 255 )
                v108 = -1;
            }
            v110 = (float *)&v160;
            v111 = (unsigned int *)v148;
            v112 = 0;
            v149 = v108;
            do
            {
              v113 = v101 + *v110;
              v114 = (int)*v53;
              v155[0] = v102 + *(v110 - 1);
              v155[1] = v113;
              v154 = v149;
              v153 = 0;
              ++v112;
              *v111 = rglMesh::add_face_corner(v114, v151, v155, &v154, &v156, &v153);
              v111 += 4;
              v110 += 2;
            }
            while ( v112 < v143 );
            v65 = 0;
            v67 = v147 + 1;
            if ( v147 + 1 >= *v146 )
              break;
            v68 = (_OWORD *)((char *)v148 + 4);
            v63 = *(_DWORD *)(*v141 + 8);
          }
        }
        do
        {
          v115 = *v53;
          v116 = (int *)&v158[v65];
          v117 = v53;
          v118 = *v116;
          v119 = (int *)((char *)*v53 + 388);
          v120 = v116[1];
          v152 = v116[2];
          if ( !*((_BYTE *)v115 + 400) )
          {
            std::vector<rglMesh_face>::operator=((int)v119, (char **)(*((_DWORD *)v115 + 40) + 388));
            *((_BYTE *)v115 + 400) = 1;
          }
          v121 = *((_DWORD *)v115 + 97);
          v122 = *((_DWORD *)v115 + 98) - v121;
          v123 = -1431655765 * (v122 >> 1);
          if ( v122 == -6 )
          {
            if ( v123 + 1 < v123 )
              *((_DWORD *)v115 + 98) = v121 + 6 * (v123 + 1);
          }
          else
          {
            std::vector<rglMesh_face>::_M_default_append((int)v119, 1u);
            v121 = *v119;
          }
          *(_WORD *)(v121 + 6 * v123) = v120;
          v53 = v117;
          *(_WORD *)(*v119 + 6 * v123 + 2) = v152;
          *(_WORD *)(*v119 + 6 * v123 + 4) = v118;
          if ( *v146 >= 4 )
          {
            v124 = *v117;
            v125 = v116[3];
            v126 = (int *)((char *)*v117 + 388);
            if ( !*((_BYTE *)*v117 + 400) )
            {
              std::vector<rglMesh_face>::operator=((int)*v117 + 388, (char **)(*((_DWORD *)v124 + 40) + 388));
              *((_BYTE *)v124 + 400) = 1;
            }
            v127 = *((_DWORD *)v124 + 97);
            v128 = *((_DWORD *)v124 + 98) - v127;
            v129 = -1431655765 * (v128 >> 1);
            if ( v128 == -6 )
            {
              if ( v129 + 1 < v129 )
                *((_DWORD *)v124 + 98) = v127 + 6 * (v129 + 1);
            }
            else
            {
              std::vector<rglMesh_face>::_M_default_append((int)v126, 1u);
              v127 = *v126;
            }
            *(_WORD *)(v127 + 6 * v129) = v118;
            *(_WORD *)(*v126 + 6 * v129 + 2) = v152;
            *(_WORD *)(*v126 + 6 * v129 + 4) = v125;
          }
          ++v65;
        }
        while ( v65 < v143 );
      }
      v27 = v140;
      v60 = v131 + 1;
    }
    while ( v131 + 1 < *((_DWORD *)v140 + 159) );
  }
  *((_BYTE *)*v53 + 528) = 1;
  *((_BYTE *)*v53 + 560) = 1;
  *((_DWORD *)*v53 + 81) = -16774891;
  return _stack_chk_guard;
}
