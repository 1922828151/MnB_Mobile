/*
 * func-name: _ZN11rglSkeleton20setup_frames_dynamicEv
 * func-address: 0x2086e0
 * export-type: decompile
 * callers: 0x5aa70, 0x6e0a4, 0x820a4, 0x839bc, 0x8a2a0, 0x8c3c0, 0x8edc4, 0x8fac0, 0x9b918, 0x9eaac, 0x9f26c, 0x9f46c, 0xa12c4, 0xa588c, 0xa5c94, 0xa64d4, 0xa954c, 0xd2aec, 0xd46c8, 0xd4dd0, 0xeafb4, 0xf8ac0, 0xff188, 0x2096cc, 0x2d69a0
 * callees: 0x516b8, 0x6e824, 0x2095b0, 0x20ac20, 0x20aed0
 */

int __fastcall rglSkeleton::setup_frames_dynamic(rglSkeleton *this)
{
  float v1; // s0
  float v2; // s23
  float v3; // s25
  float v4; // s27
  _QWORD *v6; // r0
  __int64 v7; // d17
  int v8; // r1
  int v9; // r3
  int v10; // r2
  int v11; // r7
  int v12; // r6
  float v13; // s2
  int v14; // r3
  float v15; // s18
  int v16; // r11
  float *v17; // r0
  float v18; // s26
  int v19; // r2
  int v20; // r7
  int v21; // r0
  unsigned int v22; // r3
  int v23; // r6
  int v24; // r11
  int v25; // r7
  float v26; // s28
  float v27; // s16
  float v28; // s30
  float v29; // s22
  int v30; // r1
  float v31; // s8
  int v32; // r5
  float v33; // r0
  float v34; // s2
  float v35; // s0
  float v36; // s4
  float v37; // s6
  float *v38; // r1
  float v39; // s10
  float v40; // s1
  float v41; // s3
  float v42; // s14
  float v43; // s5
  float v44; // s12
  float v45; // s7
  float v46; // s16
  float v47; // s8
  float v48; // s20
  float v49; // s22
  float v50; // s15
  float v51; // s7
  float v52; // s13
  float v53; // s12
  int v54; // r1
  float v55; // s8
  float *v56; // r0
  float v57; // s6
  float v58; // s4
  float v59; // s2
  float v60; // s0
  int v61; // r2
  int v62; // r3
  int v63; // r0
  float *v64; // r1
  int v65; // r7
  _QWORD *v66; // r0
  __int64 v67; // d17
  float *v68; // r2
  float v69; // s14
  float v70; // s12
  float v71; // s10
  float v72; // s4
  float v73; // s6
  float v74; // s2
  float v75; // s0
  float v76; // s8
  float *v77; // r0
  float v78; // s4
  float v79; // s2
  float v80; // s10
  float v81; // s0
  float v82; // s6
  float v83; // s3
  float v84; // s14
  float v85; // s7
  float v86; // s1
  float v87; // s9
  float v88; // s10
  float v89; // s8
  float v90; // s0
  float v91; // s4
  int v92; // r1
  float *v93; // r0
  float v94; // s10
  float v95; // s0
  float v96; // s2
  float *v97; // r0
  float v98; // s4
  int v99; // r2
  int v100; // r0
  _QWORD *v101; // r5
  int v102; // r3
  __int64 *v103; // r3
  __int64 v104; // d16
  __int64 v105; // d17
  __int64 *v106; // r2
  _QWORD *v107; // r0
  __int64 v108; // d23
  __int64 v109; // d18
  __int64 v110; // d19
  __int64 v111; // d20
  __int64 v112; // d21
  __int64 v113; // d20
  __int64 v114; // d21
  __int64 v115; // d16
  __int64 v116; // d17
  __int64 v117; // d18
  __int64 v118; // d19
  __int64 v119; // d23
  int v120; // r0
  float v121; // s7
  float v122; // s11
  float v123; // s1
  float v124; // s3
  float v125; // s24
  float v126; // s0
  float v127; // s10
  float v128; // s8
  float v129; // s5
  float v130; // s14
  float v131; // s13
  float v132; // s4
  float v133; // s9
  float v134; // s6
  float v135; // s22
  float v136; // s12
  float v137; // s20
  float v138; // s2
  float v139; // s7
  float v140; // s28
  float v141; // s11
  float v142; // s21
  float v143; // s10
  float v144; // s26
  float v145; // s30
  float v146; // s15
  float v147; // s11
  float v148; // s20
  float v149; // s14
  float v150; // s7
  float v151; // s1
  float v152; // s3
  float v153; // s15
  float v154; // r0
  float v155; // s2
  float v156; // s4
  float v157; // s6
  float v158; // s0
  int v159; // r0
  int v160; // r7
  float v161; // s16
  float v162; // s22
  float v163; // s28
  float v164; // s30
  float *v165; // r1
  float v166; // s14
  float v167; // s12
  float v168; // s10
  float *v169; // r1
  float v170; // s0
  float v171; // s6
  int v172; // r2
  float v173; // s20
  int v174; // r0
  float v175; // s2
  float v176; // s4
  float v177; // s29
  float v178; // s18
  float v179; // s21
  float v180; // s23
  float v181; // s24
  float v182; // s31
  float v183; // s25
  float v184; // s0
  float v185; // s2
  float v186; // s27
  float v187; // r0
  float v188; // s4
  float v189; // s0
  float v190; // s6
  float v191; // s2
  float *v192; // r0
  float v193; // s8
  float v194; // s10
  float v195; // s3
  float v196; // s12
  float v197; // s6
  float v198; // s8
  float v199; // s0
  float v200; // s10
  float v201; // s4
  float v202; // s2
  float v203; // s6
  float v204; // s10
  float *v205; // r5
  float v206; // s0
  float *v207; // r1
  float *v208; // r2
  float *v209; // r3
  float *v210; // r0
  float v211; // s0
  float v212; // s4
  float v213; // s0
  int v214; // r0
  int result; // r0
  float v216; // [sp+28h] [bp-118h]
  float v217; // [sp+2Ch] [bp-114h]
  float v218; // [sp+30h] [bp-110h]
  float v219; // [sp+34h] [bp-10Ch]
  float v220; // [sp+38h] [bp-108h]
  float v221; // [sp+3Ch] [bp-104h]
  _QWORD v222[8]; // [sp+40h] [bp-100h] BYREF
  float v223[5]; // [sp+80h] [bp-C0h] BYREF
  int v224; // [sp+94h] [bp-ACh] BYREF
  float v225; // [sp+98h] [bp-A8h] BYREF
  float v226; // [sp+9Ch] [bp-A4h]
  float v227; // [sp+A0h] [bp-A0h]
  float v228; // [sp+A4h] [bp-9Ch]
  float v229[5]; // [sp+A8h] [bp-98h] BYREF
  int v230; // [sp+BCh] [bp-84h] BYREF
  float v231; // [sp+C0h] [bp-80h] BYREF
  float v232; // [sp+C4h] [bp-7Ch]
  float v233; // [sp+C8h] [bp-78h]
  int v234; // [sp+D0h] [bp-70h]
  int v235[27]; // [sp+D4h] [bp-6Ch] BYREF

  v6 = (_QWORD *)((char *)this + 12);
  v7 = v6[1];
  *(_QWORD *)((char *)this + 28) = *v6;
  *(_QWORD *)((char *)this + 36) = v7;
  v235[0] = 0;
  v8 = *((_DWORD *)this + 19);
  if ( v8 >= 1 )
  {
    v1 = 1.0;
    v9 = 1;
    v10 = 160;
    do
    {
      v11 = *((_DWORD *)this + 18);
      v12 = v9;
      v13 = *(float *)(v11 + v10 - 128);
      v14 = *(_DWORD *)(v11 + v10 - 4);
      if ( v14 != 20 && v13 >= 1.0 )
      {
        v13 = 1.0;
        if ( v14 == 22 )
        {
          v13 = 1.0;
          *(_DWORD *)(v11 + v10) = 0;
        }
      }
      *(float *)(v11 + v10 - 136) = v13;
      v10 += 200;
      v235[0] = v12;
      v9 = v12 + 1;
      v8 = *((_DWORD *)this + 19);
    }
    while ( v12 < v8 );
  }
  v234 = 0;
  if ( *(int *)this > 0 )
  {
    v218 = v1;
    v15 = 0.001;
    v16 = 0;
    v217 = v1;
    v216 = v1;
    while ( 1 )
    {
      v17 = (float *)(*((_DWORD *)this + 1) + 532 * v16);
      v219 = v17[50];
      v18 = v17[49];
      v220 = v17[51];
      v221 = v17[52];
      v235[0] = v8 - 1;
      if ( v8 < 1 )
        goto LABEL_34;
      v19 = 200 * v8;
      v20 = (unsigned __int8)v16 - 32;
      v21 = *((_DWORD *)this + 18);
      v22 = 1u >> (32 - v16);
      if ( v20 >= 0 )
        v22 = 1 << v20;
      while ( *(float *)(v21 + v19 - 200) <= 0.0
           || !((1 << v16) & *(_DWORD *)(v21 - 192 + v19) | v22 & *(_DWORD *)(v21 - 192 + v19 + 4)) )
      {
        v23 = v8 - 2;
        --v8;
        v19 -= 200;
        v235[0] = v23;
        if ( v8 <= 0 )
        {
          v24 = v234;
          goto LABEL_35;
        }
      }
      v25 = v8 - 1;
      if ( !v16 )
      {
        v2 = v218;
        v3 = v217;
        v4 = v216;
        if ( *(_DWORD *)(v21 + v19 - 56) == 13 )
        {
          rglSkeleton::evaluate_root_pos_interval((rglSkeleton *)&v231, (const int *)this);
          v4 = v231;
          v3 = v232;
          v21 = *((_DWORD *)this + 18);
          v2 = v233;
          v25 = v235[0];
          v216 = v231;
          v217 = v232;
          v218 = v233;
        }
      }
      if ( *(_DWORD *)(v21 + 200 * v25 + 52) == v16 )
      {
        v26 = 0.0;
        v27 = 0.0;
        v28 = 0.0;
        v29 = 0.0;
        v30 = 0;
        v230 = 0;
        do
        {
          if ( *(float *)(v21 + 200 * v25 + 4 * v30 + 180) > v15 )
          {
            rglSkeleton::evaluate_interval((rglSkeleton *)v229, (const int *)this, v235, &v230);
            v25 = v235[0];
            v21 = *((_DWORD *)this + 18);
            v30 = v230;
            v31 = *(float *)(v21 + 200 * v235[0] + 4 * v230 + 180);
            v26 = v26 + (float)(v31 * v229[0]);
            v29 = v29 + (float)(v31 * v229[3]);
            v28 = v28 + (float)(v31 * v229[2]);
            v27 = v27 + (float)(v229[1] * v31);
          }
          v230 = ++v30;
        }
        while ( v30 < 2 );
        v32 = v234;
        if ( *(_DWORD *)(*((_DWORD *)this + 1) + 532 * v234 + 504) != -1 )
        {
          rglSkeleton::get_global_quat((rglSkeleton *)&v225, (const int *)this, v235);
          v33 = sqrtf((float)(v26 * v26) + (float)((float)(v29 * v29) + (float)((float)(v28 * v28) + (float)(v27 * v27))));
          v34 = 0.0;
          v35 = 0.0;
          v36 = 1.0;
          v37 = 0.0;
          if ( v33 > 0.0000001 )
          {
            v37 = v26 * (float)(1.0 / v33);
            v35 = v29 * (float)(1.0 / v33);
            v34 = v28 * (float)(1.0 / v33);
            v36 = v27 * (float)(1.0 / v33);
          }
          v25 = v235[0];
          v38 = (float *)(*((_DWORD *)this + 1) + 532 * *(_DWORD *)(*((_DWORD *)this + 1) + 532 * v32 + 504));
          v39 = v38[58];
          v40 = v38[60];
          v41 = (float)((float)((float)(v35 * v227) - (float)(v34 * v228)) + (float)(v36 * v225)) + (float)(v37 * v226);
          v42 = v38[57];
          v43 = (float)(v37 * v227) + (float)((float)(v34 * v225) + (float)((float)(v36 * v228) - (float)(v35 * v226)));
          v44 = v38[59];
          v45 = (float)(v37 * v228) + (float)((float)(v35 * v225) + (float)((float)(v34 * v226) - (float)(v36 * v227)));
          v46 = v45 * v44;
          v47 = (float)(v37 * v225) - (float)((float)(v35 * v228) + (float)((float)(v34 * v227) + (float)(v36 * v226)));
          v48 = v40 * v45;
          v49 = (float)(v43 * v44) + (float)(v41 * v39);
          v50 = (float)(v45 * v39) - (float)(v41 * v40);
          v51 = (float)(v45 * v42) + (float)((float)(v41 * v44) - (float)(v43 * v39));
          v52 = v47 * v44;
          v53 = *(float *)(*((_DWORD *)this + 18) + 200 * v235[0] + 56);
          v26 = (float)(v53 * (float)((float)(v47 * v42) + (float)(v48 + v49))) + (float)(v37 * (float)(1.0 - v53));
          v29 = (float)(v53 * (float)(v51 - (float)(v40 * v47))) + (float)(v35 * (float)(1.0 - v53));
          v28 = (float)(v53 * (float)((float)((float)(v43 * v42) + v50) - v52)) + (float)(v34 * (float)(1.0 - v53));
          v27 = (float)((float)((float)((float)((float)(v40 * v43) - v46) + (float)(v41 * v42)) - (float)(v47 * v39))
                      * v53)
              + (float)(v36 * (float)(1.0 - v53));
        }
      }
      else
      {
        v26 = 0.0;
        v27 = 0.0;
        v28 = 0.0;
        v29 = 0.0;
        v54 = 0;
        v224 = 0;
        do
        {
          if ( *(float *)(v21 + 200 * v25 + 4 * v54 + 180) > v15 )
          {
            rglSkeleton::evaluate_interval((rglSkeleton *)v223, (const int *)this, v235, &v224);
            v25 = v235[0];
            v21 = *((_DWORD *)this + 18);
            v54 = v224;
            v55 = *(float *)(v21 + 200 * v235[0] + 4 * v224 + 180);
            v26 = v26 + (float)(v55 * v223[0]);
            v29 = v29 + (float)(v55 * v223[3]);
            v28 = v28 + (float)(v55 * v223[2]);
            v27 = v27 + (float)(v223[1] * v55);
          }
          v224 = ++v54;
        }
        while ( v54 < 2 );
      }
      v235[0] = v25 - 1;
      if ( v25 == -1 )
      {
LABEL_34:
        v24 = v234;
      }
      else
      {
        v154 = sqrtf((float)(v26 * v26) + (float)((float)(v29 * v29) + (float)((float)(v28 * v28) + (float)(v27 * v27))));
        v155 = 0.0;
        v156 = 0.0;
        v157 = 1.0;
        v158 = 0.0;
        if ( v154 > 0.0000001 )
        {
          v158 = v26 * (float)(1.0 / v154);
          v155 = v29 * (float)(1.0 / v154);
          v156 = v28 * (float)(1.0 / v154);
          v157 = v27 * (float)(1.0 / v154);
        }
        v159 = *((_DWORD *)this + 18) + 200 * v25;
        v24 = v234;
        if ( (*(_QWORD *)&rgl_two_to_the_power_table[2 * v234] & *(_QWORD *)(v159 + 16)) != 0 )
        {
          v165 = (float *)(*(_DWORD *)(v159 + 88) + 16 * v234);
          v166 = v165[2];
          v167 = v165[1];
          v168 = v165[3];
          v162 = (float)(v158 * v166)
               + (float)((float)(v156 * *v165) + (float)((float)(v157 * v168) - (float)(v155 * v167)));
          v163 = (float)((float)((float)(v155 * v166) - (float)(v156 * v168)) + (float)(v157 * *v165))
               + (float)(v158 * v167);
          v161 = (float)(v158 * v168)
               + (float)((float)(v155 * *v165) + (float)((float)(v156 * v167) - (float)(v157 * v166)));
          v164 = (float)(v158 * *v165)
               - (float)((float)(v155 * v168) + (float)((float)(v156 * v166) + (float)(v157 * v167)));
          if ( (float)((float)(v158 * v164)
                     + (float)((float)(v155 * v161) + (float)((float)(v157 * v163) + (float)(v156 * v162)))) < 0.0 )
          {
            v164 = -v164;
            v161 = -v161;
            v162 = -v162;
            v163 = -v163;
          }
          if ( v234 )
          {
            v160 = v234;
          }
          else
          {
            v160 = 0;
            v4 = v4 + *(float *)(v159 + 92);
            v3 = v3 + *(float *)(v159 + 96);
            v2 = v2 + *(float *)(v159 + 100);
          }
        }
        else
        {
          v160 = v234;
          v161 = v155;
          v162 = v156;
          v163 = v157;
          v164 = v158;
        }
        v169 = (float *)(*((_DWORD *)this + 1) + 532 * v160);
        v170 = *((float *)this + 23);
        v171 = *(float *)v159;
        v172 = *(unsigned __int8 *)(v159 + 28);
        v173 = 1.0;
        v174 = *(unsigned __int8 *)(v159 + 29);
        v175 = v171 * v169[130];
        if ( v172 )
          v171 = v171 + 0.0;
        v176 = v175 * (float)(v170 * 30.0);
        if ( v172 )
          v176 = v171 * v176;
        if ( !v174 )
        {
          v173 = 0.0;
          if ( v176 >= 0.0 )
          {
            v173 = v176;
            if ( v176 > 1.0 )
              v173 = 1.0;
          }
        }
        if ( v175 <= 0.99 )
        {
          v177 = v15;
          v178 = v2;
          v179 = v169[62];
          v180 = v169[63];
          v181 = v4;
          v182 = v3;
          v183 = v169[64];
          v184 = (float)(v170 * 40.0) + 0.2;
          v185 = v169[61];
          if ( v185 > 0.0 )
            v186 = v185 + v184;
          else
            v186 = v185 - v184;
          v187 = sqrtf(
                   (float)((float)((float)(v179 * v179) + (float)(v180 * v180)) + (float)(v183 * v183))
                 + (float)(v186 * v186));
          v188 = 0.0;
          v189 = 0.0;
          v190 = 1.0;
          v191 = 0.0;
          if ( v187 > 0.0000001 )
          {
            v191 = v186 * (float)(1.0 / v187);
            v189 = v183 * (float)(1.0 / v187);
            v188 = v180 * (float)(1.0 / v187);
            v190 = v179 * (float)(1.0 / v187);
          }
          v192 = (float *)(*((_DWORD *)this + 1) + 532 * v160);
          v193 = v220 * v190;
          v2 = v178;
          v194 = (float)(v18 * v188) + (float)((float)(v221 * v190) - (float)(v219 * v189));
          v195 = (float)((float)(v220 * v189) - (float)(v221 * v188)) + (float)(v18 * v190);
          v196 = v221 * v189;
          v197 = (float)(v220 * v188) + (float)(v219 * v190);
          v198 = (float)(v18 * v189) + (float)((float)(v219 * v188) - v193);
          v199 = (float)(v220 * v191) + v194;
          v200 = v18 * v191;
          v201 = v195 + (float)(v219 * v191);
          v202 = (float)(v221 * v191) + v198;
          v15 = v177;
          v3 = v182;
          v203 = v200 - (float)(v196 + v197);
          v4 = v181;
          v204 = 1.0 - v173;
          if ( (float)((float)(v164 * v203)
                     + (float)((float)(v161 * v202) + (float)((float)(v163 * v201) + (float)(v162 * v199)))) < 0.0 )
          {
            v202 = -v202;
            v199 = -v199;
            v201 = -v201;
            v203 = -v203;
          }
          v192[49] = (float)(v164 * v173) + (float)(v204 * v203);
          v192[50] = (float)(v163 * v173) + (float)(v204 * v201);
          v192[51] = (float)(v162 * v173) + (float)(v204 * v199);
          v192[52] = (float)(v161 * v173) + (float)(v204 * v202);
          v205 = (float *)(*((_DWORD *)this + 1) + 532 * v160);
          v206 = sqrtf(
                   (float)((float)((float)(v205[50] * v205[50]) + (float)(v205[51] * v205[51]))
                         + (float)(v205[52] * v205[52]))
                 + (float)(v205[49] * v205[49]));
          v207 = v205 + 49;
          v208 = v205 + 52;
          v209 = v205 + 51;
          v210 = v205 + 50;
          if ( v206 <= 0.0000001 )
          {
            *v210 = 1.0;
            *v209 = 0.0;
            *v208 = 0.0;
            *v207 = 0.0;
          }
          else
          {
            v211 = 1.0 / v206;
            *v210 = v211 * *v210;
            *v209 = v211 * *v209;
            *v208 = v211 * *v208;
            *v207 = v211 * *v207;
          }
        }
        else
        {
          v169[49] = v164;
          v169[50] = v163;
          v169[51] = v162;
          v169[52] = v161;
        }
        if ( !v160 )
        {
          v212 = (float)(v3 * v173) + (float)((float)(1.0 - v173) * *((float *)this + 8));
          v213 = (float)(v2 * v173) + (float)((float)(1.0 - v173) * *((float *)this + 9));
          *((float *)this + 3) = (float)(v4 * v173) + (float)((float)(1.0 - v173) * *((float *)this + 7));
          *((float *)this + 4) = v212;
          *((float *)this + 5) = v213;
        }
      }
LABEL_35:
      v56 = (float *)(*((_DWORD *)this + 1) + 532 * v24);
      v57 = v56[50];
      v58 = v56[51];
      v59 = v56[52];
      v60 = v56[49];
      v56[61] = (float)(v18 * v60) + (float)((float)(v221 * v59) + (float)((float)(v220 * v58) + (float)(v219 * v57)));
      v56[62] = (float)((float)((float)(v221 * v58) - (float)(v220 * v59)) + (float)(v18 * v57)) - (float)(v219 * v60);
      v56[63] = (float)((float)(v18 * v58) + (float)((float)(v219 * v59) - (float)(v221 * v57))) - (float)(v220 * v60);
      v56[64] = (float)((float)(v18 * v59) + (float)((float)(v220 * v57) - (float)(v219 * v58))) - (float)(v221 * v60);
      v61 = v234;
      v62 = *((_DWORD *)this + 1);
      v63 = v62 + 532 * v234;
      v64 = (float *)(v63 + 228);
      v65 = *(_DWORD *)(v63 + 504);
      if ( v65 == -1 )
      {
        v66 = (_QWORD *)(v63 + 196);
        v67 = v66[1];
        *(_QWORD *)v64 = *v66;
        *((_QWORD *)v64 + 1) = v67;
      }
      else
      {
        v68 = (float *)(v62 + 532 * v65);
        v69 = *(float *)(v63 + 200);
        v70 = *(float *)(v63 + 204);
        v71 = *(float *)(v63 + 208);
        v72 = *(float *)(v63 + 196);
        v73 = v68[58];
        v74 = v68[59];
        v75 = v68[60];
        v76 = v68[57];
        *v64 = (float)(v76 * v72) - (float)((float)(v71 * v75) + (float)((float)(v74 * v70) + (float)(v69 * v73)));
        *(float *)(v63 + 232) = (float)((float)((float)(v74 * v71) - (float)(v75 * v70)) + (float)(v76 * v69))
                              + (float)(v73 * v72);
        *(float *)(v63 + 236) = (float)(v74 * v72)
                              + (float)((float)(v70 * v76) + (float)((float)(v75 * v69) - (float)(v71 * v73)));
        *(float *)(v63 + 240) = (float)(v75 * v72)
                              + (float)((float)(v71 * v76) + (float)((float)(v70 * v73) - (float)(v74 * v69)));
        v61 = v234;
      }
      v77 = (float *)(*((_DWORD *)this + 1) + 532 * v61);
      v78 = v77[50];
      v79 = v77[51];
      v80 = v77[52];
      v81 = v77[49];
      v82 = v80 + v80;
      v83 = v78 * (float)(v78 + v78);
      v84 = v79 * (float)(v79 + v79);
      v85 = v80 * (float)(v80 + v80);
      v86 = v78 * (float)(v79 + v79);
      v87 = v79 * (float)(v80 + v80);
      v88 = v81 * (float)(v80 + v80);
      v89 = (float)(v79 + v79) * v81;
      v90 = (float)(v78 + v78) * v81;
      v91 = v78 * v82;
      v77[17] = 1.0 - (float)(v84 + v85);
      v77[18] = v86 + v88;
      v77[19] = v91 - v89;
      v77[21] = v86 - v88;
      v77[22] = 1.0 - (float)(v83 + v85);
      v77[23] = v87 + v90;
      v77[25] = v91 + v89;
      v77[26] = v87 - v90;
      v77[27] = 1.0 - (float)(v83 + v84);
      v92 = v234;
      if ( !v234 )
      {
        v93 = *(float **)(*((_DWORD *)this + 2) + 168);
        v94 = v93[17];
        v95 = v93[15] + *((float *)this + 3);
        v96 = v93[16] + *((float *)this + 4);
        v97 = (float *)*((_DWORD *)this + 1);
        v98 = v94 + *((float *)this + 5);
        v97[29] = v95;
        v97[30] = v96;
        v97[31] = v98;
      }
      v99 = *((_DWORD *)this + 1);
      v100 = v99 + 532 * v92;
      v101 = (_QWORD *)(v100 + 132);
      v102 = *(_DWORD *)(v100 + 504);
      if ( v102 == -1 )
      {
        v103 = (__int64 *)(v100 + 68);
        v104 = *(_QWORD *)(v100 + 100);
        v105 = *(_QWORD *)(v100 + 108);
        v106 = (__int64 *)(v100 + 84);
        v107 = (_QWORD *)(v100 + 116);
        v108 = v107[1];
        v109 = *v106;
        v110 = v106[1];
        v111 = *v103;
        v112 = v103[1];
        v101[6] = *v107;
        v101[7] = v108;
        v101[4] = v104;
        v101[5] = v105;
        v101[2] = v109;
        v101[3] = v110;
        *v101 = v111;
        v101[1] = v112;
      }
      else
      {
        rglMatrix_frame::transform_to_parent((float *)v222, (float *)(v99 + 532 * v102 + 132), (float *)(v100 + 68));
        v113 = v222[0];
        v114 = v222[1];
        v115 = v222[4];
        v116 = v222[5];
        v117 = v222[2];
        v118 = v222[3];
        v119 = v222[7];
        v101[6] = v222[6];
        v101[7] = v119;
        v101[4] = v115;
        v101[5] = v116;
        v101[2] = v117;
        v101[3] = v118;
        *v101 = v113;
        v101[1] = v114;
        v92 = v234;
      }
      v120 = *((_DWORD *)this + 1) + 532 * v92;
      if ( *(_DWORD *)(v120 + 324) )
      {
        v121 = *(float *)(v120 + 300);
        v122 = *(float *)(v120 + 152);
        v123 = *(float *)(v120 + 148);
        v124 = *(float *)(v120 + 284);
        v125 = v121 * v122;
        v126 = *(float *)(v120 + 168);
        v127 = *(float *)(v120 + 136);
        v128 = *(float *)(v120 + 292);
        v129 = v121 * v126;
        v130 = *(float *)(v120 + 132);
        v131 = v127 * v121;
        v132 = *(float *)(v120 + 276);
        v133 = v128 * v122;
        v134 = *(float *)(v120 + 280);
        v135 = v130 * v124;
        v136 = *(float *)(v120 + 296);
        v137 = v128 * v127;
        v138 = *(float *)(v120 + 140);
        v139 = v136 * v122;
        v140 = *(float *)(v120 + 156);
        v141 = v127 * v136;
        v142 = *(float *)(v120 + 316);
        v143 = (float)(v124 * v123) + v125;
        v144 = *(float *)(v120 + 308);
        v145 = *(float *)(v120 + 172);
        v146 = v132 * v123;
        v147 = (float)(v130 * v134) + v141;
        v148 = (float)(v132 * v130) + v137;
        v149 = (float)(v134 * v123) + v139;
        v150 = *(float *)(v120 + 164);
        v151 = v124 * v150;
        v152 = v146 + v133;
        v153 = *(float *)(v120 + 312);
        *(float *)(v120 + 132) = v148 + (float)(v144 * v138);
        *(float *)(v120 + 136) = v147 + (float)(v138 * v153);
        *(float *)(v120 + 140) = (float)(v135 + v131) + (float)(v138 * v142);
        *(float *)(v120 + 148) = v152 + (float)(v144 * v140);
        *(float *)(v120 + 152) = v149 + (float)(v153 * v140);
        *(float *)(v120 + 156) = v143 + (float)(v142 * v140);
        *(float *)(v120 + 164) = (float)((float)(v132 * v150) + (float)(v128 * v126)) + (float)(v144 * v145);
        *(float *)(v120 + 168) = (float)((float)(v134 * v150) + (float)(v136 * v126)) + (float)(v153 * v145);
        *(float *)(v120 + 172) = (float)(v151 + v129) + (float)(v142 * v145);
        v92 = v234;
      }
      v16 = v92 + 1;
      v234 = v92 + 1;
      if ( v92 + 1 >= *(_DWORD *)this )
        break;
      v8 = *((_DWORD *)this + 19);
    }
  }
  v214 = *((_DWORD *)this + 23);
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = v214;
  result = 1;
  *((_BYTE *)this + 88) = 1;
  return result;
}
