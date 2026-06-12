/*
 * func-name: sub_8B1F4
 * func-address: 0x8b1f4
 * export-type: decompile
 * callers: 0x8c29c
 * callees: 0x1244c, 0x12938, 0x12ddc, 0x13010, 0x8a438
 */

_DWORD *__fastcall sub_8B1F4(_DWORD *result, float a2, int a3, int a4, float a5, int a6, int a7, int a8, int a9)
{
  int v10; // r4
  float v11; // s15
  float *v12; // r2
  int v13; // r3
  float v14; // s14
  int v15; // r5
  int v16; // r0
  float v17; // s15
  int v18; // r9
  int v19; // r5
  float v20; // s16
  float v21; // s21
  float v22; // s26
  float v23; // s27
  float v24; // s28
  int v25; // r2
  int v26; // r0
  int v27; // r0
  float *v28; // r2
  unsigned int v29; // r3
  int v30; // r1
  float v31; // s15
  int v32; // r2
  int v33; // r8
  float *v34; // r10
  float *v35; // r5
  float *v36; // r7
  float *v37; // r11
  float *v38; // r6
  float *v39; // r4
  float *v40; // r9
  float v41; // s15
  float v42; // s18
  float v43; // s15
  float v44; // s15
  float v45; // s19
  float v46; // s15
  float v47; // s15
  float v48; // s20
  float v49; // s15
  float v50; // s11
  int v51; // s9
  int v52; // s10
  float v53; // s12
  float v54; // s14
  float v55; // s13
  float v56; // s15
  float v57; // s7
  float v58; // s12
  float v59; // s13
  float v60; // s14
  float v61; // s15
  double v62; // d2
  float v63; // s12
  float v64; // s9
  float v65; // s15
  int v66; // r3
  int v67; // s6
  float v68; // s13
  bool v69; // cc
  float v70; // s15
  float v71; // s10
  float v72; // s14
  int v73; // r3
  bool v74; // cc
  float v75; // s14
  int v77; // s13
  int v78; // r3
  bool v79; // cc
  unsigned int v80; // r3
  float v81; // s6
  int v82; // s11
  float v83; // s17
  float v84; // s29
  float v85; // s30
  float v86; // s31
  float v87; // s15
  int v88; // r0
  float *v89; // r2
  int v90; // r3
  float *v91; // r1
  float *v92; // r6
  float v93; // s13
  _DWORD *v94; // r3
  _DWORD *v95; // r2
  unsigned int v96; // r3
  float *v97; // r4
  int v98; // r1
  int v99; // r3
  float v100; // s15
  int v101; // r2
  float v102; // s15
  float *v103; // r6
  float *v104; // r12
  float *v105; // r0
  float *v106; // r5
  float *v107; // lr
  float *v108; // r1
  int v109; // r2
  bool v110; // zf
  int v111; // r7
  float *v112; // r3
  float v113; // s3
  float v114; // s6
  float v115; // s7
  int v116; // r7
  int v117; // r7
  int v118; // r11
  float v119; // s4
  float v120; // s7
  int v121; // r7
  int v122; // r7
  int v123; // r11
  float v124; // s4
  float v125; // s7
  float v126; // s8
  int v127; // r7
  int v128; // r7
  int v129; // r11
  float v130; // s6
  float v131; // s8
  int v132; // r7
  int v133; // r7
  int v134; // r11
  float v135; // s6
  float v136; // s8
  float v137; // s9
  int v138; // r7
  int v139; // r7
  int v140; // r11
  float v141; // s7
  float v142; // s9
  int v143; // r7
  int v144; // r7
  int v145; // r11
  float v146; // s7
  float v147; // s9
  float v148; // s13
  int v149; // s8
  float v150; // s9
  int v151; // r7
  int v152; // r7
  int v153; // r11
  float v154; // s13
  float v155; // s13
  float v156; // s13
  float v157; // s13
  float v158; // s7
  int v159; // r7
  float v160; // s8
  int v161; // r3
  float v162; // s9
  float v163; // s13
  _DWORD *v164; // r4
  int v165; // r3
  float v166; // [sp+4h] [bp-D4h]
  float v167; // [sp+8h] [bp-D0h]
  float v168; // [sp+Ch] [bp-CCh]
  float v169; // [sp+10h] [bp-C8h]
  int v170; // [sp+14h] [bp-C4h]
  int v172; // [sp+1Ch] [bp-BCh]
  _DWORD *v173; // [sp+20h] [bp-B8h]
  int v174; // [sp+24h] [bp-B4h]
  int v175; // [sp+28h] [bp-B0h]
  int v176; // [sp+2Ch] [bp-ACh]
  int v177; // [sp+30h] [bp-A8h]
  int v179; // [sp+3Ch] [bp-9Ch]
  int v180; // [sp+40h] [bp-98h]
  int v181; // [sp+48h] [bp-90h]
  int n; // [sp+50h] [bp-88h]
  int v183; // [sp+54h] [bp-84h]
  _DWORD *v184; // [sp+60h] [bp-78h]

  v173 = result;
  v10 = 4 * a8;
  if ( a3 > 0 )
  {
    v11 = 0.0;
    v180 = a6 + v10;
    v12 = (float *)(a6 + v10);
    v179 = 4 * a9;
    result = (_DWORD *)(4 * a9);
    v13 = 0;
    do
    {
      v14 = fabsf(*v12);
      ++v13;
      v12 = (float *)((char *)result + (_DWORD)v12);
      v11 = v11 + v14;
    }
    while ( v13 != a3 );
    if ( v11 >= 0.001 )
    {
      v15 = v173[20491];
      v16 = v15 / a4;
      v17 = (float)v15;
      v18 = v15 / 2;
      v183 = v15 / a4;
      v19 = v15 - v15 / a4;
      v176 = v19;
      if ( !*(_DWORD *)((char *)FMOD_Channel_Set3DSpread + (_DWORD)v173) )
        *(_DWORD *)((char *)FMOD_Channel_Set3DSpread + (_DWORD)v173) = v19;
      v20 = (float)((float)v16 * 6.2832) / v17;
      v21 = a5 / v17;
      if ( *((_BYTE *)FMOD_Channel_Get3DOcclusion + (_DWORD)v173) )
      {
        memset(v173 + 0x2000, 0, 0x2010u);
        memset(v173 + 10244, 0, 0x2010u);
        *((_BYTE *)FMOD_Channel_Get3DOcclusion + (_DWORD)v173) = 0;
      }
      v184 = &v173[v19 + 12296];
      v22 = 6.2832 / (float)a4;
      v177 = v183;
      v174 = 0;
      v181 = a7 + v10;
      n = 4 * v19;
      v175 = 0;
      v23 = 1.0 / v21;
      v24 = (float)((float)a4 * 0.15915) * v21;
      while ( 1 )
      {
        v25 = *(_DWORD *)((char *)FMOD_Channel_Set3DSpread + (_DWORD)v173);
        v26 = *(_DWORD *)((char *)&loc_1402C + (_DWORD)v173);
        v173[v25] = *(_DWORD *)(v180 + v174);
        *(_DWORD *)((char *)FMOD_Channel_Set3DSpread + (_DWORD)v173) = v25 + 1;
        *(_DWORD *)(v181 + v174) = v173[v25 - v176 + 4096];
        if ( v25 + 1 >= v26 )
        {
          *(_DWORD *)((char *)FMOD_Channel_Set3DSpread + (_DWORD)v173) = v176;
          if ( v26 > 0 )
          {
            v27 = 4 * v26;
            v28 = flt_119AC8;
            v29 = 0;
            v30 = *(_DWORD *)((char *)&locret_14020 + (_DWORD)v173);
            do
            {
              v31 = *(float *)&v173[v29 / 4] * *(float *)(v30 + v29);
              v29 += 4;
              v28[1] = 0.0;
              *v28 = v31;
              v28 += 2;
            }
            while ( v29 != v27 );
          }
          sub_8A438((int)v173, flt_119AC8, -1);
          if ( v18 >= 0 )
          {
            v33 = 0;
            v34 = (float *)(v173 + 0x2000);
            v35 = flt_119AC8;
            v36 = (float *)&unk_12DB54;
            v172 = v18;
            v37 = (float *)(v173 + 8193);
            v38 = (float *)&unk_125AC8;
            v39 = (float *)(v173 + 8194);
            v40 = (float *)(v173 + 8195);
            while ( 1 )
            {
              v83 = v35[1];
              v170 = v33 + 3;
              v84 = *v35;
              v85 = v35[2];
              v86 = v35[4];
              v166 = v35[6];
              if ( v83 > 0.0 )
                v87 = 1.0;
              else
                v87 = -1.0;
              if ( v83 == 0.0 )
              {
                v42 = v35[3];
                v169 = 0.0;
                if ( v42 > 0.0 )
                  v43 = 1.0;
                else
                  v43 = -1.0;
                if ( v42 == 0.0 )
                  goto LABEL_77;
              }
              else
              {
                if ( v84 == 0.0 )
                {
                  v169 = v87 * 1.5708;
                }
                else
                {
                  v41 = atan2(v83, v84);
                  v169 = v41;
                }
                v42 = v35[3];
                if ( v42 > 0.0 )
                  v43 = 1.0;
                else
                  v43 = -1.0;
                if ( v42 == 0.0 )
                {
LABEL_77:
                  v45 = v35[5];
                  v168 = 0.0;
                  if ( v45 > 0.0 )
                    v46 = 1.0;
                  else
                    v46 = -1.0;
                  if ( v45 == 0.0 )
                    goto LABEL_81;
                  goto LABEL_28;
                }
              }
              if ( v85 == 0.0 )
              {
                v168 = v43 * 1.5708;
              }
              else
              {
                v44 = atan2(v42, v85);
                v168 = v44;
              }
              v45 = v35[5];
              if ( v45 > 0.0 )
                v46 = 1.0;
              else
                v46 = -1.0;
              if ( v45 == 0.0 )
              {
LABEL_81:
                v48 = v35[7];
                v167 = 0.0;
                if ( v48 > 0.0 )
                  v49 = 1.0;
                else
                  v49 = -1.0;
                if ( v48 == 0.0 )
                  goto LABEL_85;
                goto LABEL_34;
              }
LABEL_28:
              if ( v86 == 0.0 )
              {
                v167 = v46 * 1.5708;
              }
              else
              {
                v47 = atan2(v45, v86);
                v167 = v47;
              }
              v48 = v35[7];
              if ( v48 > 0.0 )
                v49 = 1.0;
              else
                v49 = -1.0;
              if ( v48 == 0.0 )
              {
LABEL_85:
                v50 = 0.0;
                goto LABEL_36;
              }
LABEL_34:
              if ( v166 == 0.0 )
                v50 = v49 * 1.5708;
              else
                v50 = atan2(v48, v166);
LABEL_36:
              v51 = v33 + 1;
              v52 = v33 + 2;
              v35 += 8;
              v62 = sqrt((float)((float)(v86 * v86) + (float)(v45 * v45)));
              v53 = sqrt((float)((float)(v85 * v85) + (float)(v42 * v42)));
              v54 = sqrt((float)((float)(v166 * v166) + (float)(v48 * v48)));
              v55 = v62;
              LODWORD(v62) = v33;
              v33 += 4;
              v56 = sqrt((float)((float)(v84 * v84) + (float)(v83 * v83)));
              *v38 = v56 + v56;
              v38[1] = v53 + v53;
              v38[2] = v55 + v55;
              v57 = (float)SLODWORD(v62);
              v38[3] = v54 + v54;
              v58 = *v34;
              v59 = *v37;
              v60 = *v39;
              v61 = *v40;
              *v34 = v169;
              LODWORD(v62) = v170;
              *v37 = v168;
              *v39 = v167;
              *v40 = v50;
              v38 += 4;
              v34 += 4;
              v37 += 4;
              v39 += 4;
              v40 += 4;
              v63 = (float)((float)-(float)(v57 * v20) - v58) + v169;
              v64 = (float)v51;
              v65 = (float)-(float)((float)v170 * v20) - v61;
              v66 = (int)(float)(v63 * 0.31831);
              v67 = LODWORD(v168);
              v68 = (float)((float)-(float)(v64 * v20) - v59) + v168;
              v69 = v66 < 0;
              if ( v66 < 0 )
                v66 &= ~1u;
              else
                v32 = (int)(float)(v63 * 0.31831) & 1;
              if ( v69 )
                LODWORD(v62) = v66;
              else
                v32 += v66;
              if ( !v69 )
                LODWORD(v62) = v32;
              v70 = v65 + v50;
              v71 = (float)v52;
              v72 = (float)-(float)(v71 * v20) - v60;
              v73 = (int)(float)(v68 * 0.31831);
              v74 = v73 < 0;
              if ( v73 < 0 )
                v73 &= ~1u;
              else
                v32 = (int)(float)(v68 * 0.31831) & 1;
              if ( v74 )
                HIDWORD(v62) = v73;
              else
                v32 += v73;
              if ( !v74 )
                HIDWORD(v62) = v32;
              v75 = v72 + v167;
              *(float *)&v62 = v63 + (float)((float)SLODWORD(v62) * -3.1416);
              *((float *)&v62 + 1) = v68 + (float)((float)SHIDWORD(v62) * -3.1416);
              v77 = (int)(float)(v70 * 0.31831);
              v78 = (int)(float)(v75 * 0.31831);
              v79 = v78 < 0;
              if ( v78 < 0 )
                v78 &= ~1u;
              else
                v32 = (int)(float)(v75 * 0.31831) & 1;
              if ( v79 )
                v67 = v78;
              else
                v32 += v78;
              if ( !v79 )
                v67 = v32;
              v80 = (int)(float)(v70 * 0.31831);
              if ( v77 >= 0 )
                v32 = (int)(float)(v70 * 0.31831) & 1;
              v81 = (float)v67;
              if ( v77 < 0 )
                v80 = v77 & 0xFFFFFFFE;
              else
                v32 += v77;
              if ( v77 < 0 )
                v82 = v80;
              else
                v82 = v32;
              *v36 = (float)(v57 * v21) + (float)(*(float *)&v62 * v24);
              v36[1] = (float)(v64 * v21) + (float)(*((float *)&v62 + 1) * v24);
              v36[2] = (float)(v71 * v21) + (float)((float)(v75 + (float)(v81 * -3.1416)) * v24);
              v36[3] = (float)((float)v170 * v21) + (float)((float)(v70 + (float)((float)v82 * -3.1416)) * v24);
              v36 += 4;
              if ( v172 < v33 )
              {
                v18 = v172;
                v97 = flt_119AC8;
                memset(flt_121AC8, 0, 4 * v173[20491]);
                memset(flt_129AC8, 0, 4 * v173[20491]);
                v98 = 0;
                v99 = 0;
                do
                {
                  v100 = (float)v99++;
                  v101 = (int)(float)((float)(v100 * a2) + 0.5);
                  if ( v172 >= v101 )
                  {
                    v102 = flt_121AC8[v101] + *(float *)((char *)&unk_125AC8 + v98);
                    flt_129AC8[v101] = a2 * *(float *)((char *)&unk_12DB54 + v98);
                    flt_121AC8[v101] = v102;
                  }
                  v98 += 4;
                }
                while ( v172 >= v99 );
                v103 = (float *)(v173 + 10247);
                v104 = (float *)(v173 + 10244);
                v105 = (float *)(v173 + 10245);
                v106 = flt_129AC8;
                v107 = flt_121AC8;
                v108 = (float *)(v173 + 10246);
                v109 = 0;
                while ( 1 )
                {
                  *v104 = (float)(*v104 + (float)((float)v109 * v20))
                        + (float)((float)((float)(v23 * *v106) - (float)v109) * v22);
                  *v105 = (float)(*v105 + (float)((float)(v109 + 1) * v20))
                        + (float)((float)((float)(v23 * v106[1]) - (float)(v109 + 1)) * v22);
                  *v108 = (float)(*v108 + (float)((float)(v109 + 2) * v20))
                        + (float)((float)((float)(v23 * v106[2]) - (float)(v109 + 2)) * v22);
                  *v103 = (float)(*v103 + (float)((float)(v109 + 3) * v20))
                        + (float)((float)((float)(v23 * v106[3]) - (float)(v109 + 3)) * v22);
                  v154 = *v104;
                  if ( *v104 > 3.1416 || v154 < -3.1416 )
                    *v104 = v154 + (float)((float)(int)(float)(v154 * 0.15915) * -6.2832);
                  v155 = *v105;
                  if ( *v105 > 3.1416 || v155 < -3.1416 )
                    *v105 = v155 + (float)((float)(int)(float)(v155 * 0.15915) * -6.2832);
                  v156 = *v108;
                  if ( *v108 > 3.1416 || v156 < -3.1416 )
                    *v108 = v156 + (float)((float)(int)(float)(v156 * 0.15915) * -6.2832);
                  v157 = *v103;
                  if ( *v103 > 3.1416 || v157 < -3.1416 )
                  {
                    v157 = v157 + (float)((float)(int)(float)(v157 * 0.15915) * -6.2832);
                    *v103 = v157;
                  }
                  v158 = *v104 * 0.15915;
                  v159 = (int)(float)(v158 * 32768.0);
                  if ( v159 < 0 )
                    v159 = -v159;
                  v160 = *v105 * 0.15915;
                  v111 = v159 & 0x7FFF;
                  v161 = v111 >> 13;
                  v162 = *v108 * 0.15915;
                  v163 = v157 * 0.15915;
                  if ( v111 >> 13 == 2 )
                  {
                    v112 = *(float **)((char *)&locret_14034 + (_DWORD)v173);
                    v113 = -v112[v111 - 0x4000];
                  }
                  else if ( v161 == 3 )
                  {
                    v112 = *(float **)((char *)&locret_14034 + (_DWORD)v173);
                    v113 = v112[0x7FFF - v111];
                  }
                  else
                  {
                    v110 = v161 == 1;
                    if ( v161 == 1 )
                      v111 = 0x3FFF - v111;
                    v112 = *(float **)((char *)&locret_14034 + (_DWORD)v173);
                    if ( v110 )
                      v113 = -v112[v111];
                    else
                      v113 = v112[v111];
                  }
                  v114 = v158 + -0.25;
                  v115 = *v107;
                  v116 = (int)(float)(v114 * 32768.0);
                  if ( v116 < 0 )
                    v116 = -v116;
                  v117 = v116 & 0x7FFF;
                  v118 = v117 >> 13;
                  *v97 = v113 * *v107;
                  if ( v117 >> 13 == 2 )
                  {
                    v119 = -v112[v117 - 0x4000];
                  }
                  else
                  {
                    if ( v118 == 3 )
                    {
                      v117 = 0x7FFF - v117;
LABEL_119:
                      v119 = v112[v117];
                      goto LABEL_120;
                    }
                    if ( v118 != 1 )
                      goto LABEL_119;
                    v119 = -v112[0x3FFF - v117];
                  }
LABEL_120:
                  v120 = v119 * v115;
                  v121 = (int)(float)(v160 * 32768.0);
                  if ( v121 < 0 )
                    v121 = -v121;
                  v122 = v121 & 0x7FFF;
                  v123 = v122 >> 13;
                  v97[1] = v120;
                  if ( v122 >> 13 == 2 )
                  {
                    v124 = -v112[v122 - 0x4000];
                  }
                  else
                  {
                    if ( v123 == 3 )
                    {
                      v122 = 0x7FFF - v122;
LABEL_125:
                      v124 = v112[v122];
                      goto LABEL_126;
                    }
                    if ( v123 != 1 )
                      goto LABEL_125;
                    v124 = -v112[0x3FFF - v122];
                  }
LABEL_126:
                  v125 = v160 + -0.25;
                  v126 = v107[1];
                  v127 = (int)(float)(v125 * 32768.0);
                  if ( v127 < 0 )
                    v127 = -v127;
                  v128 = v127 & 0x7FFF;
                  v129 = v128 >> 13;
                  v97[2] = v124 * v126;
                  if ( v128 >> 13 == 2 )
                  {
                    v130 = -v112[v128 - 0x4000];
                  }
                  else
                  {
                    if ( v129 == 3 )
                    {
                      v128 = 0x7FFF - v128;
LABEL_131:
                      v130 = v112[v128];
                      goto LABEL_132;
                    }
                    if ( v129 != 1 )
                      goto LABEL_131;
                    v130 = -v112[0x3FFF - v128];
                  }
LABEL_132:
                  v131 = v130 * v126;
                  v132 = (int)(float)(v162 * 32768.0);
                  if ( v132 < 0 )
                    v132 = -v132;
                  v133 = v132 & 0x7FFF;
                  v134 = v133 >> 13;
                  v97[3] = v131;
                  if ( v133 >> 13 == 2 )
                  {
                    v135 = -v112[v133 - 0x4000];
                  }
                  else
                  {
                    if ( v134 == 3 )
                    {
                      v133 = 0x7FFF - v133;
LABEL_137:
                      v135 = v112[v133];
                      goto LABEL_138;
                    }
                    if ( v134 != 1 )
                      goto LABEL_137;
                    v135 = -v112[0x3FFF - v133];
                  }
LABEL_138:
                  v136 = v162 + -0.25;
                  v137 = v107[2];
                  v138 = (int)(float)(v136 * 32768.0);
                  if ( v138 < 0 )
                    v138 = -v138;
                  v139 = v138 & 0x7FFF;
                  v140 = v139 >> 13;
                  v97[4] = v135 * v137;
                  if ( v139 >> 13 == 2 )
                  {
                    v141 = -v112[v139 - 0x4000];
                  }
                  else
                  {
                    if ( v140 == 3 )
                    {
                      v139 = 0x7FFF - v139;
LABEL_143:
                      v141 = v112[v139];
                      goto LABEL_144;
                    }
                    if ( v140 != 1 )
                      goto LABEL_143;
                    v141 = -v112[0x3FFF - v139];
                  }
LABEL_144:
                  v142 = v141 * v137;
                  v143 = (int)(float)(v163 * 32768.0);
                  if ( v143 < 0 )
                    v143 = -v143;
                  v144 = v143 & 0x7FFF;
                  v145 = v144 >> 13;
                  v97[5] = v142;
                  if ( v144 >> 13 == 2 )
                  {
                    v146 = -v112[v144 - 0x4000];
                    goto LABEL_150;
                  }
                  if ( v145 == 3 )
                  {
                    v144 = 0x7FFF - v144;
                  }
                  else if ( v145 == 1 )
                  {
                    v146 = -v112[0x3FFF - v144];
                    goto LABEL_150;
                  }
                  v146 = v112[v144];
LABEL_150:
                  v147 = v163 + -0.25;
                  v148 = v107[3];
                  v149 = (int)(float)(v147 * 32768.0);
                  v150 = v146 * v148;
                  LOWORD(v151) = v149;
                  if ( v149 < 0 )
                    v151 = -v149;
                  v152 = v151 & 0x7FFF;
                  v153 = v152 >> 13;
                  v97[6] = v150;
                  if ( v152 >> 13 == 2 )
                  {
                    v150 = -v112[v152 - 0x4000];
                  }
                  else if ( v153 == 3 )
                  {
                    v150 = v112[0x7FFF - v152];
                  }
                  else
                  {
                    if ( v153 == 1 )
                      v152 = 16320 - v152;
                    else
                      v112 += v152;
                    if ( v153 == 1 )
                      v152 += 63;
                    else
                      v150 = *v112;
                    if ( v153 == 1 )
                      v150 = -v112[v152];
                  }
                  v109 += 4;
                  v104 += 4;
                  v106 += 4;
                  v105 += 4;
                  v108 += 4;
                  v103 += 4;
                  v107 += 4;
                  v97[7] = v150 * v148;
                  v97 += 8;
                  if ( v172 < v109 )
                    goto LABEL_91;
                }
              }
            }
          }
          memset(flt_121AC8, 0, 4 * v173[20491]);
          memset(flt_129AC8, 0, 4 * v173[20491]);
LABEL_91:
          memset(&flt_119AC8[v173[20491] + 2], 0, 4 * (v173[20491] - 2));
          sub_8A438((int)v173, flt_119AC8, 1);
          v88 = v173[20491];
          if ( v88 > 0 )
          {
            v89 = (float *)(v173 + 12296);
            v90 = 0;
            v91 = *(float **)((char *)&locret_14020 + (_DWORD)v173);
            do
            {
              v92 = &flt_119AC8[2 * v90];
              v93 = *v91++;
              ++v90;
              *v89 = *v89 + (float)(v93 * *v92);
              ++v89;
            }
            while ( v88 > v90 );
          }
          if ( v183 > 0 )
          {
            v94 = v173 + 12295;
            v95 = v173 + 4095;
            do
            {
              v95[1] = *++v94;
              ++v95;
            }
            while ( v94 != &v173[v177 + 12295] );
          }
          memmove(v173 + 12296, &v173[v183 + 12296], n);
          memset(v184, 0, v177 * 4);
          if ( v176 > 0 )
          {
            v96 = 0;
            do
            {
              v173[v96 / 4] = v173[v177 + v96 / 4];
              v96 += 4;
            }
            while ( n != v96 );
          }
        }
        result = (_DWORD *)(4 * a9);
        v110 = ++v175 == a3;
        v174 += v179;
        if ( v110 )
          return result;
      }
    }
    v164 = (_DWORD *)(a7 + v10);
    v165 = 0;
    do
    {
      ++v165;
      *v164 = 0;
      v164 = (_DWORD *)((char *)v164 + v179);
    }
    while ( v165 != a3 );
  }
  return result;
}
