/*
 * func-name: _ZN17Terrain_generator14build_manifoldEv
 * func-address: 0x11ce40
 * export-type: decompile
 * callers: 0xdd4bc
 * callees: 0x516b8, 0x51b44, 0xe34fc, 0x1013cc, 0x1121f0, 0x11dc50, 0x11dd98, 0x11def8, 0x352b90, 0x352dec, 0x352e0c, 0x389350
 */

_DWORD *__fastcall Terrain_generator::build_manifold(Terrain_generator *this)
{
  int v2; // r5
  int *v3; // r11
  _DWORD *v4; // r0
  int v5; // r7
  int v6; // r1
  int v7; // r2
  int v8; // r3
  _DWORD *v9; // r8
  int *v10; // r6
  Terrain_generator *v11; // r0
  int v12; // r10
  int v13; // r4
  int *v14; // r0
  int v15; // r7
  int *v16; // r3
  int v17; // s0
  bool v18; // cc
  int v19; // r0
  int *v20; // lr
  char *v21; // r5
  char *v22; // r6
  char *v23; // r9
  void *v24; // r11
  char *v25; // r7
  unsigned int v26; // r6
  _BYTE *v27; // r7
  _BYTE *v28; // r4
  int v29; // r5
  _BYTE *v30; // r0
  int v31; // r0
  _QWORD *v32; // r1
  __int64 v33; // d16
  __int64 v34; // d17
  __int64 v35; // d18
  __int64 v36; // d19
  int v37; // r4
  _DWORD *v38; // r2
  int v39; // r0
  int v40; // r1
  int v41; // r12
  int v42; // r4
  int v43; // r5
  unsigned int v44; // r8
  int v45; // r9
  _DWORD *v46; // r0
  float *v47; // r1
  int v48; // r3
  int v49; // r1
  int v50; // r2
  int v51; // r10
  int v52; // r0
  int v53; // r11
  int v54; // r7
  int *v55; // r7
  int *v56; // r6
  int *v57; // r0
  __int64 v58; // d17
  int *v59; // r1
  __int64 v60; // d17
  __int64 v61; // d17
  float v62; // s20
  float v63; // s22
  float v64; // s24
  float v65; // r0
  float v66; // s2
  float v67; // s0
  float v68; // s4
  float *v69; // r0
  int v70; // r2
  int v71; // r0
  int v72; // r0
  int v73; // r10
  int v74; // r0
  int v75; // r1
  int v76; // r5
  float v77; // s20
  char *v78; // r12
  int *v79; // r0
  int v80; // r8
  int v81; // r9
  int v82; // r1
  _DWORD *v83; // r11
  int v84; // r0
  _QWORD *v85; // r1
  __int64 v86; // d17
  char *v87; // r4
  int v88; // r1
  __int64 v89; // d17
  __int64 v90; // d18
  __int64 v91; // d19
  int v92; // r1
  float v93; // s0
  int *v94; // r2
  float *v95; // r0
  int v96; // r1
  float v97; // s2
  char *v98; // r0
  int v99; // r5
  int v100; // r1
  int v101; // r6
  int v102; // r0
  int v103; // r0
  _DWORD *v104; // r8
  float *v105; // r4
  int v106; // r0
  _QWORD *v107; // r2
  int v108; // r7
  __int64 v109; // d17
  __int64 v110; // d17
  int v111; // r0
  float *v112; // r7
  float v113; // s0
  unsigned int v114; // r0
  unsigned int v115; // r2
  float v116; // s4
  float v117; // s2
  float v118; // s2
  float v119; // s2
  int v120; // r4
  char *v121; // r7
  void ***v122; // r5
  void **v123; // r0
  int v124; // r2
  int v125; // r6
  int v126; // r8
  char v127; // r11
  _DWORD *result; // r0
  int v129; // r6
  unsigned int v130; // r3
  float *v131; // [sp+30h] [bp-1B8h]
  int v132; // [sp+34h] [bp-1B4h]
  int *v133; // [sp+38h] [bp-1B0h]
  int *v134; // [sp+44h] [bp-1A4h]
  int *v135; // [sp+48h] [bp-1A0h]
  int v136; // [sp+4Ch] [bp-19Ch]
  int v137; // [sp+50h] [bp-198h]
  _DWORD *v138; // [sp+54h] [bp-194h]
  _DWORD *v139; // [sp+58h] [bp-190h]
  int v140; // [sp+58h] [bp-190h]
  int *v141; // [sp+5Ch] [bp-18Ch]
  int v142; // [sp+60h] [bp-188h]
  int v143; // [sp+64h] [bp-184h]
  int *v144; // [sp+70h] [bp-178h]
  int v145; // [sp+74h] [bp-174h]
  int v146; // [sp+74h] [bp-174h]
  char v147; // [sp+78h] [bp-170h] BYREF
  int v148; // [sp+98h] [bp-150h]
  _QWORD v149[17]; // [sp+A0h] [bp-148h] BYREF
  float v150[8]; // [sp+128h] [bp-C0h] BYREF
  int v151; // [sp+148h] [bp-A0h] BYREF
  int v152; // [sp+14Ch] [bp-9Ch]
  int v153; // [sp+150h] [bp-98h]
  int v154; // [sp+154h] [bp-94h]
  int v155; // [sp+158h] [bp-90h]
  int v156; // [sp+15Ch] [bp-8Ch]
  int v157; // [sp+160h] [bp-88h]
  int v158; // [sp+164h] [bp-84h]
  int v159; // [sp+168h] [bp-80h]
  int v160; // [sp+16Ch] [bp-7Ch]
  int v161; // [sp+170h] [bp-78h]
  int v162; // [sp+174h] [bp-74h]
  int v163; // [sp+178h] [bp-70h]
  int v164; // [sp+17Ch] [bp-6Ch]
  float v165[24]; // [sp+188h] [bp-60h] BYREF

  v2 = 0;
  v3 = (int *)operator new(0x58u);
  *(_QWORD *)v3 = 0;
  *((_QWORD *)v3 + 1) = 0;
  *((_QWORD *)v3 + 4) = 0;
  *((_QWORD *)v3 + 5) = 0;
  *((_QWORD *)v3 + 2) = 0;
  *((_QWORD *)v3 + 3) = 0;
  *(_QWORD *)(v3 + 13) = 0;
  v3[15] = 0;
  v3[17] = 0;
  v3[21] = 0;
  v3[18] = 0;
  v3[19] = 0;
  v131 = (float *)(v3 + 17);
  v4 = (_DWORD *)operator new(0x20u);
  v5 = *(_DWORD *)((char *)&unk_F93094 + (_DWORD)this);
  v6 = *(_DWORD *)((char *)&unk_F93090 + (_DWORD)this);
  v7 = *(_DWORD *)((char *)&unk_F9308C + (_DWORD)this);
  v8 = *(_DWORD *)((char *)&unk_F93088 + (_DWORD)this);
  v4[7] = *((_DWORD *)this + 4081680);
  *v4 = 0;
  v9 = v4;
  v4[1] = v8;
  v4[2] = v7;
  v4[3] = v6;
  v10 = (int *)((char *)this + 2552);
  v4[4] = v5;
  rglTerrain_map::init_grid((rglTerrain_map *)v4, (const int *)this + 638);
  v11 = this;
  v12 = *((_DWORD *)this + 639);
  v13 = *((_DWORD *)this + 638);
  if ( v12 < 0 )
  {
    v144 = (int *)v11;
  }
  else
  {
    v144 = (int *)v11;
    v14 = (int *)((char *)v11 + 2576);
    do
    {
      v15 = 0;
      v16 = v14;
      if ( v13 >= 0 )
      {
        do
        {
          v16[3] = -1;
          v17 = *v16;
          v16 += 9287;
          *(_DWORD *)(*(_DWORD *)(*v9 + 4 * v15) + 16 * v2) = v17;
          v13 = *v10;
          v18 = v15++ < *v10;
        }
        while ( v18 );
        v12 = v144[639];
      }
      v14 += 37;
      v18 = v2++ < v12;
    }
    while ( v18 );
  }
  v19 = (v13 + 1) * (v12 + 1);
  if ( (unsigned int)(2 * v19) >= 0x1E1E1E2 )
    goto LABEL_120;
  v20 = v3;
  v135 = v10;
  v21 = (char *)v3[3];
  v141 = v3;
  v145 = 2 * v19;
  if ( -252645135 * ((v3[5] - (int)v21) >> 3) < (unsigned int)(2 * v19) )
  {
    v22 = (char *)v3[4];
    v23 = 0;
    v141 = v3;
    if ( v19 )
      v23 = (char *)operator new(272 * v19);
    v24 = v21;
    if ( v21 != v22 )
    {
      v25 = v23;
      do
      {
        if ( v25 )
          qmemcpy(v25, v21, 0x88u);
        v21 += 136;
        v25 += 136;
      }
      while ( v22 != v21 );
    }
    if ( v24 )
      operator delete(v24);
    v20 = v141;
    v141[3] = (int)v23;
    v141[4] = (int)&v23[8 * ((v22 - (_BYTE *)v24) >> 3)];
    v141[5] = (int)&v23[136 * v145];
  }
  v26 = (v13 + 2) * (v12 + 2);
  if ( v26 >= 0x71C71C8 )
LABEL_120:
    sub_389350("vector::reserve");
  v27 = (_BYTE *)*v20;
  if ( 954437177 * ((v20[2] - *v20) >> 2) < v26 )
  {
    v28 = (_BYTE *)v20[1];
    v29 = 0;
    if ( v26 )
      v29 = operator new(36 * v26);
    v30 = v27;
    if ( v27 != v28 )
    {
      v31 = v29;
      v32 = v27;
      do
      {
        if ( v31 )
        {
          v33 = *v32;
          v34 = v32[1];
          v35 = v32[2];
          v36 = v32[3];
          *(_DWORD *)(v31 + 32) = *((_DWORD *)v32 + 8);
          *(_QWORD *)v31 = v33;
          *(_QWORD *)(v31 + 8) = v34;
          *(_QWORD *)(v31 + 16) = v35;
          *(_QWORD *)(v31 + 24) = v36;
        }
        v32 = (_QWORD *)((char *)v32 + 36);
        v31 += 36;
      }
      while ( v28 != (_BYTE *)v32 );
      v30 = (_BYTE *)*v20;
    }
    v37 = 954437177 * ((v28 - v27) >> 2);
    if ( v30 )
      operator delete(v30);
    *v20 = v29;
    v20[1] = v29 + 36 * v37;
    v20[2] = v29 + 36 * v26;
  }
  v38 = v9;
  v138 = v9;
  v39 = v144[639];
  if ( v39 > 0 )
  {
    v134 = v20 + 3;
    v40 = v144[638];
    v133 = v144 + 642;
    v41 = 0;
    do
    {
      v42 = 0;
      v142 = v41;
      v143 = v41 + 1;
      if ( v40 >= 1 )
      {
        do
        {
          v43 = v42 + 1;
          v44 = 0;
          v45 = 5;
          v137 = v42;
          v139 = (int *)((char *)&v144[7000 * v42 + 28 * v41] + (_DWORD)&unk_8E507C);
          do
          {
            v46 = (int *)((char *)&v151 + 2 * v44);
            v47 = &v150[v45 + 3];
            if ( *v139 )
            {
              *(_DWORD *)v47 = v42;
              v46[1] = v41;
              v46[2] = v43;
              if ( v44 )
              {
                v48 = v143;
                v50 = v43;
                v46[3] = v143;
                v53 = v43;
                v46[4] = v42;
                v49 = v143;
                *(int *)((char *)&v151 + v45 * 4) = v143;
                v52 = v42;
              }
              else
              {
                v49 = v143;
                v50 = v43;
                v154 = v41;
                v53 = v43;
                v46[4] = v43;
                v52 = v43;
                v48 = v41;
                v156 = v143;
              }
              v54 = v42;
              v51 = v42;
            }
            else
            {
              *(_DWORD *)v47 = v43;
              v46[1] = v41;
              v48 = v143;
              if ( v44 )
              {
                v51 = v42;
                v46[2] = v43;
                v50 = v43;
                v46[3] = v143;
                v46[4] = v42;
                v49 = v143;
                *(int *)((char *)&v151 + v45 * 4) = v143;
                v52 = v42;
              }
              else
              {
                v49 = v41;
                v46[2] = v42;
                v50 = v42;
                v154 = v143;
                v51 = v42;
                v46[4] = v42;
                v52 = v42;
                v156 = v41;
              }
              v54 = v43;
              v53 = v43;
            }
            v55 = &v133[9287 * v54 + 37 * v41];
            v56 = &v133[9287 * v52];
            v57 = &v133[9287 * v50 + 37 * v48];
            v58 = *((_QWORD *)v55 + 1);
            v59 = &v56[37 * v49];
            v149[0] = *(_QWORD *)v55;
            v149[1] = v58;
            v60 = *((_QWORD *)v57 + 1);
            v149[2] = *(_QWORD *)v57;
            v149[3] = v60;
            v61 = *((_QWORD *)v59 + 1);
            v149[4] = *(_QWORD *)v59;
            v149[5] = v61;
            v62 = (float)((float)(*((float *)&v149[2] + 1) - *((float *)v149 + 1))
                        * (float)(*(float *)&v61 - *(float *)&v149[1]))
                - (float)((float)(*(float *)&v149[3] - *(float *)&v149[1])
                        * (float)(*((float *)&v149[4] + 1) - *((float *)v149 + 1)));
            v63 = (float)((float)(*(float *)&v149[3] - *(float *)&v149[1]) * (float)(*(float *)&v149[4] - *(float *)v149))
                - (float)((float)(*(float *)&v149[2] - *(float *)v149) * (float)(*(float *)&v61 - *(float *)&v149[1]));
            v64 = (float)((float)(*(float *)&v149[2] - *(float *)v149)
                        * (float)(*((float *)&v149[4] + 1) - *((float *)v149 + 1)))
                - (float)((float)(*((float *)&v149[2] + 1) - *((float *)v149 + 1))
                        * (float)(*(float *)&v149[4] - *(float *)v149));
            v65 = sqrtf((float)(v64 * v64) + (float)((float)(v62 * v62) + (float)(v63 * v63)));
            if ( v65 <= 1.0e-10 )
            {
              v68 = 0.0;
              v67 = 1.0;
              v66 = 0.0;
            }
            else
            {
              v66 = v64 * (float)(1.0 / v65);
              v67 = v63 * (float)(1.0 / v65);
              v68 = v62 * (float)(1.0 / v65);
            }
            v20 = v141;
            v41 = v142;
            v69 = &v150[v44 / 4];
            v44 += 16;
            v45 += 8;
            v42 = v51;
            v43 = v53;
            *v69 = v68;
            v69[1] = v67;
            v69[2] = v66;
          }
          while ( v44 != 32 );
          if ( (float)((float)((float)(v150[0] * v150[4]) + (float)(v150[1] * v150[5])) + (float)(v150[2] * v150[6])) <= 0.999 )
          {
            if ( *v139 )
            {
              v151 = v51;
              v152 = v142;
              v153 = v53;
              v154 = v142;
              v155 = v53;
              v156 = v143;
              v159 = v51;
            }
            else
            {
              v151 = v53;
              v152 = v142;
              v153 = v51;
              v154 = v143;
              v155 = v51;
              v156 = v142;
              v159 = v53;
            }
            v160 = v142;
            v70 = 2;
            v161 = v53;
            v162 = v143;
            v163 = v51;
            v164 = v143;
            v132 = v53;
            v71 = *(_DWORD *)(*v138 + 4 * v51) + 16 * v142;
            *(_DWORD *)(v71 + 4) |= 1u;
            v146 = 3;
            if ( *v139 )
            {
              v72 = *(_DWORD *)(*v138 + 4 * v51) + 16 * v142;
              *(_DWORD *)(v72 + 4) |= 2u;
            }
          }
          else
          {
            v151 = v51;
            v70 = 1;
            v152 = v142;
            v153 = v53;
            v154 = v142;
            v155 = v53;
            v156 = v143;
            v157 = v51;
            v132 = v53;
            v146 = 4;
            v158 = v143;
          }
          v73 = 0;
          v136 = v70;
          do
          {
            v74 = v141[3];
            v75 = v141[4];
            v76 = 0;
            v77 = 0.0;
            v78 = &v147;
            memset(&v149[13], 0, 12);
            HIDWORD(v149[16]) = 0;
            HIDWORD(v149[12]) = 1065353216;
            memset(&v149[9], 255, 12);
            HIDWORD(v149[4]) = 0;
            LODWORD(v149[0]) = v146;
            v140 = v75 - v74;
            do
            {
              v79 = &v151 + 8 * v73 + 2 * v76;
              v80 = *v79;
              v81 = v79[1];
              v82 = (int)&v144[9287 * *v79 + 37 * v81];
              v83 = (_DWORD *)(v82 + 2588);
              if ( *(_DWORD *)(v82 + 2588) == -1 )
              {
                v84 = v141[1];
                v85 = (_QWORD *)(v82 + 2568);
                *v83 = 954437177 * ((v84 - *v141) >> 2);
                v86 = v85[1];
                *(_QWORD *)v78 = *v85;
                *((_QWORD *)v78 + 1) = v86;
                v148 = 1065353216;
                if ( v84 == v141[2] )
                {
                  v87 = v78;
                  std::vector<rglManifold_vertex>::_M_emplace_back_aux<rglManifold_vertex const&>(v141, v78);
                  v78 = v87;
                }
                else
                {
                  v88 = 0;
                  if ( v84 )
                  {
                    v89 = *((_QWORD *)v78 + 1);
                    v90 = *((_QWORD *)v78 + 2);
                    v91 = *((_QWORD *)v78 + 3);
                    v92 = v148;
                    *(_QWORD *)v84 = *(_QWORD *)v78;
                    *(_QWORD *)(v84 + 8) = v89;
                    *(_QWORD *)(v84 + 16) = v90;
                    *(_QWORD *)(v84 + 24) = v91;
                    *(_DWORD *)(v84 + 32) = v92;
                    v88 = v141[1];
                  }
                  v141[1] = v88 + 36;
                }
              }
              v93 = 1.0;
              v94 = v144 + 630;
              v95 = (float *)&v144[9287 * v80 + 674 + 37 * v81];
              v96 = 15;
              do
              {
                if ( *v94 >= 0 && (*((_BYTE *)&ground_specs + 176 * *v94 + 172) & 2) != 0 )
                  v77 = v77 + (float)(v93 * *v95);
                v97 = *v95;
                --v96;
                --v95;
                v94 -= 42;
                v93 = v93 * (float)(1.0 - v97);
              }
              while ( v96 > 0 );
              v98 = (char *)v149 + 4 * v76++;
              *((_DWORD *)v98 + 1) = *v83;
            }
            while ( v76 < v146 );
            v99 = -252645135 * (v140 >> 3);
            v100 = 16;
            if ( v77 > 1.5 )
              v100 = 16400;
            LODWORD(v149[13]) |= v100;
            v101 = v141[4];
            if ( v101 == v141[5] )
            {
              std::vector<rglManifold_face>::_M_emplace_back_aux<rglManifold_face const&>(v134, v149);
            }
            else
            {
              v102 = 0;
              if ( v101 )
              {
                qmemcpy((void *)v141[4], v149, 0x88u);
                v102 = v101;
              }
              v141[4] = v102 + 136;
            }
            v38 = v138;
            v41 = v142;
            v103 = *(_DWORD *)(*v138 + 4 * v137) + 16 * v142 + 4 * v73++;
            *(_DWORD *)(v103 + 8) = v99;
            if ( v136 == 1 )
              *(_DWORD *)(*(_DWORD *)(*v138 + 4 * v137) + 16 * v142 + 12) = v99;
          }
          while ( v73 < v136 );
          v40 = *v135;
          v42 = v132;
        }
        while ( v132 < *v135 );
        v39 = v144[639];
      }
      v41 = v143;
    }
    while ( v143 < v39 );
  }
  v104 = v38;
  v105 = (float *)(v20 + 13);
  rglManifold::recompute((rglManifold *)v20);
  v106 = v20[1];
  v107 = (_QWORD *)*v20;
  v108 = v106;
  if ( v106 != *v20 )
  {
    v109 = v107[1];
    v108 = *v20;
    *(_QWORD *)v105 = *v107;
    *(_QWORD *)(v20 + 15) = v109;
    v110 = v107[1];
    *(_QWORD *)v131 = *v107;
    *((_QWORD *)v131 + 1) = v110;
  }
  if ( v106 != v108 )
  {
    v111 = v106 - v108;
    v112 = (float *)(v108 + 4);
    v113 = *v105;
    v114 = 954437177 * (v111 >> 2);
    v115 = 0;
    do
    {
      v116 = *(v112 - 1);
      if ( v113 > v116 )
      {
        v113 = *(v112 - 1);
        *v105 = v116;
      }
      v117 = *(v112 - 1);
      ++v115;
      if ( *v131 < v117 )
        *v131 = v117;
      v118 = *v112;
      if ( *((float *)v20 + 14) > *v112 )
      {
        *((float *)v20 + 14) = v118;
        v118 = *v112;
      }
      if ( *((float *)v20 + 18) < v118 )
        *((float *)v20 + 18) = v118;
      v119 = v112[1];
      if ( *((float *)v20 + 15) > v119 )
      {
        *((float *)v20 + 15) = v119;
        v119 = v112[1];
      }
      v112 += 9;
      if ( *((float *)v20 + 19) < v119 )
        *((float *)v20 + 19) = v119;
    }
    while ( v115 < v114 );
  }
  rglScene::insert_manifold(*(rglScene **)((char *)&unk_F9203C + (_DWORD)v144), (rglManifold *)v20);
  v120 = *(_DWORD *)((char *)&unk_F9203C + (_DWORD)v144);
  v121 = (char *)&unk_F9203C + (_DWORD)v144;
  v122 = *(void ****)(v120 + 88);
  if ( v122 )
  {
    v123 = *v122;
    if ( *v122 )
    {
      v124 = (int)v122[5];
      if ( v124 < 0 )
        goto LABEL_110;
      v125 = 0;
      do
      {
        if ( v123[v125] )
        {
          operator delete[](v123[v125]);
          v123 = *v122;
          v124 = (int)v122[5];
        }
        v18 = v125++ < v124;
      }
      while ( v18 );
      if ( v123 )
LABEL_110:
        operator delete[](v123);
    }
    operator delete(v122);
  }
  *(_DWORD *)(v120 + 88) = v104;
  v126 = *(_DWORD *)v121;
  v127 = rgl_HLSL_mode;
  result = *(_DWORD **)(*(_DWORD *)v121 + 184);
  if ( rgl_HLSL_mode )
    v127 = 1;
  if ( *result < result[1] )
  {
    v129 = *result + 16;
    do
    {
      if ( *(float *)(v129 + 16) < -0.1 )
      {
        rglScene::get_lighting_at_point(
          v126,
          *(float *)(v129 - 16),
          *(float *)(v129 - 12),
          *(float *)(v129 - 8),
          *(_DWORD *)(v129 - 4),
          *(_DWORD *)v129,
          *(_DWORD *)(v129 + 4),
          *(_DWORD *)(v129 + 8),
          *(_DWORD *)(v129 + 12),
          (float *)v149,
          (int)v165,
          v127,
          1.0);
        *(float *)(v129 + 16) = (float)((float)(v165[0] + v165[1]) + v165[2]) * 0.33;
        result = *(_DWORD **)(v126 + 184);
      }
      v130 = v129 + 20;
      v129 += 36;
    }
    while ( v130 < result[1] );
  }
  return result;
}
