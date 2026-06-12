/*
 * func-name: _ZN11rglManifold18get_path_bwn_facesEiiPiP7rglVec3RiS3_RKfRKiS7_RKb
 * func-address: 0x1c2860
 * export-type: decompile
 * callers: 0x1c2788, 0x1c7f08
 * callees: 0x516b8, 0x1ce888, 0x1ce9c0
 */

bool __fastcall rglManifold::get_path_bwn_faces(
        _DWORD *a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        _QWORD *a5,
        int *a6,
        _DWORD *a7,
        int a8,
        _DWORD *a9,
        _DWORD *a10,
        _BYTE *a11)
{
  __int64 *v12; // r0
  int *v13; // r10
  __int64 *i; // r6
  int v15; // r6
  int v16; // t1
  float v17; // r9
  __int64 v18; // d16
  int v19; // r7
  int v20; // r4
  int v21; // r5
  int v22; // r6
  int v23; // r4
  __int64 *v24; // r5
  __int64 v25; // d16
  int v26; // r7
  int v27; // r6
  __int64 *v28; // r1
  __int64 v29; // d16
  int v30; // r6
  int v31; // r4
  int v32; // r1
  float *v33; // r5
  __int64 v34; // d16
  int v35; // r1
  int v36; // r0
  unsigned int v37; // r1
  int v38; // r2
  int v39; // r1
  int v40; // r1
  int v41; // r0
  int v42; // r1
  __int64 v43; // d16
  int v44; // r1
  int v45; // r2
  int v46; // r3
  float v47; // r0
  int v48; // r12
  int v49; // r7
  int v50; // r4
  int v51; // r1
  float *v52; // r5
  int v53; // r6
  __int64 v54; // d16
  float v55; // s16
  float *v56; // r3
  int v57; // r2
  int v58; // r0
  int v59; // r1
  float v60; // s18
  float *v61; // r0
  __int64 v62; // d16
  int v63; // r1
  int v64; // r1
  int v65; // t1
  __int64 v66; // d16
  int v67; // lr
  int v68; // r7
  float v69; // r9
  int v70; // r2
  int v71; // r4
  int v72; // r6
  float *v73; // r2
  float *v74; // r4
  __int64 v75; // d16
  int v76; // r7
  float *v77; // r2
  float *v78; // r1
  __int64 v79; // d16
  int v80; // r4
  int v81; // r1
  float *v82; // r5
  float *v83; // r2
  __int64 v84; // d16
  int v85; // r9
  int v86; // r1
  int v87; // r6
  float *v88; // r0
  float v89; // s22
  int v90; // r7
  int v91; // r2
  int v92; // r3
  _DWORD *v93; // r3
  int v94; // t1
  float v95; // s0
  float v96; // s24
  int v97; // r0
  float v98; // s26
  float v99; // s30
  int v100; // r2
  float v101; // s28
  float *v102; // r0
  float *v103; // r1
  float v104; // s21
  float v105; // s19
  float v106; // s2
  float v107; // s26
  float v108; // r0
  int v109; // r0
  int v110; // r1
  int v111; // r1
  __int64 v112; // d16
  int v113; // r2
  int v114; // r3
  float v115; // r0
  int v116; // r12
  int v117; // r7
  int v118; // r5
  int v119; // r7
  int v120; // r4
  float *v121; // r1
  __int64 v122; // d16
  unsigned int v123; // r5
  unsigned int *v124; // r3
  int *v125; // r4
  int v126; // lr
  unsigned int v127; // r0
  int v128; // r7
  int v129; // r1
  int v130; // r2
  int *v131; // r12
  int v132; // r6
  int v133; // r5
  int v134; // r4
  int v135; // r8
  int v136; // r3
  int v137; // r1
  int v138; // r3
  __int64 v139; // d17
  _QWORD *v140; // r1
  int v141; // r1
  _QWORD *v142; // r2
  __int64 v143; // d17
  int v144; // r3
  _QWORD *v145; // r1
  __int64 v146; // d17
  int v147; // r1
  int v152; // [sp+14h] [bp-80A4h]
  int v153; // [sp+18h] [bp-80A0h]
  int v154; // [sp+1Ch] [bp-809Ch]
  int v155; // [sp+1Ch] [bp-809Ch]
  _DWORD v156[8184]; // [sp+20h] [bp-8098h] BYREF
  __int64 v157; // [sp+8030h] [bp-88h] BYREF
  float v158; // [sp+8038h] [bp-80h]
  __int64 v159; // [sp+8040h] [bp-78h] BYREF
  float v160; // [sp+8048h] [bp-70h]

  v13 = a1 + 9;
  v12 = (__int64 *)a1[9];
  for ( i = (__int64 *)v13[1]; i != v12; a1[10] = i )
  {
    if ( (char *)i - (char *)v12 >= 13 )
    {
      v16 = *((_DWORD *)i - 3);
      v15 = (int)i - 12;
      v154 = v16;
      v17 = *(float *)(v15 + 8);
      v18 = *v12;
      v19 = -1431655765 * ((v15 - (int)v12) >> 2);
      v153 = *(_DWORD *)(v15 + 4);
      v20 = 0;
      *(_DWORD *)(v15 + 8) = *((_DWORD *)v12 + 2);
      *(_QWORD *)v15 = v18;
      if ( v19 - 1 < 2 )
      {
        v22 = 0;
      }
      else
      {
        do
        {
          v21 = (2 * v20) | 1;
          v22 = 2 * v20 + 2;
          v23 = (int)v12 + 12 * v20;
          if ( *((float *)v12 + 3 * v22 + 2) > *((float *)v12 + 3 * v21 + 2) )
            v22 = v21;
          v24 = (__int64 *)((char *)v12 + 12 * v22);
          v25 = *v24;
          *(_DWORD *)(v23 + 8) = *((_DWORD *)v24 + 2);
          *(_QWORD *)v23 = v25;
          v20 = v22;
        }
        while ( v22 < (v19 - 1) / 2 );
      }
      if ( (v19 & 1) != 0 )
      {
        v26 = v22;
      }
      else if ( v22 == (v19 - 2) / 2 )
      {
        v26 = (2 * v22) | 1;
        v27 = (int)v12 + 12 * v22;
        v28 = (__int64 *)((char *)v12 + 12 * v26);
        v29 = *v28;
        *(_DWORD *)(v27 + 8) = *((_DWORD *)v28 + 2);
        *(_QWORD *)v27 = v29;
      }
      else
      {
        v26 = v22;
      }
      if ( v26 < 1 )
      {
        v32 = v26;
LABEL_19:
        v31 = (int)v12 + 12 * v32;
      }
      else
      {
        while ( 1 )
        {
          v30 = v26 - 1;
          v31 = (int)v12 + 12 * v26;
          v32 = (v26 - 1) / 2;
          v33 = (float *)v12 + 3 * v32;
          if ( v33[2] <= v17 )
            break;
          v34 = *(_QWORD *)v33;
          v26 = (v26 - 1) / 2;
          *(float *)(v31 + 8) = v33[2];
          *(_QWORD *)v31 = v34;
          if ( v30 <= 1 )
            goto LABEL_19;
        }
      }
      *(_DWORD *)v31 = v154;
      *(_DWORD *)(v31 + 4) = v153;
      *(float *)(v31 + 8) = v17;
      v12 = (__int64 *)a1[9];
      i = (__int64 *)a1[10];
    }
    i = (__int64 *)((char *)i - 12);
  }
  v35 = a1[21];
  if ( v35 <= 1000000000 )
  {
    v36 = a1[3];
    v39 = v35 + 3;
  }
  else
  {
    v36 = a1[4];
    if ( v36 != a1[3] )
    {
      v37 = 0;
      v38 = 108;
      v36 = a1[3];
      do
      {
        *(_DWORD *)(v36 + v38) = 0;
        v38 += 136;
        ++v37;
        v36 = a1[3];
      }
      while ( v37 < -252645135 * ((a1[4] - v36) >> 3) );
    }
    a1[21] = 0;
    v39 = 3;
  }
  a1[21] = v39;
  v155 = 17 * a3;
  v40 = v36 + 136 * a2;
  sqrtf(
    (float)((float)(*(float *)(v36 + 8 * v155 + 116) - *(float *)(v40 + 116))
          * (float)(*(float *)(v36 + 8 * v155 + 116) - *(float *)(v40 + 116)))
  + (float)((float)(*(float *)(v36 + 8 * v155 + 120) - *(float *)(v40 + 120))
          * (float)(*(float *)(v36 + 8 * v155 + 120) - *(float *)(v40 + 120))));
  *(_DWORD *)(a1[3] + 136 * a2 + 108) = a1[21] + 1;
  *(_DWORD *)(a1[3] + 136 * a2 + 112) = a2;
  v41 = 0;
  v159 = a2;
  v160 = 0.0;
  v42 = a1[10];
  if ( v42 == a1[11] )
  {
    std::vector<que_element>::_M_emplace_back_aux<que_element const&>(v13, &v159);
    v44 = a1[10];
  }
  else
  {
    if ( v42 )
    {
      v43 = v159;
      *(float *)(v42 + 8) = v160;
      *(_QWORD *)v42 = v43;
      v41 = a1[10];
    }
    v44 = v41 + 12;
    a1[10] = v41 + 12;
  }
  v45 = *v13;
  v46 = *(_DWORD *)(v44 - 12);
  v47 = *(float *)(v44 - 4);
  v48 = *(_DWORD *)(v44 - 8);
  v49 = -1431655765 * ((v44 - *v13) >> 2) - 1;
  if ( v49 < 1 )
  {
    v51 = -1431655765 * ((v44 - *v13) >> 2) - 1;
LABEL_38:
    v53 = v45 + 12 * v51;
  }
  else
  {
    while ( 1 )
    {
      v50 = v49 - 1;
      v51 = (v49 - 1) / 2;
      v52 = (float *)(v45 + 12 * v51);
      v53 = v45 + 12 * v49;
      if ( v52[2] <= v47 )
        break;
      v54 = *(_QWORD *)v52;
      *(float *)(v53 + 8) = v52[2];
      v49 = (v49 - 1) / 2;
      *(_QWORD *)v53 = v54;
      if ( v50 <= 1 )
        goto LABEL_38;
    }
  }
  v55 = 0.0;
  *(_DWORD *)v53 = v46;
  *(_DWORD *)(v53 + 4) = v48;
  *(float *)(v53 + 8) = v47;
  *a7 = 0;
  v56 = &flt_1C301C;
  v57 = a1[3];
  v58 = a1[21];
  if ( *a11 )
    v56 = &flt_1C3020;
  v59 = *(_DWORD *)(v57 + 136 * a3 + 108);
  if ( v59 <= v58 )
  {
    v60 = *v56;
    v55 = 0.0;
    do
    {
      if ( a1[9] == a1[10] || v160 >= v60 )
        break;
      ++*a7;
      v61 = (float *)a1[9];
      v62 = *(_QWORD *)v61;
      v160 = v61[2];
      v159 = v62;
      v63 = a1[10];
      if ( v63 - (int)v61 >= 13 )
      {
        v65 = *(_DWORD *)(v63 - 12);
        v64 = v63 - 12;
        v152 = v65;
        v66 = *(_QWORD *)v61;
        v67 = *(_DWORD *)(v64 + 4);
        v68 = -1431655765 * ((v64 - (int)v61) >> 2);
        v69 = *(float *)(v64 + 8);
        *(float *)(v64 + 8) = v61[2];
        v70 = 0;
        *(_QWORD *)v64 = v66;
        if ( v68 - 1 < 2 )
        {
          v72 = 0;
        }
        else
        {
          do
          {
            v71 = (2 * v70) | 1;
            v72 = 2 * v70 + 2;
            v73 = &v61[3 * v70];
            if ( v61[3 * v72 + 2] > v61[3 * v71 + 2] )
              v72 = v71;
            v74 = &v61[3 * v72];
            v75 = *(_QWORD *)v74;
            v73[2] = v74[2];
            *(_QWORD *)v73 = v75;
            v70 = v72;
          }
          while ( v72 < (v68 - 1) / 2 );
        }
        if ( (v68 & 1) != 0 )
        {
          v76 = v72;
        }
        else if ( v72 == (v68 - 2) / 2 )
        {
          v76 = (2 * v72) | 1;
          v77 = &v61[3 * v72];
          v78 = &v61[3 * v76];
          v79 = *(_QWORD *)v78;
          v77[2] = v78[2];
          *(_QWORD *)v77 = v79;
        }
        else
        {
          v76 = v72;
        }
        if ( v76 < 1 )
        {
          v81 = v76;
LABEL_62:
          v83 = &v61[3 * v81];
        }
        else
        {
          while ( 1 )
          {
            v80 = v76 - 1;
            v81 = (v76 - 1) / 2;
            v82 = &v61[3 * v81];
            v83 = &v61[3 * v76];
            if ( v82[2] <= v69 )
              break;
            v84 = *(_QWORD *)v82;
            v76 = (v76 - 1) / 2;
            v83[2] = v82[2];
            *(_QWORD *)v83 = v84;
            if ( v80 <= 1 )
              goto LABEL_62;
          }
        }
        *(_DWORD *)v83 = v152;
        *((_DWORD *)v83 + 1) = v67;
        v83[2] = v69;
        v63 = a1[10];
      }
      a1[10] = v63 - 12;
      v85 = v159;
      v86 = a1[3];
      if ( *(int *)(v86 + 136 * v159) >= 1 )
      {
        v87 = 0;
        v88 = &flt_1C3224;
        if ( *a11 )
          v88 = &flt_1C3228;
        v89 = 1.0 - *v88;
        do
        {
          v90 = *(_DWORD *)(v86 + 136 * v85 + 4 * v87 + 40);
          if ( v90 != -1 )
          {
            v91 = a1[21];
            v92 = v86 + 136 * v90;
            v94 = *(_DWORD *)(v92 + 108);
            v93 = (_DWORD *)(v92 + 108);
            if ( v94 <= v91 )
            {
              v95 = 1000.0;
              *v93 = v91 + 1;
              v85 = v159;
              *(_DWORD *)(a1[3] + 136 * v90 + 112) = v159;
              v86 = a1[3];
              v96 = *(float *)(v86 + 136 * v85 + 4 * v87 + 56);
              if ( v96 <= 1000.0 )
              {
                v97 = v86 + 136 * v90;
                v98 = *(float *)(v97 + 116);
                v99 = *(float *)(v97 + 120);
                v100 = *(_DWORD *)(v97 + 36);
                v101 = *(float *)(v97 + 124);
                if ( (*a9 & v100) != *a9 )
                  v95 = 10000.0;
                v102 = (float *)(v86 + 136 * a2);
                if ( (*a9 & v100) != *a9 )
                  v96 = v96 + v95;
                if ( (*a10 & v100) != 0 )
                  v96 = v96 + 10000.0;
                v103 = (float *)(v86 + 136 * a3);
                v104 = v103[30];
                v105 = v103[31];
                v106 = v103[29] - v98;
                v107 = sqrtf(
                         (float)((float)((float)(v102[29] - v98) * (float)(v102[29] - v98))
                               + (float)((float)(v102[30] - v99) * (float)(v102[30] - v99)))
                       + (float)((float)(v102[31] - v101) * (float)(v102[31] - v101)));
                v108 = sqrtf(
                         (float)((float)(v106 * v106) + (float)((float)(v104 - v99) * (float)(v104 - v99)))
                       + (float)((float)(v105 - v101) * (float)(v105 - v101)));
                *((float *)&v157 + 1) = v96 + *((float *)&v159 + 1);
                if ( *((float *)&v159 + 1) > v55 )
                  v55 = *((float *)&v159 + 1);
                v158 = (float)(v96 + *((float *)&v159 + 1))
                     + (float)((float)(v108 / v107) * (float)(v89 * (float)(v96 + *((float *)&v159 + 1))));
                LODWORD(v157) = v90;
                v109 = a1[10];
                if ( v109 == a1[11] )
                {
                  std::vector<que_element>::_M_emplace_back_aux<que_element>(v13, &v157);
                  v110 = a1[10];
                }
                else
                {
                  v111 = 0;
                  if ( v109 )
                  {
                    v112 = v157;
                    *(float *)(v109 + 8) = v158;
                    *(_QWORD *)v109 = v112;
                    v111 = a1[10];
                  }
                  v110 = v111 + 12;
                  a1[10] = v110;
                }
                v113 = *v13;
                v114 = *(_DWORD *)(v110 - 12);
                v115 = *(float *)(v110 - 4);
                v116 = *(_DWORD *)(v110 - 8);
                v117 = -1431655765 * ((v110 - *v13) >> 2) - 1;
                if ( v117 < 1 )
                {
                  v120 = -1431655765 * ((v110 - *v13) >> 2) - 1;
LABEL_89:
                  v119 = v113 + 12 * v120;
                }
                else
                {
                  while ( 1 )
                  {
                    v118 = v117 - 1;
                    v119 = v113 + 12 * v117;
                    v120 = v118 / 2;
                    v121 = (float *)(v113 + 12 * (v118 / 2));
                    if ( v121[2] <= v115 )
                      break;
                    v122 = *(_QWORD *)v121;
                    *(float *)(v119 + 8) = v121[2];
                    *(_QWORD *)v119 = v122;
                    v117 = v118 / 2;
                    if ( v118 <= 1 )
                      goto LABEL_89;
                  }
                }
                *(_DWORD *)v119 = v114;
                *(_DWORD *)(v119 + 4) = v116;
                *(float *)(v119 + 8) = v115;
                v86 = a1[3];
              }
            }
          }
          ++v87;
        }
        while ( v87 < *(_DWORD *)(v86 + 136 * v85) );
      }
      *(_DWORD *)(v86 + 136 * v85 + 108) = a1[21] + 2;
      v57 = a1[3];
      v58 = a1[21];
      v59 = *(_DWORD *)(v57 + 136 * a3 + 108);
    }
    while ( v59 <= v58 );
  }
  if ( v59 <= v58 )
  {
    v147 = 0;
    *a6 = 0;
  }
  else
  {
    v123 = a2;
    v124 = v156;
    v125 = a6;
    v126 = 0;
    v127 = a3;
    if ( a3 != a2 )
    {
      do
      {
        *v124++ = v127;
        ++v126;
        v127 = *(_DWORD *)(v57 + 136 * v127 + 112);
      }
      while ( v127 != a2 && v126 < 0x2000 );
    }
    v128 = v126 + 1;
    *v124 = a2;
    v129 = v126 + 1;
    if ( v126 + 1 >= 1024 )
      v129 = 1024;
    *a6 = v129;
    if ( v129 >= 1 )
    {
      v130 = 0;
      do
      {
        v131 = v125;
        v132 = 17 * v123;
        v133 = 0;
        v134 = v156[v126 - v130];
        *(_DWORD *)(a4 + 4 * v130) = v134;
        v135 = a1[3];
        v136 = *(_DWORD *)(v135 + 8 * v132);
        if ( v136 >= 1 )
        {
          v137 = 0;
          while ( *(_DWORD *)(v135 + 8 * v132 + 40 + 4 * v137) != v134 )
          {
            ++v137;
            v133 = 0;
            if ( v137 >= v136 )
              goto LABEL_107;
          }
          v133 = v137;
        }
LABEL_107:
        v138 = a1[6];
        v125 = v131;
        v139 = *(_QWORD *)(v138 + 36 * *(_DWORD *)(v135 + 8 * v132 + 4 * v133 + 20) + 28);
        v140 = &a5[2 * v130];
        *v140 = *(_QWORD *)(v138 + 36 * *(_DWORD *)(v135 + 8 * v132 + 4 * v133 + 20) + 20);
        v140[1] = v139;
        v123 = *(_DWORD *)(a4 + 4 * v130++);
        v128 = *v131;
      }
      while ( v130 < *v131 );
      if ( v128 > 1 )
      {
        v141 = 1;
        v142 = a5;
        do
        {
          ++v141;
          v143 = v142[3];
          *v142 = v142[2];
          v142[1] = v143;
          v142 += 2;
          v128 = *v131;
        }
        while ( v141 < *v131 );
      }
    }
    v144 = a1[3];
    v145 = &a5[2 * v128 - 2];
    v146 = *(_QWORD *)(v144 + 136 * *(_DWORD *)(a4 + 4 * (v128 - 1)) + 124);
    *v145 = *(_QWORD *)(v144 + 136 * *(_DWORD *)(a4 + 4 * (v128 - 1)) + 116);
    v145[1] = v146;
    return v55 < 10000.0;
  }
  return v147;
}
