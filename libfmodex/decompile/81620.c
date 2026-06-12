/*
 * func-name: sub_81620
 * func-address: 0x81620
 * export-type: decompile
 * callers: 0x82300
 * callees: none
 */

int __fastcall sub_81620(int a1, float *a2, float *a3, unsigned int a4, int a5)
{
  int v5; // r6
  int v6; // r4
  float *v7; // r1
  float *v8; // r5
  float v9; // s14
  int v10; // r2
  int v11; // r2
  int v12; // r12
  float v13; // s11
  float v14; // s15
  float v15; // s4
  float v16; // s5
  float v17; // s6
  float v18; // s7
  float v19; // s12
  float v20; // s8
  float v21; // s13
  float v22; // s9
  float v23; // s10
  float v24; // s13
  float v25; // s15
  bool v26; // zf
  int v28; // r12
  float v29; // s13
  float v30; // s3
  float v31; // s2
  float v32; // s15
  float v33; // s4
  float v34; // s16
  float v35; // s17
  float v36; // s5
  float v37; // s6
  float v38; // s8
  float v39; // s0
  float v40; // s7
  float v41; // s1
  float v42; // s10
  float v43; // s9
  float v44; // s11
  float v45; // s12
  float v46; // s10
  float v47; // s9
  float v48; // s14
  float v49; // s15
  int v50; // r8
  float *v51; // r7
  unsigned int v52; // r12
  int v53; // r12
  int v54; // r2
  int v55; // r2
  int v56; // r1
  float v57; // s14
  float v58; // s11
  float v59; // s15
  float v60; // s4
  float v61; // s5
  float v62; // s6
  float v63; // s7
  float v64; // s12
  float v65; // s8
  float v66; // s13
  float v67; // s9
  float v68; // s10
  float v69; // s13
  float v70; // s15
  int v71; // r12
  float v72; // s13
  float v73; // s9
  float v74; // s11
  float v75; // s10
  float v76; // s8
  float v77; // s1
  float v78; // s19
  float v79; // s3
  float v80; // s4
  float v81; // s5
  float v82; // s6
  float v83; // s2
  float v84; // s7
  float v85; // s17
  float v86; // s16
  float v87; // s0
  float v88; // s18
  float v89; // s30
  float v90; // s29
  float v91; // s28
  float v92; // s27
  float v93; // s26
  float v94; // s31
  float v95; // s25
  float v96; // s23
  float v97; // s22
  float v98; // s21
  float v99; // s20
  float v100; // s24
  float v101; // s12
  float v102; // s12
  float v103; // s14
  float v104; // s17
  float v105; // s15
  float v106; // s16
  float v107; // s0
  float v108; // s8
  float v109; // s11
  float v110; // s8
  float v111; // s7
  float v112; // s14
  float v113; // s9
  float v114; // s10
  float v115; // s12
  int v116; // r12
  float v117; // s15
  float v118; // s9
  float v119; // s11
  float v120; // s10
  float v121; // s8
  float v122; // s1
  float v123; // s19
  float v124; // s3
  float v125; // s4
  float v126; // s5
  float v127; // s6
  float v128; // s7
  float v129; // s2
  float v130; // s20
  float v131; // s18
  float v132; // s17
  float v133; // s16
  float v134; // s0
  float v135; // s13
  float v136; // s21
  float v137; // s30
  float v138; // s29
  float v139; // s28
  float v140; // s27
  float v141; // s26
  float v142; // s25
  float v143; // s24
  float v144; // s31
  float v145; // s23
  float v146; // s22
  float v147; // s12
  float v148; // s12
  int v149; // s19
  float v150; // s16
  float v151; // s0
  float v152; // s13
  float v153; // s14
  float v154; // s20
  float v155; // s18
  float v156; // s17
  float v157; // s8
  float v158; // s16
  float v159; // s0
  float v160; // s11
  float v161; // s8
  float v162; // s5
  float v163; // s13
  float v164; // s6
  float v165; // s7
  float v166; // s9
  float v167; // s10
  float v168; // s12
  int v169; // [sp+Ch] [bp-ACh]
  float v170; // [sp+Ch] [bp-ACh]
  int v171; // [sp+10h] [bp-A8h]
  float v172; // [sp+10h] [bp-A8h]
  float v173; // [sp+14h] [bp-A4h]
  float v174; // [sp+14h] [bp-A4h]
  float *v175; // [sp+18h] [bp-A0h]
  float v176; // [sp+18h] [bp-A0h]
  float v177; // [sp+18h] [bp-A0h]
  int v178; // [sp+1Ch] [bp-9Ch]
  float v179; // [sp+1Ch] [bp-9Ch]
  float v180; // [sp+1Ch] [bp-9Ch]
  float v181; // [sp+20h] [bp-98h]
  float v182; // [sp+20h] [bp-98h]
  float v183; // [sp+24h] [bp-94h]
  float v184; // [sp+28h] [bp-90h]
  float v185; // [sp+2Ch] [bp-8Ch]
  float v186; // [sp+30h] [bp-88h]
  float *v187; // [sp+38h] [bp-80h]
  float v188; // [sp+38h] [bp-80h]
  float v189; // [sp+3Ch] [bp-7Ch]
  float v190; // [sp+40h] [bp-78h]
  float *v191; // [sp+44h] [bp-74h]
  float v192; // [sp+44h] [bp-74h]
  float v193; // [sp+48h] [bp-70h]
  float *v194; // [sp+4Ch] [bp-6Ch]
  float v195; // [sp+4Ch] [bp-6Ch]

  v187 = a2;
  v175 = a3;
  if ( a5 == 1 )
  {
    if ( (*(_WORD *)(a1 + 36) & 1) != 0 )
    {
      if ( a4 )
      {
        v55 = 0;
        v56 = 0;
        v57 = flt_F8400;
        do
        {
          v58 = *(float *)(a1 + 316);
          v59 = v58 * *(float *)(a1 + 588);
          v60 = *(float *)(a1 + 380);
          v61 = *(float *)(a1 + 592);
          v62 = *(float *)(a1 + 508);
          v63 = *(float *)(a1 + 580);
          v64 = *(float *)(a1 + 444);
          v65 = *(float *)(a1 + 576);
          v66 = v187[v55];
          v67 = *(float *)(a1 + 584);
          v68 = *(float *)(a1 + 572);
          ++v56;
          *(float *)(a1 + 380) = v58;
          *(float *)(a1 + 508) = v64;
          v69 = v57 + v66;
          *(float *)(a1 + 316) = v69;
          v70 = (float)((float)((float)((float)(v59 + (float)(v60 * v61)) - (float)(v62 * v63)) - (float)(v64 * v65))
                      + (float)(v69 * v67))
              / v68;
          v57 = -v57;
          *(float *)(a1 + 444) = v70;
          v175[v55++] = v70;
        }
        while ( v56 != a4 );
        flt_F8400 = v57;
      }
      return 0;
    }
LABEL_6:
    v178 = *(unsigned __int16 *)(a1 + 36);
    goto LABEL_7;
  }
  if ( a5 == 2 )
  {
    if ( (*(_WORD *)(a1 + 36) & 3) == 3 )
    {
      if ( a4 )
      {
        v28 = 0;
        v29 = flt_F8400;
        do
        {
          v30 = *(float *)(a1 + 316);
          v31 = *(float *)(a1 + 320);
          v32 = *(float *)(a1 + 588);
          v33 = *(float *)(a1 + 592);
          v34 = *(float *)(a1 + 380);
          v35 = *(float *)(a1 + 384);
          v36 = *(float *)(a1 + 444);
          v37 = *(float *)(a1 + 576);
          v38 = *(float *)(a1 + 580);
          v39 = *(float *)(a1 + 512);
          v40 = *(float *)(a1 + 448);
          v41 = *(float *)(a1 + 508);
          v42 = *a2;
          v43 = a2[1];
          v44 = *(float *)(a1 + 584);
          v45 = *(float *)(a1 + 572);
          ++v28;
          *(float *)(a1 + 380) = v30;
          *(float *)(a1 + 384) = v31;
          *(float *)(a1 + 508) = v36;
          *(float *)(a1 + 512) = v40;
          a2 += 2;
          v46 = v29 + v42;
          v47 = v29 + v43;
          *(float *)(a1 + 316) = v46;
          *(float *)(a1 + 320) = v47;
          v48 = (float)((float)((float)((float)((float)(v32 * v31) + (float)(v33 * v35)) - (float)(v38 * v39))
                              - (float)(v37 * v40))
                      + (float)(v47 * v44))
              / v45;
          v49 = (float)((float)((float)((float)((float)(v30 * v32) + (float)(v33 * v34)) - (float)(v37 * v36))
                              - (float)(v38 * v41))
                      + (float)(v46 * v44))
              / v45;
          *(float *)(a1 + 448) = v48;
          *(float *)(a1 + 444) = v49;
          v29 = -v29;
          *a3 = v49;
          a3[1] = v48;
          a3 += 2;
        }
        while ( v28 != a4 );
        flt_F8400 = v29;
      }
      return 0;
    }
    goto LABEL_6;
  }
  if ( a5 != 6 )
  {
    if ( a5 != 8 )
    {
      if ( a5 <= 0 )
        return 0;
      goto LABEL_6;
    }
    v178 = *(unsigned __int16 *)(a1 + 36);
    if ( (unsigned __int8)*(_WORD *)(a1 + 36) == 255 )
    {
      if ( a4 )
      {
        v116 = 0;
        v117 = flt_F8400;
        do
        {
          v118 = *(float *)(a1 + 592);
          v119 = *(float *)(a1 + 576);
          v120 = *(float *)(a1 + 580);
          v121 = *(float *)(a1 + 588);
          v122 = *(float *)(a1 + 340);
          v123 = *(float *)(a1 + 344);
          v124 = *(float *)(a1 + 444);
          v125 = *(float *)(a1 + 448);
          v126 = *(float *)(a1 + 452);
          v127 = *(float *)(a1 + 456);
          v128 = *(float *)(a1 + 468);
          v129 = *(float *)(a1 + 472);
          v130 = *(float *)(a1 + 320);
          v131 = *(float *)(a1 + 324);
          v132 = *(float *)(a1 + 328);
          v133 = *(float *)(a1 + 332);
          v134 = *(float *)(a1 + 336);
          v135 = v121 * v123;
          v136 = *(float *)(a1 + 316);
          v137 = *(float *)(a1 + 380);
          v138 = *(float *)(a1 + 384);
          v139 = *(float *)(a1 + 388);
          v140 = *(float *)(a1 + 392);
          v141 = *(float *)(a1 + 396);
          v142 = *(float *)(a1 + 400);
          v143 = *(float *)(a1 + 404);
          v144 = *(float *)(a1 + 408);
          v145 = *(float *)(a1 + 524);
          v146 = *(float *)(a1 + 528);
          v188 = *(float *)(a1 + 508);
          v189 = *(float *)(a1 + 512);
          v190 = *(float *)(a1 + 516);
          v192 = *(float *)(a1 + 520);
          v193 = *(float *)(a1 + 532);
          v195 = *(float *)(a1 + 536);
          v174 = *a2;
          v177 = a2[1];
          v180 = a2[2];
          v182 = a2[3];
          v183 = a2[4];
          v184 = a2[5];
          v185 = a2[6];
          v147 = a2[7];
          *(float *)(a1 + 384) = v130;
          *(float *)(a1 + 388) = v131;
          *(float *)(a1 + 392) = v132;
          *(float *)(a1 + 396) = v133;
          *(float *)(a1 + 400) = v134;
          v186 = v147;
          *(float *)(a1 + 404) = v122;
          v148 = *(float *)(a1 + 584);
          *(float *)(a1 + 408) = v123;
          *(float *)(a1 + 508) = v124;
          *(float *)(a1 + 512) = v125;
          *(float *)(a1 + 380) = v136;
          *(float *)(a1 + 516) = v126;
          v149 = *(_DWORD *)(a1 + 460);
          *(float *)(a1 + 536) = v129;
          *(_DWORD *)(a1 + 524) = v149;
          *(_DWORD *)(a1 + 528) = *(_DWORD *)(a1 + 464);
          *(float *)(a1 + 520) = v127;
          *(float *)(a1 + 532) = v128;
          ++v116;
          a2 += 8;
          v150 = v121 * v133;
          v151 = v121 * v134;
          v152 = (float)((float)(v135 + (float)(v118 * v144)) - (float)(v119 * v129)) - (float)(v120 * v195);
          v153 = (float)((float)((float)(v136 * v121) + (float)(v118 * v137)) - (float)(v119 * v124))
               - (float)(v120 * v188);
          v154 = (float)((float)((float)(v121 * v130) + (float)(v118 * v138)) - (float)(v119 * v125))
               - (float)(v120 * v189);
          v155 = (float)((float)((float)(v121 * v131) + (float)(v118 * v139)) - (float)(v119 * v126))
               - (float)(v120 * v190);
          v156 = (float)((float)((float)(v121 * v132) + (float)(v118 * v140)) - (float)(v119 * v127))
               - (float)(v120 * v192);
          v157 = (float)((float)((float)(v121 * v122) + (float)(v118 * v143)) - (float)(v119 * v128))
               - (float)(v120 * v193);
          v158 = (float)((float)(v150 + (float)(v118 * v141)) - (float)(v120 * v145))
               - (float)(v119 * *(float *)(a1 + 460));
          v159 = (float)((float)(v151 + (float)(v118 * v142)) - (float)(v120 * v146))
               - (float)(v119 * *(float *)(a1 + 464));
          v160 = 1.0 / *(float *)(a1 + 572);
          *(float *)(a1 + 324) = v117 + v180;
          *(float *)(a1 + 328) = v117 + v182;
          *(float *)(a1 + 332) = v117 + v183;
          *(float *)(a1 + 316) = v117 + v174;
          *(float *)(a1 + 320) = v117 + v177;
          *(float *)(a1 + 340) = v117 + v185;
          *(float *)(a1 + 336) = v117 + v184;
          *(float *)(a1 + 344) = v117 + v186;
          v161 = v157 + (float)((float)(v117 + v185) * v148);
          v162 = (float)(v153 + (float)((float)(v117 + v174) * v148)) * v160;
          v163 = (float)(v152 + (float)((float)(v117 + v186) * v148)) * v160;
          v164 = (float)(v154 + (float)((float)(v117 + v177) * v148)) * v160;
          *(float *)(a1 + 472) = v163;
          *(float *)(a1 + 444) = v162;
          v165 = (float)(v155 + (float)((float)(v117 + v180) * v148)) * v160;
          *(float *)(a1 + 448) = v164;
          v166 = (float)(v156 + (float)((float)(v117 + v182) * v148)) * v160;
          *(float *)(a1 + 452) = v165;
          v167 = (float)(v158 + (float)((float)(v117 + v183) * v148)) * v160;
          *(float *)(a1 + 456) = v166;
          v168 = (float)(v159 + (float)((float)(v117 + v184) * v148)) * v160;
          *(float *)(a1 + 460) = v167;
          *(float *)(a1 + 464) = v168;
          *(float *)(a1 + 468) = v161 * v160;
          v117 = -v117;
          *a3 = v162;
          a3[1] = v164;
          a3[2] = v165;
          a3[3] = v166;
          a3[4] = v167;
          a3[5] = v168;
          a3[6] = v161 * v160;
          a3[7] = v163;
          a3 += 8;
        }
        while ( v116 != a4 );
        flt_F8400 = v117;
      }
      return 0;
    }
LABEL_7:
    v5 = 4 * a5;
    v6 = (int)a2;
    v7 = (float *)a1;
    v8 = a3;
    v9 = flt_F8400;
    v169 = 0;
    v171 = 0;
    v191 = &a3[a5];
    v194 = &a3[2 * a5];
    do
    {
      v10 = (v178 >> v171) & 1;
      if ( v10 )
      {
        if ( a4 )
        {
          v11 = 0;
          v12 = 0;
          do
          {
            v13 = v7[79];
            v14 = v13 * *(float *)(a1 + 588);
            v15 = v7[95];
            v16 = *(float *)(a1 + 592);
            v17 = v7[127];
            v18 = *(float *)(a1 + 580);
            v19 = v7[111];
            v20 = *(float *)(a1 + 576);
            v21 = *(float *)(v11 + v6);
            v22 = *(float *)(a1 + 584);
            v23 = *(float *)(a1 + 572);
            ++v12;
            v7[95] = v13;
            v7[127] = v19;
            v24 = v9 + v21;
            v7[79] = v24;
            v25 = (float)((float)((float)((float)(v14 + (float)(v15 * v16)) - (float)(v17 * v18)) - (float)(v19 * v20))
                        + (float)(v24 * v22))
                / v23;
            v9 = -v9;
            v7[111] = v25;
            *(float *)((char *)v8 + v11) = v25;
            v11 += v5;
          }
          while ( v12 != a4 );
        }
      }
      else
      {
        v50 = v6;
        v51 = v8;
        if ( a4 >> 2 )
        {
          v52 = a4 >> 2;
          do
          {
            --v52;
            *(float *)((char *)v8 + v10) = *(float *)(v10 + v6);
            *(float *)((char *)&v191[v169] + v10) = *(float *)((char *)&v187[a5 + v169] + v10);
            *(float *)((char *)&v194[v169] + v10) = *(float *)((char *)&v187[2 * a5 + v169] + v10);
            *(float *)((char *)&v175[3 * a5 + v169] + v10) = *(float *)((char *)&v187[3 * a5 + v169] + v10);
            v10 += 16 * a5;
          }
          while ( v52 );
          v50 = (int)&v187[v171] + (a4 >> 2) * 16 * a5;
          v51 = (float *)((char *)v175 + (a4 >> 2) * 16 * a5 + v169 * 4);
        }
        v53 = a4 & 3;
        if ( (a4 & 3) != 0 )
        {
          v54 = 0;
          do
          {
            --v53;
            *(float *)((char *)v51 + v54) = *(float *)(v50 + v54);
            v54 += v5;
          }
          while ( v53 );
        }
      }
      v6 += 4;
      ++v8;
      v26 = ++v171 == a5;
      ++v7;
      ++v169;
    }
    while ( !v26 );
    flt_F8400 = v9;
    return 0;
  }
  v178 = *(unsigned __int16 *)(a1 + 36);
  if ( (v178 & 0x3F) != 0x3F )
    goto LABEL_7;
  if ( a4 )
  {
    v71 = 0;
    v72 = flt_F8400;
    do
    {
      v73 = *(float *)(a1 + 592);
      v74 = *(float *)(a1 + 576);
      v75 = *(float *)(a1 + 580);
      v76 = *(float *)(a1 + 588);
      v77 = *(float *)(a1 + 332);
      v78 = *(float *)(a1 + 316);
      v79 = *(float *)(a1 + 448);
      v80 = *(float *)(a1 + 452);
      v81 = *(float *)(a1 + 456);
      v82 = *(float *)(a1 + 460);
      v83 = *(float *)(a1 + 464);
      v84 = *(float *)(a1 + 444);
      v85 = *(float *)(a1 + 320);
      v86 = *(float *)(a1 + 324);
      v87 = *(float *)(a1 + 328);
      v88 = *(float *)(a1 + 336);
      v89 = *(float *)(a1 + 380);
      v90 = *(float *)(a1 + 384);
      v91 = *(float *)(a1 + 388);
      v92 = *(float *)(a1 + 392);
      v93 = *(float *)(a1 + 396);
      v94 = *(float *)(a1 + 400);
      v95 = *(float *)(a1 + 508);
      v96 = *(float *)(a1 + 512);
      v97 = *(float *)(a1 + 516);
      v98 = *(float *)(a1 + 520);
      v99 = *(float *)(a1 + 524);
      v100 = *(float *)(a1 + 528);
      v170 = *a2;
      v172 = a2[1];
      v173 = a2[2];
      v176 = a2[3];
      v179 = a2[4];
      v101 = a2[5];
      *(float *)(a1 + 384) = v85;
      *(float *)(a1 + 388) = v86;
      *(float *)(a1 + 392) = v87;
      *(float *)(a1 + 380) = v78;
      *(float *)(a1 + 396) = v77;
      v181 = v101;
      *(float *)(a1 + 508) = v84;
      *(float *)(a1 + 512) = v79;
      *(float *)(a1 + 516) = v80;
      *(float *)(a1 + 520) = v81;
      *(float *)(a1 + 524) = v82;
      *(float *)(a1 + 528) = v83;
      v102 = *(float *)(a1 + 584);
      ++v71;
      *(float *)(a1 + 400) = v88;
      a2 += 6;
      v103 = (float)((float)(v76 * v88) + (float)(v73 * v94)) - (float)(v74 * v83);
      v104 = (float)((float)(v76 * v85) + (float)(v73 * v90)) - (float)(v74 * v79);
      v105 = (float)((float)((float)(v78 * v76) + (float)(v73 * v89)) - (float)(v75 * v95)) - (float)(v74 * v84);
      v106 = (float)((float)((float)(v76 * v86) + (float)(v73 * v91)) - (float)(v74 * v80)) - (float)(v75 * v97);
      v107 = (float)((float)((float)(v76 * v87) + (float)(v73 * v92)) - (float)(v74 * v81)) - (float)(v75 * v98);
      v108 = (float)((float)((float)(v76 * v77) + (float)(v73 * v93)) - (float)(v74 * v82)) - (float)(v75 * v99);
      v109 = 1.0 / *(float *)(a1 + 572);
      *(float *)(a1 + 328) = v72 + v176;
      *(float *)(a1 + 316) = v72 + v170;
      *(float *)(a1 + 324) = v72 + v173;
      *(float *)(a1 + 332) = v72 + v179;
      *(float *)(a1 + 320) = v72 + v172;
      *(float *)(a1 + 336) = v72 + v181;
      v110 = v108 + (float)((float)(v72 + v179) * v102);
      v111 = (float)(v105 + (float)((float)(v72 + v170) * v102)) * v109;
      v112 = (float)((float)(v103 - (float)(v75 * v100)) + (float)((float)(v72 + v181) * v102)) * v109;
      v113 = (float)((float)(v104 - (float)(v75 * v96)) + (float)((float)(v72 + v172) * v102)) * v109;
      *(float *)(a1 + 464) = v112;
      *(float *)(a1 + 444) = v111;
      v114 = (float)(v106 + (float)((float)(v72 + v173) * v102)) * v109;
      *(float *)(a1 + 448) = v113;
      v115 = (float)(v107 + (float)((float)(v72 + v176) * v102)) * v109;
      *(float *)(a1 + 452) = v114;
      *(float *)(a1 + 456) = v115;
      *(float *)(a1 + 460) = v110 * v109;
      v72 = -v72;
      *a3 = v111;
      a3[1] = v113;
      a3[2] = v114;
      a3[3] = v115;
      a3[4] = v110 * v109;
      a3[5] = v112;
      a3 += 6;
    }
    while ( v71 != a4 );
    flt_F8400 = v72;
  }
  return 0;
}
