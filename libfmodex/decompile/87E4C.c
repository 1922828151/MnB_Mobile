/*
 * func-name: sub_87E4C
 * func-address: 0x87e4c
 * export-type: decompile
 * callers: 0x88c10
 * callees: 0x11c9c, 0x87d94
 */

int __fastcall sub_87E4C(int a1, char *a2, char *a3, unsigned int a4, int a5)
{
  int v5; // r4
  float v6; // s15
  float v7; // s14
  float v8; // s13
  float v9; // s11
  float v10; // s10
  float v11; // s12
  float v12; // s13
  float v13; // s14
  float v14; // s15
  int v15; // r12
  char *v16; // r0
  char *v17; // r1
  float v18; // s6
  int v19; // r6
  int v20; // r5
  int v21; // r3
  unsigned int v22; // r2
  int v23; // r2
  int v24; // r3
  bool v25; // zf
  unsigned int v27; // r2
  float v28; // s7
  float v29; // s3
  float v30; // s8
  float v31; // s4
  int v32; // r3
  float v33; // s5
  float v34; // s9
  float v35; // s7
  float v36; // s5
  float v37; // s8
  float v38; // s4
  int v39; // r3
  int v40; // r2
  float v41; // s6
  float v42; // s9
  float v43; // s9
  float v44; // s3
  float v45; // s4
  float v46; // s17
  float v47; // s16
  float v48; // s5
  float v49; // s6
  float v50; // s0
  float v51; // s18
  unsigned int v52; // r1
  float *v53; // r2
  float v54; // s7
  float *v55; // r3
  float v56; // s2
  float v57; // s1
  float v58; // s2
  float v59; // s1
  float v60; // s8
  float v61; // s9
  float v62; // s24
  float v63; // s23
  float v64; // s22
  float v65; // s21
  float v66; // s20
  float v67; // s19
  float v68; // s18
  float v69; // s17
  float v70; // s16
  float v71; // s0
  float v72; // s1
  float v73; // s2
  float v74; // s31
  float *v75; // r2
  unsigned int v76; // r1
  float v77; // s3
  float *v78; // r3
  float v79; // s25
  float v80; // s31
  float v81; // s26
  float v82; // s27
  float v83; // s28
  float v84; // s29
  float v85; // s30
  float v86; // s4
  float v87; // s25
  float v88; // s5
  float v89; // s25
  float v90; // s6
  float v91; // s25
  float v92; // s7
  float v93; // s25
  float v94; // s8
  float v95; // s25
  float v96; // s9
  float v97; // s26
  float v98; // s25
  float v99; // s31
  float v100; // s27
  float v101; // s28
  float v102; // s29
  float v103; // s30
  float v104; // s4
  float v105; // s31
  float v106; // s7
  float v107; // s31
  float v108; // s8
  float v109; // s31
  float v110; // s9
  float v111; // s31
  float v112; // s5
  float v113; // s31
  float v114; // s4
  float v115; // s5
  float v116; // s6
  float v117; // s7
  float v118; // s8
  float v119; // s9
  float v120; // s30
  float v121; // s29
  float v122; // s28
  float v123; // s27
  float v124; // s26
  float v125; // s25
  float v126; // s24
  float v127; // s23
  float v128; // s22
  float v129; // s21
  float v130; // s20
  float v131; // s19
  float v132; // s18
  float v133; // s17
  float v134; // s16
  float v135; // s0
  float *v136; // r2
  unsigned int v137; // r1
  float v138; // s9
  float *v139; // r3
  float v140; // s31
  float v141; // s1
  float v142; // s31
  float v143; // s2
  float v144; // s31
  float v145; // s3
  float v146; // s31
  float v147; // s4
  float v148; // s31
  float v149; // s5
  float v150; // s31
  float v151; // s6
  float v152; // s31
  float v153; // s7
  float v154; // s31
  float v155; // s8
  float v156; // s31
  float v157; // s4
  float v158; // s8
  float v159; // s2
  float v160; // s31
  float v161; // s5
  float v162; // s31
  float v163; // s6
  float v164; // s31
  float v165; // s7
  float v166; // s4
  float v167; // s3
  float v168; // s31
  float v169; // s1
  float v170; // s31
  float v171; // s3
  float v172; // s31
  float v173; // s8
  float v174; // s31
  float v175; // s1
  float v176; // s2
  float v177; // s3
  float v178; // s4
  float v179; // s5
  float v180; // s6
  float v181; // s7
  float v182; // s8
  float v183; // [sp+4h] [bp-D4h]
  int v184; // [sp+8h] [bp-D0h]
  float v185; // [sp+8h] [bp-D0h]
  float v186; // [sp+8h] [bp-D0h]
  float v187; // [sp+8h] [bp-D0h]
  int v188; // [sp+Ch] [bp-CCh]
  float v189; // [sp+Ch] [bp-CCh]
  float v190; // [sp+Ch] [bp-CCh]
  float v191; // [sp+Ch] [bp-CCh]
  float v192; // [sp+10h] [bp-C8h]
  float v193; // [sp+10h] [bp-C8h]
  float v194; // [sp+10h] [bp-C8h]
  int v195; // [sp+14h] [bp-C4h]
  float v196; // [sp+14h] [bp-C4h]
  float v197; // [sp+14h] [bp-C4h]
  float v198; // [sp+14h] [bp-C4h]
  float v200; // [sp+18h] [bp-C0h]
  float v201; // [sp+18h] [bp-C0h]
  float v202; // [sp+1Ch] [bp-BCh]
  float v203; // [sp+1Ch] [bp-BCh]
  float v204; // [sp+20h] [bp-B8h]
  float v205; // [sp+20h] [bp-B8h]
  float desta; // [sp+24h] [bp-B4h]
  float v209; // [sp+28h] [bp-B0h]
  float v210; // [sp+2Ch] [bp-ACh]
  float v211; // [sp+2Ch] [bp-ACh]
  float v212; // [sp+30h] [bp-A8h]
  float v213; // [sp+30h] [bp-A8h]
  float v214; // [sp+34h] [bp-A4h]
  float v215; // [sp+34h] [bp-A4h]
  float v216; // [sp+38h] [bp-A0h]
  float v217; // [sp+38h] [bp-A0h]
  float v218; // [sp+3Ch] [bp-9Ch]
  float v219; // [sp+3Ch] [bp-9Ch]
  float v220; // [sp+40h] [bp-98h]
  float v221; // [sp+40h] [bp-98h]
  float v222; // [sp+44h] [bp-94h]
  float v223; // [sp+48h] [bp-90h]
  float v224; // [sp+4Ch] [bp-8Ch]
  float v225; // [sp+50h] [bp-88h]
  float v226; // [sp+54h] [bp-84h]
  float v227; // [sp+58h] [bp-80h]
  float v228; // [sp+5Ch] [bp-7Ch]
  float v229; // [sp+60h] [bp-78h]
  float v230; // [sp+64h] [bp-74h]
  float v231; // [sp+68h] [bp-70h]
  float v232; // [sp+6Ch] [bp-6Ch]

  v5 = a1;
  if ( !a2 )
    return 0;
  if ( (*(unsigned __int16 *)(a1 + 36) & ~(-1 << a5)) == 0 )
  {
    memcpy(a3, a2, a5 * 4 * a4);
    return 0;
  }
  v6 = *(float *)(a1 + 308);
  if ( *(float *)(a1 + 296) != v6 )
  {
    v7 = *(float *)(a1 + 312);
    v8 = *(float *)(a1 + 316);
    goto LABEL_7;
  }
  v7 = *(float *)(a1 + 312);
  if ( *(float *)(a1 + 300) != v7 )
  {
    v8 = *(float *)(a1 + 316);
LABEL_7:
    *(float *)(a1 + 296) = v6;
    *(float *)(a1 + 300) = v7;
    *(float *)(a1 + 304) = v8;
    sub_87D94(a1, v6, v7, v8);
    goto LABEL_8;
  }
  v8 = *(float *)(a1 + 316);
  if ( *(float *)(a1 + 304) != v8 )
    goto LABEL_7;
LABEL_8:
  v9 = *(float *)(v5 + 580);
  v10 = 1.0 / *(float *)(v5 + 576);
  v11 = *(float *)(v5 + 584);
  v12 = *(float *)(v5 + 588);
  v13 = *(float *)(v5 + 592);
  v14 = *(float *)(v5 + 596);
  if ( a5 == 1 )
  {
    if ( (*(_WORD *)(v5 + 36) & 1) != 0 )
    {
      v35 = *(float *)(v5 + 320);
      v36 = *(float *)(v5 + 324);
      v37 = *(float *)(v5 + 448);
      v38 = *(float *)(v5 + 452);
      if ( a4 )
      {
        v39 = 0;
        v40 = 0;
        v41 = flt_F8718;
        do
        {
          ++v40;
          v42 = (float)(v35 * v13) + (float)(v36 * v14);
          v36 = v35;
          v35 = v41 + *(float *)&a2[v39];
          v43 = (float)((float)(v42 + (float)(v35 * v12)) - (float)(v38 * v11)) - (float)(v37 * v9);
          v38 = v37;
          v37 = v43 * v10;
          v41 = -v41;
          *(float *)&a3[v39] = v43 * v10;
          v39 += 4;
        }
        while ( v40 != a4 );
        flt_F8718 = v41;
      }
      *(float *)(v5 + 452) = v38;
      *(float *)(v5 + 320) = v35;
      *(float *)(v5 + 324) = v36;
      *(float *)(v5 + 448) = v37;
      return 0;
    }
LABEL_13:
    v195 = *(unsigned __int16 *)(v5 + 36);
    goto LABEL_14;
  }
  if ( a5 == 2 )
  {
    if ( (*(_WORD *)(v5 + 36) & 3) == 3 )
    {
      v44 = *(float *)(v5 + 320);
      v45 = *(float *)(v5 + 328);
      v46 = *(float *)(v5 + 324);
      v47 = *(float *)(v5 + 332);
      v48 = *(float *)(v5 + 448);
      v49 = *(float *)(v5 + 456);
      v50 = *(float *)(v5 + 452);
      v51 = *(float *)(v5 + 460);
      if ( a4 )
      {
        v52 = a4;
        v53 = (float *)a3;
        v54 = flt_F8718;
        v55 = (float *)a2;
        while ( 1 )
        {
          v56 = *v55;
          v57 = v55[1];
          --v52;
          v55 += 2;
          v58 = v54 + v56;
          v59 = v54 + v57;
          v60 = (float)((float)((float)((float)((float)(v44 * v13) + (float)(v46 * v14)) + (float)(v58 * v12))
                              - (float)(v50 * v11))
                      - (float)(v48 * v9))
              * v10;
          v61 = (float)((float)((float)((float)((float)(v45 * v13) + (float)(v47 * v14)) + (float)(v59 * v12))
                              - (float)(v51 * v11))
                      - (float)(v49 * v9))
              * v10;
          *v53 = v60;
          v53[1] = v61;
          v46 = v44;
          v53 += 2;
          v47 = v45;
          v50 = v48;
          v51 = v49;
          v54 = -v54;
          if ( !v52 )
            break;
          v49 = v61;
          v48 = v60;
          v45 = v59;
          v44 = v58;
        }
        v51 = v49;
        flt_F8718 = v54;
        v50 = v48;
        v47 = v45;
        v46 = v44;
        v49 = v61;
        v48 = v60;
        v45 = v59;
        v44 = v58;
      }
      *(float *)(v5 + 460) = v51;
      *(float *)(v5 + 320) = v44;
      *(float *)(v5 + 328) = v45;
      *(float *)(v5 + 324) = v46;
      *(float *)(v5 + 332) = v47;
      *(float *)(v5 + 448) = v48;
      *(float *)(v5 + 456) = v49;
      *(float *)(v5 + 452) = v50;
      return 0;
    }
    goto LABEL_13;
  }
  if ( a5 != 6 )
  {
    if ( a5 != 8 )
    {
      if ( a5 <= 0 )
        return 0;
      goto LABEL_13;
    }
    v195 = *(unsigned __int16 *)(v5 + 36);
    if ( (unsigned __int8)*(_WORD *)(v5 + 36) == 255 )
    {
      v231 = *(float *)(v5 + 324);
      v230 = *(float *)(v5 + 332);
      v229 = *(float *)(v5 + 340);
      v228 = *(float *)(v5 + 348);
      v227 = *(float *)(v5 + 356);
      v226 = *(float *)(v5 + 364);
      v225 = *(float *)(v5 + 372);
      v224 = *(float *)(v5 + 380);
      v120 = *(float *)(v5 + 320);
      v121 = *(float *)(v5 + 328);
      v122 = *(float *)(v5 + 336);
      v123 = *(float *)(v5 + 344);
      v124 = *(float *)(v5 + 352);
      v125 = *(float *)(v5 + 360);
      v126 = *(float *)(v5 + 368);
      v127 = *(float *)(v5 + 376);
      v128 = *(float *)(v5 + 448);
      v129 = *(float *)(v5 + 456);
      v130 = *(float *)(v5 + 464);
      v131 = *(float *)(v5 + 472);
      v132 = *(float *)(v5 + 480);
      v133 = *(float *)(v5 + 488);
      v134 = *(float *)(v5 + 496);
      v135 = *(float *)(v5 + 504);
      v223 = *(float *)(v5 + 452);
      v222 = *(float *)(v5 + 460);
      v221 = *(float *)(v5 + 468);
      v219 = *(float *)(v5 + 476);
      v217 = *(float *)(v5 + 484);
      v215 = *(float *)(v5 + 492);
      v213 = *(float *)(v5 + 500);
      v211 = *(float *)(v5 + 508);
      if ( a4 )
      {
        v136 = (float *)a3;
        v137 = a4;
        v138 = flt_F8718;
        v139 = (float *)a2;
        while ( 1 )
        {
          v186 = v139[1];
          v197 = v139[7];
          desta = v139[4];
          v232 = v139[6];
          v200 = *v139;
          v190 = v139[2];
          v193 = v139[3];
          v209 = v139[5];
          v140 = v231;
          v231 = v120;
          --v137;
          v139 += 8;
          v141 = (float)(v120 * v13) + (float)(v140 * v14);
          v142 = v230;
          v230 = v121;
          v143 = (float)(v121 * v13) + (float)(v142 * v14);
          v144 = v229;
          v229 = v122;
          v145 = (float)(v122 * v13) + (float)(v144 * v14);
          v146 = v228;
          v228 = v123;
          v147 = (float)(v123 * v13) + (float)(v146 * v14);
          v148 = v227;
          v227 = v124;
          v149 = (float)(v124 * v13) + (float)(v148 * v14);
          v150 = v226;
          v226 = v125;
          v151 = (float)(v125 * v13) + (float)(v150 * v14);
          v152 = v225;
          v225 = v126;
          v153 = (float)(v126 * v13) + (float)(v152 * v14);
          v154 = v224;
          v224 = v127;
          v155 = (float)(v127 * v13) + (float)(v154 * v14);
          v205 = v138 + v200;
          v203 = v138 + v186;
          v201 = v138 + v190;
          v183 = v138 + v197;
          v156 = v219;
          v219 = v131;
          v157 = v147 - (float)(v156 * v11);
          v158 = v155 + (float)((float)(v138 + v197) * v12);
          v198 = v138 + v193;
          v159 = (float)(v143 + (float)((float)(v138 + v186) * v12)) - (float)(v222 * v11);
          v160 = v217;
          v222 = v129;
          v217 = v132;
          v161 = (float)(v149 - (float)(v132 * v9)) - (float)(v160 * v11);
          v162 = v215;
          v215 = v133;
          v163 = (float)(v151 - (float)(v133 * v9)) - (float)(v162 * v11);
          v164 = v213;
          v213 = v134;
          v165 = (float)(v153 - (float)(v134 * v9)) - (float)(v164 * v11);
          v166 = v157 + (float)((float)(v138 + v193) * v12);
          v194 = v138 + desta;
          v167 = (float)(v145 + (float)((float)(v138 + v190) * v12)) - (float)(v130 * v9);
          v191 = v138 + v209;
          v187 = v138 + v232;
          v168 = v223;
          v223 = v128;
          v169 = (float)((float)(v141 + (float)(v205 * v12)) - (float)(v128 * v9)) - (float)(v168 * v11);
          v170 = v221;
          v221 = v130;
          v171 = v167 - (float)(v170 * v11);
          v172 = v211;
          v211 = v135;
          v173 = (float)(v158 - (float)(v135 * v9)) - (float)(v172 * v11);
          v174 = v138 + v232;
          v175 = v169 * v10;
          v176 = (float)(v159 - (float)(v129 * v9)) * v10;
          *v136 = v175;
          v177 = v171 * v10;
          v136[1] = v176;
          v178 = (float)(v166 - (float)(v131 * v9)) * v10;
          v136[2] = v177;
          v179 = (float)(v161 + (float)((float)(v138 + desta) * v12)) * v10;
          v136[3] = v178;
          v180 = (float)(v163 + (float)((float)(v138 + v209) * v12)) * v10;
          v136[4] = v179;
          v181 = (float)(v165 + (float)((float)(v138 + v232) * v12)) * v10;
          v136[5] = v180;
          v182 = v173 * v10;
          v136[6] = v181;
          v136[7] = v182;
          v138 = -v138;
          v136 += 8;
          if ( !v137 )
            break;
          v135 = v182;
          v127 = v183;
          v125 = v191;
          v124 = v194;
          v123 = v198;
          v122 = v201;
          v121 = v203;
          v120 = v205;
          v134 = v181;
          v133 = v180;
          v132 = v179;
          v131 = v178;
          v130 = v177;
          v129 = v176;
          v128 = v175;
          v126 = v174;
        }
        v211 = v135;
        v213 = v134;
        v215 = v133;
        v217 = v132;
        v219 = v131;
        v221 = v130;
        v222 = v129;
        v223 = v128;
        v224 = v127;
        v135 = v182;
        v225 = v126;
        v226 = v125;
        v227 = v124;
        v228 = v123;
        v229 = v122;
        v134 = v181;
        v230 = v121;
        v231 = v120;
        flt_F8718 = v138;
        v126 = v187;
        v125 = v191;
        v124 = v194;
        v123 = v198;
        v133 = v180;
        v122 = v201;
        v121 = v203;
        v120 = v205;
        v132 = v179;
        v131 = v178;
        v130 = v177;
        v129 = v176;
        v128 = v175;
        v127 = v183;
      }
      *(float *)(v5 + 508) = v211;
      *(float *)(v5 + 360) = v125;
      *(float *)(v5 + 324) = v231;
      *(float *)(v5 + 332) = v230;
      *(float *)(v5 + 340) = v229;
      *(float *)(v5 + 348) = v228;
      *(float *)(v5 + 356) = v227;
      *(float *)(v5 + 364) = v226;
      *(float *)(v5 + 372) = v225;
      *(float *)(v5 + 380) = v224;
      *(float *)(v5 + 320) = v120;
      *(float *)(v5 + 328) = v121;
      *(float *)(v5 + 336) = v122;
      *(float *)(v5 + 344) = v123;
      *(float *)(v5 + 352) = v124;
      *(float *)(v5 + 368) = v126;
      *(float *)(v5 + 376) = v127;
      *(float *)(v5 + 448) = v128;
      *(float *)(v5 + 456) = v129;
      *(float *)(v5 + 464) = v130;
      *(float *)(v5 + 472) = v131;
      *(float *)(v5 + 480) = v132;
      *(float *)(v5 + 488) = v133;
      *(float *)(v5 + 496) = v134;
      *(float *)(v5 + 504) = v135;
      *(float *)(v5 + 452) = v223;
      *(float *)(v5 + 460) = v222;
      *(float *)(v5 + 468) = v221;
      *(float *)(v5 + 476) = v219;
      *(float *)(v5 + 484) = v217;
      *(float *)(v5 + 492) = v215;
      *(float *)(v5 + 500) = v213;
      return 0;
    }
LABEL_14:
    v15 = 4 * a5;
    v184 = 0;
    v16 = a3;
    v17 = a2;
    v188 = 0;
    v18 = flt_F8718;
    do
    {
      v19 = (int)v17;
      v20 = (int)v16;
      v21 = (v195 >> v188) & 1;
      if ( v21 )
      {
        v27 = a4;
        v28 = *(float *)(v5 + 320);
        v29 = *(float *)(v5 + 324);
        v30 = *(float *)(v5 + 448);
        v31 = *(float *)(v5 + 452);
        if ( a4 )
        {
          v32 = 0;
          while ( 1 )
          {
            --v27;
            v33 = v18 + *(float *)&v17[v32];
            v34 = (float)((float)((float)((float)((float)(v28 * v13) + (float)(v29 * v14)) - (float)(v30 * v9))
                                - (float)(v31 * v11))
                        + (float)(v33 * v12))
                * v10;
            v29 = v28;
            *(float *)&v16[v32] = v34;
            v32 += v15;
            v31 = v30;
            v18 = -v18;
            if ( !v27 )
              break;
            v30 = v34;
            v28 = v33;
          }
          v31 = v30;
          v29 = v28;
          v30 = v34;
          v28 = v33;
        }
        *(float *)(v5 + 320) = v28;
        *(float *)(v5 + 324) = v29;
        *(float *)(v5 + 448) = v30;
        *(float *)(v5 + 452) = v31;
      }
      else
      {
        if ( a4 >> 2 )
        {
          v22 = a4 >> 2;
          do
          {
            --v22;
            *(_DWORD *)&v16[v21] = *(_DWORD *)&v17[v21];
            *(_DWORD *)&a3[4 * a5 + v184 + v21] = *(_DWORD *)&a2[4 * a5 + v184 + v21];
            *(_DWORD *)&a3[8 * a5 + v184 + v21] = *(_DWORD *)&a2[8 * a5 + v184 + v21];
            *(_DWORD *)&a3[12 * a5 + v184 + v21] = *(_DWORD *)&a2[12 * a5 + v184 + v21];
            v21 += 16 * a5;
          }
          while ( v22 );
          v20 = (int)&a3[4 * v188 + (a4 >> 2) * 16 * a5];
          v19 = (int)&a2[4 * v188 + (a4 >> 2) * 16 * a5];
        }
        v23 = a4 & 3;
        if ( (a4 & 3) != 0 )
        {
          v24 = 0;
          do
          {
            --v23;
            *(_DWORD *)(v20 + v24) = *(_DWORD *)(v19 + v24);
            v24 += v15;
          }
          while ( v23 );
        }
      }
      v5 += 8;
      v17 += 4;
      v25 = ++v188 == a5;
      v16 += 4;
      v184 += 4;
    }
    while ( !v25 );
    flt_F8718 = v18;
    return 0;
  }
  v195 = *(unsigned __int16 *)(v5 + 36);
  if ( (v195 & 0x3F) != 0x3F )
    goto LABEL_14;
  v218 = *(float *)(v5 + 324);
  v216 = *(float *)(v5 + 332);
  v214 = *(float *)(v5 + 340);
  v212 = *(float *)(v5 + 348);
  v210 = *(float *)(v5 + 356);
  v204 = *(float *)(v5 + 364);
  v202 = *(float *)(v5 + 452);
  v196 = *(float *)(v5 + 460);
  v62 = *(float *)(v5 + 320);
  v63 = *(float *)(v5 + 328);
  v64 = *(float *)(v5 + 336);
  v65 = *(float *)(v5 + 344);
  v66 = *(float *)(v5 + 352);
  v67 = *(float *)(v5 + 360);
  v68 = *(float *)(v5 + 448);
  v69 = *(float *)(v5 + 456);
  v70 = *(float *)(v5 + 464);
  v71 = *(float *)(v5 + 472);
  v72 = *(float *)(v5 + 480);
  v73 = *(float *)(v5 + 488);
  v192 = *(float *)(v5 + 468);
  v189 = *(float *)(v5 + 476);
  v185 = *(float *)(v5 + 484);
  v74 = *(float *)(v5 + 492);
  if ( a4 )
  {
    v220 = *(float *)(v5 + 492);
    v75 = (float *)a3;
    v76 = a4;
    v77 = flt_F8718;
    v78 = (float *)a2;
    while ( 1 )
    {
      v79 = v218;
      v80 = *v78;
      v81 = v78[1];
      v82 = v78[2];
      v83 = v78[3];
      v84 = v78[4];
      v85 = v78[5];
      --v76;
      v218 = v62;
      v78 += 6;
      v86 = (float)(v62 * v13) + (float)(v79 * v14);
      v87 = v216;
      v216 = v63;
      v88 = (float)(v63 * v13) + (float)(v87 * v14);
      v89 = v214;
      v214 = v64;
      v90 = (float)(v64 * v13) + (float)(v89 * v14);
      v91 = v212;
      v212 = v65;
      v92 = (float)(v65 * v13) + (float)(v91 * v14);
      v93 = v210;
      v210 = v66;
      v94 = (float)(v66 * v13) + (float)(v93 * v14);
      v95 = v204;
      v204 = v67;
      v96 = (float)(v67 * v13) + (float)(v95 * v14);
      v97 = v77 + v81;
      v98 = v77 + v80;
      v99 = v202;
      v202 = v68;
      v100 = v77 + v82;
      v101 = v77 + v83;
      v102 = v77 + v84;
      v103 = v77 + v85;
      v104 = (float)(v86 + (float)(v98 * v12)) - (float)(v99 * v11);
      v105 = v189;
      v189 = v71;
      v106 = (float)(v92 + (float)(v101 * v12)) - (float)(v105 * v11);
      v107 = v185;
      v185 = v72;
      v108 = (float)(v94 + (float)(v102 * v12)) - (float)(v107 * v11);
      v109 = v220;
      v220 = v73;
      v110 = (float)(v96 + (float)(v103 * v12)) - (float)(v109 * v11);
      v111 = v196;
      v196 = v69;
      v112 = (float)((float)(v88 + (float)(v97 * v12)) - (float)(v69 * v9)) - (float)(v111 * v11);
      v113 = v192;
      v192 = v70;
      v114 = (float)(v104 - (float)(v68 * v9)) * v10;
      v115 = v112 * v10;
      *v75 = v114;
      v116 = (float)((float)((float)(v90 + (float)(v100 * v12)) - (float)(v70 * v9)) - (float)(v113 * v11)) * v10;
      v75[1] = v115;
      v117 = (float)(v106 - (float)(v71 * v9)) * v10;
      v75[2] = v116;
      v118 = (float)(v108 - (float)(v72 * v9)) * v10;
      v75[3] = v117;
      v119 = (float)(v110 - (float)(v73 * v9)) * v10;
      v75[4] = v118;
      v75[5] = v119;
      v77 = -v77;
      v75 += 6;
      if ( !v76 )
        break;
      v73 = v119;
      v72 = v118;
      v71 = v117;
      v70 = v116;
      v69 = v115;
      v68 = v114;
      v67 = v103;
      v66 = v102;
      v65 = v101;
      v64 = v100;
      v63 = v97;
      v62 = v98;
    }
    v74 = v73;
    v185 = v72;
    v189 = v71;
    v192 = v70;
    v196 = v69;
    v202 = v68;
    v204 = v67;
    v210 = v66;
    v212 = v65;
    v214 = v64;
    v216 = v63;
    v218 = v62;
    v73 = v119;
    flt_F8718 = v77;
    v72 = v118;
    v71 = v117;
    v70 = v116;
    v69 = v115;
    v68 = v114;
    v67 = v103;
    v66 = v102;
    v65 = v101;
    v64 = v100;
    v63 = v97;
    v62 = v98;
  }
  *(float *)(v5 + 492) = v74;
  *(float *)(v5 + 324) = v218;
  *(float *)(v5 + 332) = v216;
  *(float *)(v5 + 340) = v214;
  *(float *)(v5 + 348) = v212;
  *(float *)(v5 + 356) = v210;
  *(float *)(v5 + 364) = v204;
  *(float *)(v5 + 320) = v62;
  *(float *)(v5 + 328) = v63;
  *(float *)(v5 + 336) = v64;
  *(float *)(v5 + 344) = v65;
  *(float *)(v5 + 352) = v66;
  *(float *)(v5 + 360) = v67;
  *(float *)(v5 + 448) = v68;
  *(float *)(v5 + 456) = v69;
  *(float *)(v5 + 464) = v70;
  *(float *)(v5 + 472) = v71;
  *(float *)(v5 + 480) = v72;
  *(float *)(v5 + 488) = v73;
  *(float *)(v5 + 452) = v202;
  *(float *)(v5 + 460) = v196;
  *(float *)(v5 + 468) = v192;
  *(float *)(v5 + 476) = v189;
  *(float *)(v5 + 484) = v185;
  return 0;
}
