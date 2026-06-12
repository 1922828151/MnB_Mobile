/*
 * func-name: sub_900B0
 * func-address: 0x900b0
 * export-type: decompile
 * callers: 0x8c95c, 0x8eff8, 0x946e4
 * callees: none
 */

unsigned int *__fastcall sub_900B0(float *a1, int a2, int a3, int a4, unsigned int *a5, _QWORD *a6, int a7)
{
  unsigned int *result; // r0
  float *v8; // r6
  char *v9; // r3
  float v10; // s12
  float v11; // s9
  float v12; // s7
  float v13; // s10
  float v14; // s11
  float v15; // s8
  float v16; // s6
  float v17; // s15
  float v18; // s14
  float v19; // s11
  float *v20; // r9
  float *v21; // r4
  int v22; // r3
  float v23; // s6
  unsigned int v24; // r12
  unsigned int v25; // r6
  float *v26; // r8
  float *v27; // r7
  float *v28; // r10
  int v29; // r5
  int v30; // r12
  float *v31; // r6
  float *v32; // r5
  float *v33; // r12
  bool v34; // zf
  float *v35; // r11
  float *v36; // r5
  int v37; // r4
  float v38; // s6
  unsigned int v39; // r12
  int v40; // r3
  float v41; // s12
  float v42; // s10
  float v43; // s9
  float v44; // s11
  float v45; // s5
  float v46; // s8
  float *v47; // r9
  float *v48; // r4
  int v49; // r3
  float v50; // s6
  unsigned int v51; // r12
  int v52; // r7
  int v53; // r10
  int v54; // r5
  int v55; // r6
  float v56; // s12
  int v57; // r12
  float v58; // s10
  float v59; // s9
  float v60; // s11
  float v61; // s5
  float v62; // s8
  float *v63; // r7
  int v64; // r3
  float v65; // s6
  unsigned int v66; // r6
  unsigned int v67; // r12
  unsigned int v68; // r8
  int v69; // r5
  unsigned __int8 *v70; // r6
  int v71; // s14
  float v72; // s10
  int v73; // s15
  int v74; // r5
  int v75; // r12
  unsigned __int8 *v76; // r4
  float v77; // s12
  float v78; // s8
  float v79; // s11
  float v80; // s5
  float v81; // s9
  float *v82; // r9
  float *v83; // r4
  int v84; // r3
  float v85; // s5
  unsigned int v86; // r12
  unsigned int v87; // r6
  int v88; // r8
  int v89; // r7
  int v90; // r10
  int v91; // r5
  int v92; // r12
  float v93; // s12
  int v94; // r6
  float v95; // s9
  float v96; // s8
  float v97; // s10
  float v98; // s11
  float v99; // s7
  float *v100; // r12
  unsigned int v101; // r3
  float v102; // s13
  float v103; // s9
  float v104; // s8
  float v105; // s10
  float v106; // s12
  float v107; // s7
  float v108; // s20
  float v109; // s15
  float v110; // s14
  float v111; // s12
  float *v112; // r12
  unsigned int v113; // r3
  float v114; // s12
  float v115; // s9
  float v116; // s7
  float v117; // s10
  float v118; // s11
  float v119; // s8
  float v120; // s6
  float v121; // s15
  float v122; // s14
  float v123; // s11
  unsigned int v124; // r3
  unsigned int v125; // r12
  unsigned int v126; // r1
  float v127; // s9
  float v128; // s12
  float v129; // s7
  float v130; // s10
  float v131; // s11
  float v132; // s8
  float v133; // s6
  float v134; // s15
  float v135; // s14
  float v136; // s11
  float *v137; // r12
  __int16 *v138; // r4
  float v139; // s12
  float v140; // s9
  float v141; // s7
  float v142; // s10
  float v143; // s11
  float v144; // s8
  float v145; // s6
  float v146; // s15
  float v147; // s14
  float v148; // s11
  unsigned int v149; // [sp+0h] [bp-50h]
  unsigned int v150; // [sp+4h] [bp-4Ch]
  int v151; // [sp+8h] [bp-48h]

  v151 = a2;
  result = a5;
  switch ( a4 )
  {
    case 1:
      if ( a7 == 1 )
      {
        if ( a2 )
        {
          v8 = a1;
          do
          {
            v9 = (char *)(a3 + a5[1]);
            v10 = (float)*v9 * 0.0078125;
            v11 = (float)v9[1] * 0.0078125;
            v12 = (float)v9[2] * 0.0078125;
            v13 = (float)*(v9 - 1) * 0.0078125;
            v14 = (float)v9[3] * 0.0078125;
            v15 = (float)*(v9 - 2) * 0.0078125;
            v16 = (float)((float)((float)(v11 - v10) * 50.0) + (float)((float)(v13 - v12) * 25.0))
                + (float)((float)(v14 - v15) * 5.0);
            v17 = (float)((float)((float)((float)(v11 * 66.0) + (float)(v10 * -70.0)) + (float)(v12 * -33.0))
                        + (float)(v13 * 39.0))
                + (float)(v14 * 7.0);
            v18 = (float)((float)((float)((float)((float)(v10 * 126.0) + (float)(v11 * -124.0)) + (float)(v12 * 61.0))
                                + (float)(v13 * -64.0))
                        + (float)(v14 * -12.0))
                + (float)(v15 * 13.0);
            v19 = (float)*a5 * 2.3283e-10;
            *v8++ = v10
                  + (float)((float)(v19 * 0.041667)
                          * (float)((float)((float)((float)(v15 - v12) + (float)(v15 - v12))
                                          + (float)((float)(v11 - v13) * 16.0))
                                  + (float)((float)((float)((float)((float)((float)(v10 * -30.0) - v12)
                                                                  + (float)((float)(v11 + v13) * 16.0))
                                                          - v15)
                                                  + (float)((float)((float)(v17 + (float)(v15 * -9.0))
                                                                  + (float)((float)(v18 + (float)(v16 * v19)) * v19))
                                                          * v19))
                                          * v19)));
            --a2;
            *(_QWORD *)a5 += *a6;
          }
          while ( a2 );
        }
      }
      else if ( a2 )
      {
        v35 = a1;
        do
        {
          if ( a7 > 0 )
          {
            v36 = v35;
            v37 = 0;
            v38 = (float)*a5 * 2.3283e-10;
            do
            {
              v39 = a5[1];
              v40 = a3 + v37++;
              v41 = (float)*(char *)(v40 + v39 * a7) * 0.0078125;
              v42 = (float)*(char *)(v40 + a7 + v39 * a7) * 0.0078125;
              v43 = (float)*(char *)(v40 + (v39 + 2) * a7) * 0.0078125;
              v44 = (float)*(char *)(v40 + (v39 - 1) * a7) * 0.0078125;
              v45 = (float)*(char *)(v40 + (v39 + 3) * a7) * 0.0078125;
              v46 = (float)*(char *)(v40 + (v39 - 2) * a7) * 0.0078125;
              *v36++ = v41
                     + (float)((float)((float)((float)((float)(v46 - v43) + (float)(v46 - v43))
                                             + (float)((float)(v42 - v44) * 16.0))
                                     + (float)((float)((float)((float)((float)((float)(v41 * -30.0) - v46)
                                                                     + (float)((float)(v42 + v44) * 16.0))
                                                             - v43)
                                                     + (float)((float)((float)((float)((float)((float)((float)((float)(v42 * 66.0) + (float)(v41 * -70.0)) + (float)(v43 * -33.0))
                                                                                             + (float)(v44 * 39.0))
                                                                                     + (float)(v45 * 7.0))
                                                                             + (float)(v46 * -9.0))
                                                                     + (float)((float)((float)((float)((float)((float)((float)((float)(v41 * 126.0) + (float)(v42 * -124.0)) + (float)(v43 * 61.0)) + (float)(v44 * -64.0)) + (float)(v45 * -12.0))
                                                                                             + (float)(v46 * 13.0))
                                                                                     + (float)((float)((float)((float)((float)(v42 - v41) * 50.0) + (float)((float)(v44 - v43) * 25.0)) + (float)((float)(v45 - v46) * 5.0))
                                                                                             * v38))
                                                                             * v38))
                                                             * v38))
                                             * v38))
                             * (float)(v38 * 0.041667));
            }
            while ( v37 != a7 );
            v35 += a7;
          }
          v34 = v151-- == 1;
          *(_QWORD *)a5 += *a6;
        }
        while ( !v34 );
      }
      break;
    case 2:
      if ( a7 == 1 )
      {
        if ( a2 )
        {
          v137 = a1;
          do
          {
            v138 = (__int16 *)(a3 + 2 * a5[1]);
            v139 = (float)*v138 * 0.000030518;
            v140 = (float)v138[1] * 0.000030518;
            v141 = (float)v138[2] * 0.000030518;
            v142 = (float)*(v138 - 1) * 0.000030518;
            v143 = (float)v138[3] * 0.000030518;
            v144 = (float)*(v138 - 2) * 0.000030518;
            v145 = (float)((float)((float)(v140 - v139) * 50.0) + (float)((float)(v142 - v141) * 25.0))
                 + (float)((float)(v143 - v144) * 5.0);
            v146 = (float)((float)((float)((float)(v140 * 66.0) + (float)(v139 * -70.0)) + (float)(v141 * -33.0))
                         + (float)(v142 * 39.0))
                 + (float)(v143 * 7.0);
            v147 = (float)((float)((float)((float)((float)(v139 * 126.0) + (float)(v140 * -124.0)) + (float)(v141 * 61.0))
                                 + (float)(v142 * -64.0))
                         + (float)(v143 * -12.0))
                 + (float)(v144 * 13.0);
            v148 = (float)*a5 * 2.3283e-10;
            *v137++ = v139
                    + (float)((float)(v148 * 0.041667)
                            * (float)((float)((float)((float)(v144 - v141) + (float)(v144 - v141))
                                            + (float)((float)(v140 - v142) * 16.0))
                                    + (float)((float)((float)((float)((float)((float)(v139 * -30.0) - v141)
                                                                    + (float)((float)(v140 + v142) * 16.0))
                                                            - v144)
                                                    + (float)((float)((float)(v146 + (float)(v144 * -9.0))
                                                                    + (float)((float)(v147 + (float)(v145 * v148)) * v148))
                                                            * v148))
                                            * v148)));
            --a2;
            *(_QWORD *)a5 += *a6;
          }
          while ( a2 );
        }
      }
      else if ( a2 )
      {
        v47 = a1;
        do
        {
          if ( a7 > 0 )
          {
            v48 = v47;
            v49 = 0;
            v50 = (float)*a5 * 2.3283e-10;
            do
            {
              v51 = a5[1];
              v52 = *(__int16 *)(a3 + 2 * (a7 + v51 * a7 + v49));
              v53 = *(__int16 *)(a3 + 2 * (v49 + (v51 + 2) * a7));
              v54 = v49 + (v51 + 3) * a7;
              v55 = *(__int16 *)(a3 + 2 * (v49 + (v51 - 1) * a7));
              v56 = (float)*(__int16 *)(a3 + 2 * (v49 + v51 * a7)) * 0.000030518;
              v57 = v49 + (v51 - 2) * a7;
              ++v49;
              v58 = (float)v52 * 0.000030518;
              v59 = (float)v53 * 0.000030518;
              v60 = (float)v55 * 0.000030518;
              v61 = (float)*(__int16 *)(a3 + 2 * v54) * 0.000030518;
              v62 = (float)*(__int16 *)(a3 + 2 * v57) * 0.000030518;
              *v48++ = v56
                     + (float)((float)((float)((float)((float)(v62 - v59) + (float)(v62 - v59))
                                             + (float)((float)(v58 - v60) * 16.0))
                                     + (float)((float)((float)((float)((float)((float)(v56 * -30.0) - v62)
                                                                     + (float)((float)(v58 + v60) * 16.0))
                                                             - v59)
                                                     + (float)((float)((float)((float)((float)((float)((float)((float)(v58 * 66.0) + (float)(v56 * -70.0)) + (float)(v59 * -33.0))
                                                                                             + (float)(v60 * 39.0))
                                                                                     + (float)(v61 * 7.0))
                                                                             + (float)(v62 * -9.0))
                                                                     + (float)((float)((float)((float)((float)((float)((float)((float)(v56 * 126.0) + (float)(v58 * -124.0)) + (float)(v59 * 61.0)) + (float)(v60 * -64.0)) + (float)(v61 * -12.0))
                                                                                             + (float)(v62 * 13.0))
                                                                                     + (float)((float)((float)((float)((float)(v58 - v56) * 50.0) + (float)((float)(v60 - v59) * 25.0)) + (float)((float)(v61 - v62) * 5.0))
                                                                                             * v50))
                                                                             * v50))
                                                             * v50))
                                             * v50))
                             * (float)(v50 * 0.041667));
            }
            while ( v49 != a7 );
            v47 += a7;
          }
          v34 = v151-- == 1;
          *(_QWORD *)a5 += *a6;
        }
        while ( !v34 );
      }
      break;
    case 3:
      if ( a7 == 1 )
      {
        if ( a2 )
        {
          do
          {
            v124 = a5[1];
            v125 = v124 + 1;
            v126 = v124 - 1;
            v124 *= 3;
            v127 = (float)(((*(unsigned __int8 *)(a3 + 3 * v125) << 8)
                          | (*(unsigned __int8 *)(a3 + 3 * v125 + 1) << 16)
                          | (*(unsigned __int8 *)(a3 + 3 * v125 + 2) << 24)) >> 8)
                 * 0.00000011921;
            v128 = (float)(((*(unsigned __int8 *)(a3 + v124) << 8)
                          | (*(unsigned __int8 *)(a3 + v124 + 1) << 16)
                          | (*(unsigned __int8 *)(a3 + v124 + 2) << 24)) >> 8)
                 * 0.00000011921;
            v129 = (float)(((*(unsigned __int8 *)(a3 + v124 + 6) << 8)
                          | (*(unsigned __int8 *)(a3 + v124 + 6 + 1) << 16)
                          | (*(unsigned __int8 *)(a3 + v124 + 6 + 2) << 24)) >> 8)
                 * 0.00000011921;
            v130 = (float)(((*(unsigned __int8 *)(a3 + 3 * v126) << 8)
                          | (*(unsigned __int8 *)(a3 + 3 * v126 + 1) << 16)
                          | (*(unsigned __int8 *)(a3 + 3 * v126 + 2) << 24)) >> 8)
                 * 0.00000011921;
            v131 = (float)(((*(unsigned __int8 *)(a3 + v124 + 9) << 8)
                          | (*(unsigned __int8 *)(a3 + v124 + 9 + 1) << 16)
                          | (*(unsigned __int8 *)(a3 + v124 + 9 + 2) << 24)) >> 8)
                 * 0.00000011921;
            v132 = (float)(((*(unsigned __int8 *)(a3 + v124 - 6) << 8)
                          | (*(unsigned __int8 *)(a3 + v124 - 6 + 1) << 16)
                          | (*(unsigned __int8 *)(a3 + v124 - 6 + 2) << 24)) >> 8)
                 * 0.00000011921;
            v133 = (float)((float)((float)(v127 - v128) * 50.0) + (float)((float)(v130 - v129) * 25.0))
                 + (float)((float)(v131 - v132) * 5.0);
            v134 = (float)((float)((float)((float)(v128 * -70.0) + (float)(v127 * 66.0)) + (float)(v129 * -33.0))
                         + (float)(v130 * 39.0))
                 + (float)(v131 * 7.0);
            v135 = (float)((float)((float)((float)((float)(v127 * -124.0) + (float)(v128 * 126.0)) + (float)(v129 * 61.0))
                                 + (float)(v130 * -64.0))
                         + (float)(v131 * -12.0))
                 + (float)(v132 * 13.0);
            v136 = (float)*a5 * 2.3283e-10;
            *a1++ = v128
                  + (float)((float)(v136 * 0.041667)
                          * (float)((float)((float)((float)(v132 - v129) + (float)(v132 - v129))
                                          + (float)((float)(v127 - v130) * 16.0))
                                  + (float)((float)((float)((float)((float)((float)(v128 * -30.0) - v129)
                                                                  + (float)((float)(v127 + v130) * 16.0))
                                                          - v132)
                                                  + (float)((float)((float)(v134 + (float)(v132 * -9.0))
                                                                  + (float)((float)(v135 + (float)(v133 * v136)) * v136))
                                                          * v136))
                                          * v136)));
            --v151;
            *(_QWORD *)a5 += *a6;
          }
          while ( v151 );
        }
      }
      else if ( a2 )
      {
        do
        {
          if ( a7 > 0 )
          {
            v63 = a1;
            v64 = 0;
            v65 = (float)*a5 * 2.3283e-10;
            do
            {
              v66 = a5[1];
              v67 = v66 + 2;
              v150 = v66 + 3;
              v68 = v66 - 1;
              v69 = v64 + v66 * a7;
              v149 = v66 - 2;
              v70 = (unsigned __int8 *)(a3 + 3 * (a7 + v66 * a7 + v64));
              v71 = ((*(unsigned __int8 *)(a3 + 3 * v69) << 8)
                   | (*(unsigned __int8 *)(a3 + 3 * v69 + 1) << 16)
                   | (*(unsigned __int8 *)(a3 + 3 * v69 + 2) << 24)) >> 8;
              v72 = (float)(((*v70 << 8) | (v70[1] << 16) | (v70[2] << 24)) >> 8) * 0.00000011921;
              v73 = ((*(unsigned __int8 *)(a3 + 3 * (v64 + v67 * a7)) << 8)
                   | (*(unsigned __int8 *)(a3 + 3 * (v64 + v67 * a7) + 1) << 16)
                   | (*(unsigned __int8 *)(a3 + 3 * (v64 + v67 * a7) + 2) << 24)) >> 8;
              v74 = v64 + v150 * a7;
              v75 = v64 + v149 * a7;
              v76 = (unsigned __int8 *)(a3 + 3 * (v64 + v68 * a7));
              ++v64;
              v77 = (float)v71 * 0.00000011921;
              v78 = (float)v73 * 0.00000011921;
              v79 = (float)(((*v76 << 8) | (v76[1] << 16) | (v76[2] << 24)) >> 8) * 0.00000011921;
              v80 = (float)(((*(unsigned __int8 *)(a3 + 3 * v74) << 8)
                           | (*(unsigned __int8 *)(a3 + 3 * v74 + 1) << 16)
                           | (*(unsigned __int8 *)(a3 + 3 * v74 + 2) << 24)) >> 8)
                  * 0.00000011921;
              v81 = (float)(((*(unsigned __int8 *)(a3 + 3 * v75) << 8)
                           | (*(unsigned __int8 *)(a3 + 3 * v75 + 1) << 16)
                           | (*(unsigned __int8 *)(a3 + 3 * v75 + 2) << 24)) >> 8)
                  * 0.00000011921;
              *v63++ = v77
                     + (float)((float)((float)((float)((float)(v81 - v78) + (float)(v81 - v78))
                                             + (float)((float)(v72 - v79) * 16.0))
                                     + (float)((float)((float)((float)((float)((float)(v77 * -30.0) - v78)
                                                                     + (float)((float)(v72 + v79) * 16.0))
                                                             - v81)
                                                     + (float)((float)((float)((float)((float)((float)((float)((float)(v77 * -70.0) + (float)(v72 * 66.0)) + (float)(v78 * -33.0))
                                                                                             + (float)(v79 * 39.0))
                                                                                     + (float)(v80 * 7.0))
                                                                             + (float)(v81 * -9.0))
                                                                     + (float)((float)((float)((float)((float)((float)((float)((float)(v72 * -124.0) + (float)(v77 * 126.0)) + (float)(v78 * 61.0)) + (float)(v79 * -64.0)) + (float)(v80 * -12.0))
                                                                                             + (float)(v81 * 13.0))
                                                                                     + (float)((float)((float)((float)((float)(v72 - v77) * 50.0) + (float)((float)(v79 - v78) * 25.0)) + (float)((float)(v80 - v81) * 5.0))
                                                                                             * v65))
                                                                             * v65))
                                                             * v65))
                                             * v65))
                             * (float)(v65 * 0.041667));
            }
            while ( v64 != a7 );
            a1 += a7;
          }
          v34 = v151-- == 1;
          *(_QWORD *)a5 += *a6;
        }
        while ( !v34 );
      }
      break;
    case 4:
      if ( a7 == 1 )
      {
        if ( a2 )
        {
          v112 = a1;
          do
          {
            v113 = a5[1];
            v114 = (float)*(int *)(a3 + 4 * v113) * 4.6566e-10;
            v115 = (float)*(int *)(a3 + 4 * (v113 + 1)) * 4.6566e-10;
            v116 = (float)*(int *)(a3 + 4 * (v113 + 2)) * 4.6566e-10;
            v117 = (float)*(int *)(a3 + 4 * (v113 - 1)) * 4.6566e-10;
            v118 = (float)*(int *)(a3 + 4 * (v113 + 3)) * 4.6566e-10;
            v119 = (float)*(int *)(a3 + 4 * (v113 - 2)) * 4.6566e-10;
            v120 = (float)((float)((float)(v115 - v114) * 50.0) + (float)((float)(v117 - v116) * 25.0))
                 + (float)((float)(v118 - v119) * 5.0);
            v121 = (float)((float)((float)((float)(v115 * 66.0) + (float)(v114 * -70.0)) + (float)(v116 * -33.0))
                         + (float)(v117 * 39.0))
                 + (float)(v118 * 7.0);
            v122 = (float)((float)((float)((float)((float)(v114 * 126.0) + (float)(v115 * -124.0)) + (float)(v116 * 61.0))
                                 + (float)(v117 * -64.0))
                         + (float)(v118 * -12.0))
                 + (float)(v119 * 13.0);
            v123 = (float)*a5 * 2.3283e-10;
            *v112++ = v114
                    + (float)((float)(v123 * 0.041667)
                            * (float)((float)((float)((float)(v119 - v116) + (float)(v119 - v116))
                                            + (float)((float)(v115 - v117) * 16.0))
                                    + (float)((float)((float)((float)((float)((float)(v114 * -30.0) - v116)
                                                                    + (float)((float)(v115 + v117) * 16.0))
                                                            - v119)
                                                    + (float)((float)((float)(v121 + (float)(v119 * -9.0))
                                                                    + (float)((float)(v122 + (float)(v120 * v123)) * v123))
                                                            * v123))
                                            * v123)));
            --a2;
            *(_QWORD *)a5 += *a6;
          }
          while ( a2 );
        }
      }
      else if ( a2 )
      {
        v82 = a1;
        do
        {
          if ( a7 > 0 )
          {
            v83 = v82;
            v84 = 0;
            v85 = (float)*a5 * 2.3283e-10;
            do
            {
              v86 = a5[1];
              v87 = v86 - 1;
              v88 = *(_DWORD *)(a3 + 4 * (v84 + v86 * a7));
              v89 = *(_DWORD *)(a3 + 4 * (a7 + v86 * a7 + v84));
              v90 = *(_DWORD *)(a3 + 4 * (v84 + (v86 + 2) * a7));
              v91 = v84 + (v86 + 3) * a7;
              v92 = v84 + (v86 - 2) * a7;
              v93 = (float)v88 * 4.6566e-10;
              v94 = *(_DWORD *)(a3 + 4 * (v84 + v87 * a7));
              ++v84;
              v95 = (float)v89 * 4.6566e-10;
              v96 = (float)v90 * 4.6566e-10;
              v97 = (float)v94 * 4.6566e-10;
              v98 = (float)*(int *)(a3 + 4 * v91) * 4.6566e-10;
              v99 = (float)*(int *)(a3 + 4 * v92) * 4.6566e-10;
              *v83++ = v93
                     + (float)((float)((float)((float)((float)(v99 - v96) + (float)(v99 - v96))
                                             + (float)((float)(v95 - v97) * 16.0))
                                     + (float)((float)((float)((float)((float)((float)(v93 * -30.0) - v96) - v99)
                                                             + (float)((float)(v95 + v97) * 16.0))
                                                     + (float)((float)((float)((float)((float)((float)((float)((float)(v95 * 66.0) + (float)(v93 * -70.0)) + (float)(v96 * -33.0))
                                                                                             + (float)(v97 * 39.0))
                                                                                     + (float)(v98 * 7.0))
                                                                             + (float)(v99 * -9.0))
                                                                     + (float)((float)((float)((float)((float)((float)((float)((float)(v93 * 126.0) + (float)(v95 * -124.0)) + (float)(v96 * 61.0)) + (float)(v97 * -64.0)) + (float)(v98 * -12.0))
                                                                                             + (float)(v99 * 13.0))
                                                                                     + (float)((float)((float)((float)((float)(v95 - v93) * 50.0) + (float)((float)(v97 - v96) * 25.0)) + (float)((float)(v98 - v99) * 5.0))
                                                                                             * v85))
                                                                             * v85))
                                                             * v85))
                                             * v85))
                             * (float)(v85 * 0.041667));
            }
            while ( v84 != a7 );
            v82 += a7;
          }
          v34 = v151-- == 1;
          *(_QWORD *)a5 += *a6;
        }
        while ( !v34 );
      }
      break;
    case 5:
      if ( a7 == 1 )
      {
        if ( a2 )
        {
          v100 = a1;
          do
          {
            v101 = a5[1];
            v102 = *(float *)(a3 + 4 * v101);
            v103 = *(float *)(a3 + 4 * (v101 + 1));
            v104 = *(float *)(a3 + 4 * (v101 + 2));
            v105 = *(float *)(a3 + 4 * (v101 - 1));
            v106 = *(float *)(a3 + 4 * (v101 + 3));
            v107 = *(float *)(a3 + 4 * (v101 - 2));
            v108 = v106 - v107;
            v109 = (float)((float)((float)((float)(v103 * 66.0) + (float)(v102 * -70.0)) + (float)(v104 * -33.0))
                         + (float)(v105 * 39.0))
                 + (float)(v106 * 7.0);
            v110 = (float)((float)((float)((float)((float)(v102 * 126.0) + (float)(v103 * -124.0)) + (float)(v104 * 61.0))
                                 + (float)(v105 * -64.0))
                         + (float)(v106 * -12.0))
                 + (float)(v107 * 13.0);
            v111 = (float)*a5 * 2.3283e-10;
            *v100++ = v102
                    + (float)((float)(v111 * 0.041667)
                            * (float)((float)((float)((float)(v107 - v104) + (float)(v107 - v104))
                                            + (float)((float)(v103 - v105) * 16.0))
                                    + (float)((float)((float)((float)((float)((float)(v102 * -30.0) - v107) - v104)
                                                            + (float)((float)(v103 + v105) * 16.0))
                                                    + (float)((float)((float)(v109 + (float)(v107 * -9.0))
                                                                    + (float)((float)(v110
                                                                                    + (float)((float)((float)((float)((float)(v103 - v102) * 50.0) + (float)((float)(v105 - v104) * 25.0)) + (float)(v108 * 5.0))
                                                                                            * v111))
                                                                            * v111))
                                                            * v111))
                                            * v111)));
            --a2;
            *(_QWORD *)a5 += *a6;
          }
          while ( a2 );
        }
      }
      else if ( a2 )
      {
        v20 = a1;
        do
        {
          if ( a7 > 0 )
          {
            v21 = v20;
            v22 = 0;
            v23 = (float)*a5 * 2.3283e-10;
            do
            {
              v24 = a5[1];
              v25 = v24 - 1;
              v26 = (float *)(a3 + 4 * (v22 + v24 * a7));
              v27 = (float *)(a3 + 4 * (a7 + v24 * a7 + v22));
              v28 = (float *)(a3 + 4 * (v22 + (v24 + 2) * a7));
              v29 = v22 + (v24 + 3) * a7;
              v30 = v22 + (v24 - 2) * a7;
              v31 = (float *)(a3 + 4 * (v22 + v25 * a7));
              ++v22;
              v32 = (float *)(a3 + 4 * v29);
              v33 = (float *)(a3 + 4 * v30);
              *v21++ = *v26
                     + (float)((float)((float)((float)((float)(*v33 - *v28) + (float)(*v33 - *v28))
                                             + (float)((float)(*v27 - *v31) * 16.0))
                                     + (float)((float)((float)((float)((float)((float)(*v26 * -30.0) - *v28) - *v33)
                                                             + (float)((float)(*v27 + *v31) * 16.0))
                                                     + (float)((float)((float)((float)((float)((float)((float)((float)(*v27 * 66.0) + (float)(*v26 * -70.0)) + (float)(*v28 * -33.0))
                                                                                             + (float)(*v31 * 39.0))
                                                                                     + (float)(*v32 * 7.0))
                                                                             + (float)(*v33 * -9.0))
                                                                     + (float)((float)((float)((float)((float)((float)((float)((float)(*v26 * 126.0) + (float)(*v27 * -124.0)) + (float)(*v28 * 61.0)) + (float)(*v31 * -64.0)) + (float)(*v32 * -12.0))
                                                                                             + (float)(*v33 * 13.0))
                                                                                     + (float)((float)((float)((float)((float)(*v27 - *v26) * 50.0) + (float)((float)(*v31 - *v28) * 25.0)) + (float)((float)(*v32 - *v33) * 5.0))
                                                                                             * v23))
                                                                             * v23))
                                                             * v23))
                                             * v23))
                             * (float)(v23 * 0.041667));
            }
            while ( v22 != a7 );
            v20 += a7;
          }
          v34 = v151-- == 1;
          *(_QWORD *)a5 += *a6;
        }
        while ( !v34 );
      }
      break;
    default:
      return result;
  }
  return result;
}
