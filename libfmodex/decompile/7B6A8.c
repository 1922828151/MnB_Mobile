/*
 * func-name: sub_7B6A8
 * func-address: 0x7b6a8
 * export-type: decompile
 * callers: 0x80324
 * callees: 0x12938, 0x7a7a8, 0x7acbc, 0x9970c, 0x9996c, 0x99bc8, 0x99c80
 */

int __fastcall sub_7B6A8(int a1, float *a2, int a3, int a4, int a5, unsigned int a6)
{
  int v6; // r4
  float *v8; // r8
  unsigned int v10; // r7
  __int16 v11; // r12
  _QWORD *v12; // r11
  int v13; // r12
  _QWORD *v14; // r2
  int v15; // r1
  int v16; // t1
  int v17; // r0
  int v18; // r0
  int v19; // r3
  int v20; // s16
  float v21; // s18
  float v22; // s20
  float v23; // s21
  float v24; // s22
  float v25; // s23
  float v26; // s19
  float v27; // s17
  float v28; // s24
  float v29; // s25
  float v30; // s26
  float v31; // s27
  float v32; // s28
  float v33; // s29
  float v34; // s30
  float v35; // s31
  int v36; // r1
  int v37; // r10
  float *v38; // r12
  _QWORD *v39; // r2
  int v40; // r0
  float v41; // s12
  int v42; // r3
  float v43; // s15
  float v44; // s13
  float *v45; // r7
  int k; // r1
  int v47; // r0
  int v49; // r9
  float *v50; // r1
  int v51; // r0
  unsigned int v52; // r0
  float *v53; // r3
  int v54; // r2
  unsigned int v55; // r1
  float v56; // s0
  float v57; // s1
  float v58; // s2
  float v59; // s3
  float v60; // s12
  float v61; // s4
  float v62; // s5
  float v63; // s6
  float v64; // s7
  float v65; // s10
  float v66; // s11
  float v67; // s13
  float v68; // s14
  float v69; // s15
  float v70; // s9
  bool v71; // zf
  int v72; // r7
  unsigned int v73; // r4
  float *m; // r8
  float v75; // s12
  float v76; // s13
  float v77; // s14
  bool v78; // cc
  int v79; // r3
  __int64 v80; // kr00_8
  __int64 v81; // kr08_8
  __int64 v82; // kr10_8
  __int64 v83; // kr18_8
  __int64 v84; // kr20_8
  __int64 v85; // kr28_8
  __int64 v86; // kr30_8
  float *v87; // r2
  float v88; // s14
  float v89; // s5
  float v90; // s6
  float v91; // s7
  float v92; // s8
  float v93; // s9
  float *v94; // r2
  float v95; // s11
  float v96; // s12
  float v97; // s10
  float v98; // s15
  float v99; // s13
  float v100; // s14
  float v101; // s11
  float v102; // s7
  float v103; // s10
  float v104; // s12
  float v105; // s8
  float v106; // s15
  float v107; // s13
  float v108; // s14
  float v109; // s9
  float v110; // s10
  float v111; // s11
  float v112; // s13
  float v113; // s15
  float *v114; // r1
  int v115; // r0
  char v116; // r3
  float v118; // s12
  float v119; // s13
  float v120; // s14
  float v121; // s15
  float v122; // s6
  float v123; // s7
  float v124; // s8
  float v125; // s9
  float v126; // s11
  unsigned int v127; // r1
  float *v128; // r3
  int v129; // r2
  unsigned int v130; // r0
  float v131; // s10
  float v132; // s11
  float v133; // s12
  float v134; // s13
  float v135; // s14
  float v136; // s15
  float v137; // s2
  float v138; // s3
  float v139; // s4
  float v140; // s5
  float v141; // s6
  float v142; // s7
  float v143; // s9
  char v144; // r3
  float v146; // s15
  int v147; // r0
  float *v148; // r1
  float v149; // s15
  float v150; // s11
  float v151; // s12
  float v152; // s13
  float v153; // s14
  float v154; // s10
  char v155; // r3
  int v157; // r7
  float *v158; // r4
  float *j; // r8
  float v160; // s14
  float v161; // s13
  float v162; // s15
  unsigned int v163; // r1
  float *v164; // r3
  int v165; // r2
  unsigned int v166; // r0
  float v167; // s12
  float v168; // s13
  float v169; // s2
  float v170; // s14
  float v171; // s15
  float v172; // s3
  float v173; // s4
  float v174; // s5
  float v175; // s6
  float v176; // s7
  float v177; // s8
  float v178; // s9
  float v179; // s10
  float v180; // s11
  float v181; // s1
  unsigned int v182; // r4
  int v183; // r7
  float *i; // r8
  float v185; // s14
  float v186; // s15
  float v187; // s10
  float v188; // s11
  float v189; // s12
  float v190; // s13
  float v191; // s9
  unsigned int v192; // [sp+8h] [bp-4D8h]
  float v193; // [sp+8h] [bp-4D8h]
  float v194; // [sp+14h] [bp-4CCh]
  float v195; // [sp+28h] [bp-4B8h]
  float v196; // [sp+2Ch] [bp-4B4h]
  float v197; // [sp+30h] [bp-4B0h]
  float v198; // [sp+34h] [bp-4ACh]
  _QWORD v199[128]; // [sp+48h] [bp-498h] BYREF
  float v200; // [sp+448h] [bp-98h] BYREF
  float v201; // [sp+44Ch] [bp-94h]
  float v202; // [sp+450h] [bp-90h]
  float v203; // [sp+454h] [bp-8Ch]
  float v204; // [sp+458h] [bp-88h] BYREF
  float v205; // [sp+45Ch] [bp-84h]
  int v206; // [sp+460h] [bp-80h]
  float v207; // [sp+464h] [bp-7Ch]
  int v208; // [sp+468h] [bp-78h] BYREF
  float v209; // [sp+46Ch] [bp-74h]
  float v210; // [sp+470h] [bp-70h]
  float v211; // [sp+474h] [bp-6Ch]

  v6 = a3;
  v8 = a2;
  v10 = a6;
  if ( !a3 )
    return 0;
  v11 = *(_WORD *)(a1 + 120);
  if ( v11 )
  {
    if ( a6 >= v11 )
      v49 = v11;
    else
      v49 = a6;
    sub_7A7A8(a1, a2, a3, a4, a5, v49);
    v10 = a6 - v49;
    v8 = (float *)((char *)v8 + v49 * 4 * a4);
    v6 += v49 * 4 * a5;
  }
  if ( !v10 || fabsf(*(float *)(a1 + 124)) < 0.00002 )
    return 0;
  memset(v199, 0, sizeof(v199));
  if ( *(_WORD *)(a1 + 36) )
  {
    v12 = &v199[8 * *(__int16 *)(a1 + 36)];
    v13 = a1 + 60;
    v14 = v199;
    do
    {
      v16 = *(_DWORD *)(v13 + 4);
      v13 += 4;
      v15 = v16;
      if ( v16 )
      {
        v17 = *(__int16 *)(a1 + 38);
        if ( v17 > 0 )
        {
          v18 = 4 * v17;
          v19 = 0;
          do
          {
            *(_DWORD *)((char *)v14 + v19) = *(_DWORD *)(v15 + v19);
            v19 += 4;
          }
          while ( v19 != v18 );
        }
      }
      v14 += 8;
    }
    while ( v14 != v12 );
  }
  v20 = v199[0];
  v21 = *(float *)&v199[8];
  v22 = *(float *)&v199[16];
  v23 = *(float *)&v199[24];
  v24 = *(float *)&v199[32];
  v25 = *(float *)&v199[40];
  v26 = *((float *)v199 + 1);
  v27 = *((float *)&v199[8] + 1);
  v28 = *((float *)&v199[16] + 1);
  v29 = *((float *)&v199[24] + 1);
  v30 = *((float *)&v199[32] + 1);
  v31 = *((float *)&v199[40] + 1);
  v32 = *(float *)&v199[17];
  v33 = *((float *)&v199[25] + 1);
  v34 = *(float *)&v199[34];
  v35 = *((float *)&v199[42] + 1);
  if ( a4 != 2 )
  {
    if ( a4 == 6 )
    {
      v78 = (unsigned int)a5 > 6;
      if ( a5 != 6 )
        v78 = (unsigned int)(a5 - 1) > 1;
      if ( !v78 )
      {
        switch ( a5 )
        {
          case 1:
            v200 = *(float *)v199;
            v147 = v6;
            v201 = *(float *)&v199[8];
            v148 = v8;
            v202 = *(float *)&v199[16];
            v203 = *(float *)&v199[24];
            v204 = *(float *)&v199[32];
            v205 = *(float *)&v199[40];
            v206 = v199[0];
            v207 = *(float *)&v199[8];
            v208 = v199[16];
            v209 = *(float *)&v199[24];
            v210 = *(float *)&v199[32];
            v211 = *(float *)&v199[40];
            while ( 1 )
            {
              v155 = (unsigned __int8)v148 & 0xF;
              v147 += 4;
              if ( ((unsigned __int8)v148 & 0xF) != 0 )
                v155 = 1;
              v148 += 6;
              if ( !v10 || !(v155 & 1) )
                break;
              v149 = *(float *)(v147 - 4);
              v150 = *(v148 - 5);
              v151 = *(v148 - 4);
              v152 = *(v148 - 3);
              v153 = *(v148 - 2);
              --v10;
              v154 = *(v148 - 1) + (float)(v25 * v149);
              *(v148 - 6) = *(v148 - 6) + (float)(*(float *)&v20 * v149);
              *(v148 - 1) = v154;
              *(v148 - 5) = v150 + (float)(v21 * v149);
              *(v148 - 4) = v151 + (float)(v22 * v149);
              *(v148 - 3) = v152 + (float)(v23 * v149);
              *(v148 - 2) = v153 + (float)(v24 * v149);
            }
            sub_9970C(v147 - 4, v148 - 6, v10, &v200, &v204, &v208);
            break;
          case 2:
            if ( fabsf(*((float *)v199 + 1)) >= 0.00002
              || fabsf(*(float *)&v199[8]) >= 0.00002
              || fabsf(*(float *)&v199[16]) >= 0.00002
              || fabsf(*((float *)&v199[16] + 1)) >= 0.00002
              || fabsf(*(float *)&v199[24]) >= 0.00002
              || fabsf(*((float *)&v199[24] + 1)) >= 0.00002
              || fabsf(*(float *)&v199[32]) >= 0.00002
              || fabsf(*((float *)&v199[32] + 1)) >= 0.00002
              || fabsf(*(float *)&v199[40]) >= 0.00002
              || fabsf(*((float *)&v199[40] + 1)) >= 0.00002 )
            {
              v163 = v10 >> 1;
              v164 = v8;
              v165 = v6;
              v166 = v10 >> 1;
              while ( 1 )
              {
                v71 = v166 == 0;
                v164 += 12;
                --v166;
                v165 += 16;
                if ( v71 )
                  break;
                v167 = *(float *)(v165 - 16);
                v168 = *(float *)(v165 - 8);
                v169 = *(v164 - 12) + (float)(*(float *)&v20 * v167);
                v170 = *(float *)(v165 - 12);
                v171 = *(float *)(v165 - 4);
                v172 = *(v164 - 11) + (float)(v21 * v167);
                v173 = *(v164 - 10) + (float)(v22 * v167);
                v174 = *(v164 - 9) + (float)(v23 * v167);
                v175 = *(v164 - 8) + (float)(v24 * v167);
                v176 = *(v164 - 6) + (float)(*(float *)&v20 * v168);
                v177 = *(v164 - 5) + (float)(v21 * v168);
                v178 = *(v164 - 4) + (float)(v22 * v168);
                v179 = *(v164 - 3) + (float)(v23 * v168);
                v180 = *(v164 - 2) + (float)(v24 * v168);
                v181 = (float)(*(v164 - 1) + (float)(v25 * v168)) + (float)(v31 * v171);
                *(v164 - 7) = (float)(*(v164 - 7) + (float)(v25 * v167)) + (float)(v31 * v170);
                *(v164 - 1) = v181;
                *(v164 - 12) = v169 + (float)(v26 * v170);
                *(v164 - 11) = v172 + (float)(v27 * v170);
                *(v164 - 10) = v173 + (float)(v28 * v170);
                *(v164 - 9) = v174 + (float)(v29 * v170);
                *(v164 - 8) = v175 + (float)(v30 * v170);
                *(v164 - 6) = v176 + (float)(v26 * v171);
                *(v164 - 5) = v177 + (float)(v27 * v171);
                *(v164 - 4) = v178 + (float)(v28 * v171);
                *(v164 - 3) = v179 + (float)(v29 * v171);
                *(v164 - 2) = v180 + (float)(v30 * v171);
              }
              v182 = v6 + 16 * v163;
              v183 = v10 & 1;
              for ( i = &v8[12 * v163]; ; *(i - 2) = v190 + (float)(v30 * v186) )
              {
                v71 = v183 == 0;
                i += 6;
                --v183;
                v182 += 8;
                if ( v71 )
                  break;
                v185 = *(float *)(v182 - 8);
                v186 = *(float *)(v182 - 4);
                v187 = *(i - 5) + (float)(v21 * v185);
                v188 = *(i - 4) + (float)(v22 * v185);
                v189 = *(i - 3) + (float)(v23 * v185);
                v190 = *(i - 2) + (float)(v24 * v185);
                v191 = (float)(*(i - 6) + (float)(*(float *)&v20 * v185)) + (float)(v26 * v186);
                *(i - 1) = (float)(*(i - 1) + (float)(v25 * v185)) + (float)(v31 * v186);
                *(i - 6) = v191;
                *(i - 5) = v187 + (float)(v27 * v186);
                *(i - 4) = v188 + (float)(v28 * v186);
                *(i - 3) = v189 + (float)(v29 * v186);
              }
            }
            else
            {
              v127 = v10 >> 2;
              v128 = v8;
              v129 = v6;
              v130 = v10 >> 2;
              while ( 1 )
              {
                v71 = v130 == 0;
                v128 += 24;
                --v130;
                v129 += 32;
                if ( v71 )
                  break;
                v131 = *(v128 - 18);
                v132 = *(v128 - 17);
                v133 = *(v128 - 12);
                v134 = *(v128 - 11);
                v135 = *(v128 - 6);
                v136 = *(v128 - 5);
                v137 = *(float *)(v129 - 24);
                v138 = *(float *)(v129 - 20);
                v139 = *(float *)(v129 - 16);
                v140 = *(float *)(v129 - 12);
                v141 = *(float *)(v129 - 8);
                v142 = *(float *)(v129 - 4);
                v143 = *(v128 - 23) + (float)(v27 * *(float *)(v129 - 28));
                *(v128 - 24) = *(v128 - 24) + (float)(*(float *)&v20 * *(float *)(v129 - 32));
                *(v128 - 23) = v143;
                *(v128 - 18) = v131 + (float)(*(float *)&v20 * v137);
                *(v128 - 17) = v132 + (float)(v27 * v138);
                *(v128 - 12) = v133 + (float)(*(float *)&v20 * v139);
                *(v128 - 11) = v134 + (float)(v27 * v140);
                *(v128 - 6) = v135 + (float)(*(float *)&v20 * v141);
                *(v128 - 5) = v136 + (float)(v27 * v142);
              }
              v157 = v10 & 3;
              v158 = (float *)(v6 + 32 * v127);
              for ( j = &v8[24 * v127]; v157; j += 6 )
              {
                v160 = *j + (float)(*(float *)&v20 * *v158);
                v161 = v158[1];
                --v157;
                v158 += 2;
                v162 = j[1] + (float)(v27 * v161);
                *j = v160;
                j[1] = v162;
              }
            }
            break;
          case 6:
            if ( sub_7ACBC(a1, 6, 6) )
            {
              v79 = 0;
              v80 = v199[9];
              v81 = v199[10];
              v198 = *((float *)&v199[17] + 1);
              v197 = *(float *)&v199[18];
              v82 = v199[1];
              v83 = v199[2];
              v196 = *((float *)&v199[18] + 1);
              v195 = *(float *)&v199[25];
              v84 = v199[26];
              v85 = v199[33];
              v194 = *((float *)&v199[34] + 1);
              v86 = v199[41];
              v193 = *(float *)&v199[42];
              while ( 1 )
              {
                v71 = v79++ == v10;
                if ( v71 )
                  break;
                v87 = (float *)v6;
                v6 += 24;
                v88 = *(float *)(v6 - 20);
                v89 = *v87;
                v90 = *(float *)(v6 - 16);
                v91 = *(float *)(v6 - 12);
                v92 = *(float *)(v6 - 8);
                v93 = *(float *)(v6 - 4);
                v94 = v8;
                v8 += 6;
                v95 = (float)((float)(v27 * v88) + (float)(v21 * v89)) + (float)(*(float *)&v80 * v90);
                v96 = (float)((float)((float)(v28 * v88) + (float)(v22 * v89)) + (float)(v32 * v90))
                    + (float)(v198 * v91);
                v97 = (float)((float)((float)((float)(v26 * v88) + (float)(*(float *)&v20 * v89))
                                    + (float)(*(float *)&v82 * v90))
                            + (float)(*((float *)&v82 + 1) * v91))
                    + (float)(*(float *)&v83 * v92);
                v98 = (float)((float)((float)((float)(v31 * v88) + (float)(v25 * v89)) + (float)(*(float *)&v86 * v90))
                            + (float)(*((float *)&v86 + 1) * v91))
                    + (float)(v193 * v92);
                v99 = (float)((float)((float)((float)(v29 * v88) + (float)(v23 * v89)) + (float)(v195 * v90))
                            + (float)(v33 * v91))
                    + (float)(*(float *)&v84 * v92);
                v100 = (float)((float)((float)((float)(v30 * v88) + (float)(v24 * v89)) + (float)(*(float *)&v85 * v90))
                             + (float)(*((float *)&v85 + 1) * v91))
                     + (float)(v34 * v92);
                v101 = (float)((float)(v95 + (float)(*((float *)&v80 + 1) * v91)) + (float)(*(float *)&v81 * v92))
                     + (float)(*((float *)&v81 + 1) * v93);
                v102 = *(v8 - 5);
                v103 = v97 + (float)(*((float *)&v83 + 1) * v93);
                v104 = (float)(v96 + (float)(v197 * v92)) + (float)(v196 * v93);
                v105 = *(v8 - 4);
                v106 = v98 + (float)(v35 * v93);
                v107 = v99 + (float)(*((float *)&v84 + 1) * v93);
                v108 = v100 + (float)(v194 * v93);
                v109 = *(v8 - 3);
                *(v8 - 6) = *v94 + v103;
                v110 = *(v8 - 2);
                *(v8 - 5) = v102 + v101;
                v111 = *(v8 - 1);
                *(v8 - 4) = v105 + v104;
                *(v8 - 3) = v109 + v107;
                *(v8 - 2) = v110 + v108;
                *(v8 - 1) = v111 + v106;
              }
            }
            else
            {
              v114 = v8;
              v208 = v20;
              v209 = v27;
              v115 = v6;
              v211 = v33;
              v210 = v32;
              v204 = v34;
              v205 = v35;
              v206 = v20;
              v207 = v27;
              v200 = v32;
              v201 = v33;
              v202 = v34;
              v203 = v35;
              while ( 1 )
              {
                v116 = (unsigned __int8)v114 & 0xF;
                v115 += 24;
                if ( ((unsigned __int8)v114 & 0xF) != 0 )
                  v116 = 1;
                v114 += 6;
                if ( !v10 || !(v116 & 1) )
                  break;
                v118 = *(v114 - 4);
                v119 = *(v114 - 3);
                v120 = *(v114 - 2);
                v121 = *(v114 - 1);
                v122 = *(float *)(v115 - 16);
                v123 = *(float *)(v115 - 12);
                v124 = *(float *)(v115 - 8);
                v125 = *(float *)(v115 - 4);
                --v10;
                v126 = *(v114 - 5) + (float)(v27 * *(float *)(v115 - 20));
                *(v114 - 6) = *(v114 - 6) + (float)(*(float *)&v20 * *(float *)(v115 - 24));
                *(v114 - 5) = v126;
                *(v114 - 4) = v118 + (float)(v32 * v122);
                *(v114 - 3) = v119 + (float)(v33 * v123);
                *(v114 - 2) = v120 + (float)(v34 * v124);
                *(v114 - 1) = v121 + (float)(v35 * v125);
              }
              sub_9996C(v115 - 24, v114 - 6, v10, &v208, &v204, &v200);
            }
            break;
        }
        return 0;
      }
    }
    goto LABEL_14;
  }
  if ( (unsigned int)(a5 - 1) > 1 )
  {
LABEL_14:
    v36 = 4 * a5;
    v37 = 0;
    v192 = v10;
    while ( 1 )
    {
      if ( a4 > 0 )
      {
        v38 = v8;
        v39 = v199;
        v40 = 0;
        do
        {
          while ( 1 )
          {
            v41 = *v38++;
            if ( a5 > 0 )
              break;
            ++v40;
            v39 += 8;
            *(v38 - 1) = v41 + 0.0;
            if ( v40 == a4 )
              goto LABEL_22;
          }
          v42 = 0;
          v43 = 0.0;
          do
          {
            v44 = *(float *)((char *)v39 + v42);
            v45 = (float *)(v6 + v42);
            v42 += 4;
            v43 = v43 + (float)(v44 * *v45);
          }
          while ( v42 != v36 );
          ++v40;
          v39 += 8;
          *(v38 - 1) = v43 + v41;
        }
        while ( v40 != a4 );
LABEL_22:
        v8 += a4;
      }
      if ( ++v37 == v192 )
        return 0;
      v6 += v36;
    }
  }
  if ( a5 == 1 )
  {
    for ( k = (int)v8; ((v6 | k) & 0xF) != 0; *(float *)(k - 4) = v113 )
    {
      k += 8;
      v6 += 4;
      if ( !v10 )
      {
        v47 = v6 - 4;
        k -= 8;
        goto LABEL_29;
      }
      v112 = *(float *)(v6 - 4);
      --v10;
      v113 = *(float *)(k - 4) + (float)(v21 * v112);
      *(float *)(k - 8) = *(float *)(k - 8) + (float)(*(float *)&v20 * v112);
    }
    v47 = v6;
LABEL_29:
    sub_99C80(v47, k, v10, v20, v21);
  }
  else if ( fabsf(*((float *)v199 + 1)) >= 0.00002 || fabsf(*(float *)&v199[8]) >= 0.00002 )
  {
    v52 = v10 >> 2;
    v53 = v8;
    v54 = v6;
    v55 = v10 >> 2;
    while ( 1 )
    {
      v71 = v55 == 0;
      v53 += 8;
      --v55;
      v54 += 32;
      if ( v71 )
        break;
      v56 = *(float *)(v54 - 32);
      v57 = *(float *)(v54 - 24);
      v58 = *(float *)(v54 - 16);
      v59 = *(float *)(v54 - 8);
      v60 = *(v53 - 8) + (float)(*(float *)&v20 * v56);
      v61 = *(float *)(v54 - 28);
      v62 = *(float *)(v54 - 20);
      v63 = *(float *)(v54 - 12);
      v64 = *(float *)(v54 - 4);
      v65 = *(v53 - 3) + (float)(v21 * v58);
      v66 = *(v53 - 1) + (float)(v21 * v59);
      v67 = *(v53 - 6) + (float)(*(float *)&v20 * v57);
      v68 = *(v53 - 4) + (float)(*(float *)&v20 * v58);
      v69 = *(v53 - 2) + (float)(*(float *)&v20 * v59);
      v70 = (float)(*(v53 - 5) + (float)(v21 * v57)) + (float)(v27 * v62);
      *(v53 - 7) = (float)(*(v53 - 7) + (float)(v21 * v56)) + (float)(v27 * v61);
      *(v53 - 5) = v70;
      *(v53 - 3) = v65 + (float)(v27 * v63);
      *(v53 - 1) = v66 + (float)(v27 * v64);
      *(v53 - 8) = v60 + (float)(v26 * v61);
      *(v53 - 6) = v67 + (float)(v26 * v62);
      *(v53 - 4) = v68 + (float)(v26 * v63);
      *(v53 - 2) = v69 + (float)(v26 * v64);
    }
    v72 = v10 & 3;
    v73 = v6 + 32 * v52;
    for ( m = &v8[8 * v52]; ; *(m - 1) = v77 )
    {
      v71 = v72 == 0;
      m += 2;
      --v72;
      v73 += 8;
      if ( v71 )
        break;
      v75 = *(float *)(v73 - 8);
      v76 = *(float *)(v73 - 4);
      v77 = (float)(*(m - 1) + (float)(v21 * v75)) + (float)(v27 * v76);
      *(m - 2) = (float)(*(m - 2) + (float)(*(float *)&v20 * v75)) + (float)(v26 * v76);
    }
  }
  else
  {
    v50 = v8;
    v51 = v6;
    while ( 1 )
    {
      v144 = (unsigned __int8)v50 & 0xF;
      v51 += 8;
      if ( ((unsigned __int8)v50 & 0xF) != 0 )
        v144 = 1;
      v50 += 2;
      if ( !v10 || !(v144 & 1) )
        break;
      --v10;
      v146 = *(v50 - 1) + (float)(v27 * *(float *)(v51 - 4));
      *(v50 - 2) = *(v50 - 2) + (float)(*(float *)&v20 * *(float *)(v51 - 8));
      *(v50 - 1) = v146;
    }
    sub_99BC8(v51 - 8, (int)(v50 - 2), v10, v20, v27);
  }
  return 0;
}
