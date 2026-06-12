/*
 * func-name: sub_BE948
 * func-address: 0xbe948
 * export-type: decompile
 * callers: 0xbf35c
 * callees: none
 */

int __fastcall sub_BE948(int a1, float *a2, int a3)
{
  int v3; // r12
  float *v4; // r9
  int result; // r0
  float *v6; // r1
  float *v7; // r2
  float *v8; // r3
  float v9; // s12
  float v10; // s10
  float v11; // s14
  float v12; // s15
  float v13; // s14
  float v14; // s11
  float v15; // s13
  float v16; // s12
  float v17; // s10
  float v18; // s15
  float v19; // s13
  float v20; // s14
  float v21; // s12
  float v22; // s11
  float v23; // s13
  float v24; // s15
  float v25; // s12
  float v26; // s14
  float v27; // s15
  float v28; // s13
  float v29; // s14
  float v30; // s12
  float v31; // s15
  float v32; // s14
  float v33; // s13
  float v34; // s15
  float v35; // s13
  int v36; // r8
  int v37; // r1
  int v38; // r3
  int v39; // r10
  int v40; // r5
  float *v41; // r2
  float *v42; // r4
  float *v43; // r12
  float *v44; // r3
  float *v45; // r0
  float *v46; // r1
  float v47; // s15
  float v48; // s11
  float v49; // s10
  float v50; // s12
  float v51; // s11
  float v52; // s14
  float v53; // s9
  float v54; // s12
  float v55; // s15
  float v56; // s13
  float v57; // s11
  float v58; // s13
  float v59; // s11
  float v60; // s14
  float v61; // s12
  float v62; // s13
  float v63; // s15
  float v64; // s11
  float v65; // s15
  float v66; // s13
  float v67; // s14
  float v68; // s12
  float v69; // s15
  float v70; // s14
  float v71; // s13
  float v72; // s11
  float v73; // s15
  float v74; // s14
  float v75; // s13
  float v76; // s14
  float v77; // s15
  float v78; // s13
  bool v79; // cf
  int v80; // r8
  float *v81; // r3
  int v82; // r2
  float v83; // s16
  float v84; // s29
  float v85; // s2
  float v86; // s1
  float v87; // s19
  float v88; // s17
  float v89; // s4
  float v90; // s26
  float v91; // s31
  float v92; // s28
  float v93; // s0
  float v94; // s27
  float v95; // s25
  float v96; // s18
  float v97; // s30
  float v98; // s20
  float v99; // s7
  float v100; // s12
  float v101; // s8
  float v102; // s11
  float v103; // s10
  float v104; // s24
  float v105; // s5
  float v106; // s22
  float v107; // s6
  float v108; // s20
  float v109; // s9
  float v110; // s18
  float v111; // s25
  float v112; // s27
  float v113; // s26
  float v114; // s23
  float v115; // s29
  float v116; // s30
  float v117; // s31
  float v118; // s28
  float v119; // s21
  float v120; // s19
  float v121; // s22
  float v122; // s21
  float v123; // s2
  float v124; // s23
  float v125; // s22
  float v126; // s24
  float v127; // s19
  float v128; // s20
  float v129; // s18
  float v130; // s17
  float v131; // s21
  float v132; // s16
  float v133; // s0
  float v134; // s1
  float v135; // s6
  float v136; // s8
  float v137; // s31
  float v138; // s23
  float v139; // s19
  float v140; // s10
  float v141; // s12
  float v142; // s26
  float v143; // s11
  float v144; // s9
  float v145; // s30
  float v146; // s25
  float v147; // s21
  float v148; // s7
  float v149; // s5
  float v150; // s24
  float v151; // s20
  float v152; // s27
  float v153; // s28
  float v154; // s2
  float v155; // s22
  float v156; // s11
  float v157; // s6
  float v158; // s12
  float v159; // s9
  float v160; // s8
  float v161; // s7
  float v162; // s2
  float v163; // s4
  float v164; // s20
  float v165; // s25
  float v166; // s29
  float v167; // s28
  float v168; // s23
  float v169; // s0
  float v170; // s26
  float v171; // s21
  float v172; // s10
  float v173; // s17
  float v175; // [sp+0h] [bp-C0h]
  float v176; // [sp+0h] [bp-C0h]
  float v177; // [sp+4h] [bp-BCh]
  float v178; // [sp+4h] [bp-BCh]
  float v179; // [sp+8h] [bp-B8h]
  float v180; // [sp+8h] [bp-B8h]
  float *v181; // [sp+Ch] [bp-B4h]
  float v182; // [sp+Ch] [bp-B4h]
  float v183; // [sp+10h] [bp-B0h]
  float v184; // [sp+10h] [bp-B0h]
  float *v185; // [sp+14h] [bp-ACh]
  float v186; // [sp+14h] [bp-ACh]
  float v187; // [sp+14h] [bp-ACh]
  float *v188; // [sp+18h] [bp-A8h]
  float v189; // [sp+18h] [bp-A8h]
  float v190; // [sp+18h] [bp-A8h]
  int v191; // [sp+1Ch] [bp-A4h]
  float v192; // [sp+1Ch] [bp-A4h]
  float v193; // [sp+1Ch] [bp-A4h]
  float v194; // [sp+20h] [bp-A0h]
  float v195; // [sp+20h] [bp-A0h]
  float v196; // [sp+24h] [bp-9Ch]
  float v197; // [sp+28h] [bp-98h]
  float v198; // [sp+2Ch] [bp-94h]
  float v200; // [sp+30h] [bp-90h]
  int v201; // [sp+34h] [bp-8Ch]
  float v202; // [sp+34h] [bp-8Ch]
  float v203; // [sp+38h] [bp-88h]
  float v204; // [sp+38h] [bp-88h]
  float v205; // [sp+3Ch] [bp-84h]
  float v206; // [sp+3Ch] [bp-84h]
  float v207; // [sp+40h] [bp-80h]
  float v208; // [sp+44h] [bp-7Ch]
  float v209; // [sp+48h] [bp-78h]
  float v210; // [sp+4Ch] [bp-74h]
  float v211; // [sp+50h] [bp-70h]
  float v212; // [sp+58h] [bp-68h]
  float v213; // [sp+5Ch] [bp-64h]

  v3 = *(_DWORD *)(a1 + 4);
  v4 = *(float **)(a1 + 8);
  result = v3 - 6;
  if ( v3 - 6 > 0 )
  {
    v6 = v4;
    v7 = &a2[a3 - 8];
    v8 = &a2[(a3 >> 1) - 8];
    do
    {
      v9 = v8[6];
      v10 = v7[6];
      v11 = v8[7];
      v12 = v7[7];
      v7[6] = v9 + v10;
      v13 = v12 - v11;
      v7[7] = v12 + v8[7];
      v14 = v8[4];
      v15 = v8[5];
      v16 = v10 - v9;
      v8[6] = (float)(v13 * v6[1]) + (float)(v16 * *v6);
      v8[7] = (float)(v13 * *v6) - (float)(v16 * v6[1]);
      v17 = v7[4];
      v18 = v7[5];
      v7[4] = v14 + v17;
      v19 = v18 - v15;
      v7[5] = v18 + v8[5];
      v20 = v8[2];
      v21 = v8[3];
      v22 = v17 - v14;
      v8[4] = (float)(v19 * v6[5]) + (float)(v22 * v6[4]);
      v8[5] = (float)(v19 * v6[4]) - (float)(v22 * v6[5]);
      v23 = v7[2];
      v24 = v7[3];
      v7[2] = v20 + v23;
      v25 = v24 - v21;
      v7[3] = v24 + v8[3];
      v26 = v23 - v20;
      v8[2] = (float)(v25 * v6[9]) + (float)(v26 * v6[8]);
      v27 = v26 * v6[9];
      v28 = *v8;
      v29 = v8[1];
      v8[3] = (float)(v25 * v6[8]) - v27;
      v30 = *v7;
      v31 = v7[1];
      *v7 = v28 + *v7;
      v32 = v31 - v29;
      v7[1] = v31 + v8[1];
      v7 -= 8;
      v33 = v30 - v28;
      *v8 = (float)(v32 * v6[13]) + (float)(v33 * v6[12]);
      v34 = v33 * v6[13];
      v35 = v6[12];
      v6 += 16;
      v8[1] = (float)(v32 * v35) - v34;
      v8 -= 8;
    }
    while ( a2 <= v8 );
  }
  if ( result > 1 )
  {
    v191 = 1;
    v201 = v3 - 7;
    while ( 1 )
    {
      if ( 1 << v191 > 0 )
      {
        v36 = 0;
        v37 = 2 * (4 << v191);
        v38 = 4 << v191;
        v39 = 0;
        v40 = v37 * 4 + v38 * 4 + v38 * 4;
        v188 = &v4[v37];
        v185 = &v4[v37 + v38];
        v181 = &v4[v38];
        do
        {
          v41 = &a2[(a3 >> v191) - 8 + v36];
          v42 = v181;
          v43 = v188;
          v44 = &a2[(a3 >> v191 >> 1) - 8 + v36];
          v45 = v185;
          v46 = v4;
          do
          {
            v47 = v44[6];
            v48 = v41[6];
            v49 = v44[7];
            v50 = v41[7];
            v41[6] = v47 + v48;
            v51 = v48 - v47;
            v41[7] = v50 + v44[7];
            v52 = v44[4];
            v53 = v44[5];
            v54 = v50 - v49;
            v44[6] = (float)(v51 * *v46) + (float)(v54 * v46[1]);
            v55 = v51 * v46[1];
            v56 = *v46;
            v46 = (float *)((char *)v46 + v40);
            v44[7] = (float)(v54 * v56) - v55;
            v57 = v41[4];
            v58 = v41[5];
            v41[4] = v52 + v57;
            v59 = v57 - v52;
            v41[5] = v58 + v44[5];
            v60 = v44[2];
            v61 = v44[3];
            v62 = v58 - v53;
            v44[4] = (float)(v59 * *v42) + (float)(v62 * v42[1]);
            v63 = v59 * v42[1];
            v64 = *v42;
            v42 = (float *)((char *)v42 + v40);
            v44[5] = (float)(v62 * v64) - v63;
            v65 = v41[2];
            v66 = v41[3];
            v41[2] = v60 + v65;
            v67 = v65 - v60;
            v41[3] = v66 + v44[3];
            v68 = v66 - v61;
            v44[2] = (float)(v67 * *v43) + (float)(v68 * v43[1]);
            v69 = v67 * v43[1];
            v70 = *v43;
            v71 = *v44;
            v72 = v44[1];
            v43 = (float *)((char *)v43 + v40);
            v44[3] = (float)(v68 * v70) - v69;
            v73 = *v41;
            v74 = v41[1];
            *v41 = v71 + *v41;
            v75 = v73 - v71;
            v41[1] = v74 + v44[1];
            v41 -= 8;
            v76 = v74 - v72;
            *v44 = (float)(v75 * *v45) + (float)(v76 * v45[1]);
            v77 = v75 * v45[1];
            v78 = *v45;
            v79 = v44 - 8 >= &a2[v36];
            v45 = (float *)((char *)v45 + v40);
            v44[1] = (float)(v76 * v78) - v77;
            v44 -= 8;
          }
          while ( v79 );
          ++v39;
          v36 += a3 >> v191;
        }
        while ( v39 != 1 << v191 );
      }
      result = v191;
      if ( v191 == v201 )
        break;
      ++v191;
    }
  }
  v80 = a3;
  if ( a3 > 0 )
  {
    v81 = a2;
    v82 = 0;
    do
    {
      v83 = v81[9];
      v84 = v81[25];
      v85 = v81[5];
      v86 = v81[21];
      v87 = v81[28];
      v88 = v81[24];
      v89 = v81[1];
      v90 = v81[12];
      v91 = v81[8];
      v92 = v81[17];
      v93 = v81[4];
      v94 = v81[20];
      v95 = v81[29];
      v96 = v81[13];
      v97 = v81[16];
      v82 += 32;
      v98 = *v81 - v97;
      v99 = (float)((float)(v84 - v83) * 0.38268) + (float)((float)(v88 - v91) * 0.92388);
      v100 = (float)((float)(v85 - v86) * 0.38268) + (float)((float)(v93 - v94) * -0.92388);
      result = -1083407522;
      v101 = (float)((float)(v89 - v92) * 0.92388) + (float)(v98 * -0.38268);
      v102 = (float)((float)(v87 - v90) * 0.38268) + (float)((float)(v95 - v96) * 0.92388);
      v103 = (float)((float)(v87 - v90) * 0.92388) + (float)((float)(v95 - v96) * -0.38268);
      v104 = v81[3];
      v105 = (float)((float)(v88 - v91) * 0.38268) + (float)((float)(v84 - v83) * -0.92388);
      v106 = v81[18];
      v107 = (float)((float)(v89 - v92) * 0.38268) + (float)(v98 * 0.92388);
      v108 = v81[2];
      v109 = (float)((float)(v85 - v86) * 0.92388) + (float)((float)(v93 - v94) * 0.38268);
      v110 = v95 + v96;
      v111 = v81[19];
      v189 = v110;
      v112 = v94 + v93;
      v209 = v86 + v85;
      v113 = v90 + v87;
      v114 = v81[26] - v81[10];
      v115 = v84 + v83;
      v116 = v97 + *v81;
      v117 = v91 + v88;
      v175 = (float)(v104 - v111) - (float)(v108 - v106);
      v118 = v92 + v89;
      v119 = v81[27] - v81[11];
      v120 = (float)(v104 - v111) + (float)(v108 - v106);
      v213 = (float)(v110 - (float)(v86 + v85)) + (float)(v113 - v112);
      v121 = v119 + v114;
      v212 = (float)(v118 - v115) - (float)(v116 - v117);
      v122 = v114 - v119;
      v123 = (float)(v113 - v112) - (float)(v110 - (float)(v86 + v85));
      v124 = v121 * 0.70711;
      v125 = v120 * 0.70711;
      v203 = v81[31] + v81[15];
      v126 = v175 * 0.70711;
      v179 = v81[10] + v81[26];
      v205 = v81[30] - v81[14];
      v194 = v81[23] + v81[7];
      v182 = v81[27] + v81[11];
      v127 = v81[22] - v81[6];
      v186 = v81[18] + v108;
      v192 = v111 + v81[3];
      v128 = v81[31] - v81[15];
      v177 = v81[14] + v81[30];
      v176 = v81[7] - v81[23];
      v183 = v81[6] + v81[22];
      v129 = (float)((float)(v101 - v99) + (float)(v107 - v105)) * 0.70711;
      v130 = (float)((float)(v103 - v109) - (float)(v102 - v100)) * 0.70711;
      v131 = v122 * 0.70711;
      v132 = (float)((float)(v102 - v100) + (float)(v103 - v109)) * 0.70711;
      v133 = (float)((float)(v101 - v99) - (float)(v107 - v105)) * 0.70711;
      v134 = (float)((float)(v116 - v117) + (float)(v118 - v115)) * 0.70711;
      v196 = v105 + v107;
      v211 = v115 + v118;
      v197 = v99 + v101;
      v198 = v124 + v126;
      v135 = v131 - v125;
      v210 = v182 + v192;
      v136 = v128 + v127;
      v137 = v117 + v116;
      v138 = v126 - v124;
      v139 = v128 - v127;
      v140 = v109 + v103;
      v141 = v102 + v100;
      v142 = v112 + v113;
      v143 = v205 - v176;
      v144 = v179 - v186;
      v145 = v203 + v194;
      v146 = v189 + v209;
      v147 = v125 + v131;
      v148 = v177 - v183;
      v149 = v176 + v205;
      v150 = v192 - v182;
      v151 = v186 + v179;
      v152 = v203 - v194;
      v153 = v183 + v177;
      v208 = v130 - v129;
      v193 = v133 + v132;
      v187 = v135 + v139;
      v195 = (float)(v176 + v205) - v147;
      v207 = v140 - v196;
      v190 = v197 + v141;
      v154 = v123 * 0.70711;
      v184 = v198 + v136;
      v204 = v148 - v150;
      v206 = v154 - v134;
      v180 = v144 + v152;
      v200 = v153 - v151;
      v202 = v142 - v137;
      v155 = v143 - v138;
      v178 = v211 + v146;
      v156 = v138 + v143;
      v157 = v139 - v135;
      v158 = v141 - v197;
      v159 = v152 - v144;
      v160 = v136 - v198;
      v161 = v150 + v148;
      v162 = v134 + v154;
      v163 = (float)(v213 * 0.70711) - (float)(v212 * 0.70711);
      v164 = v151 + v153;
      v165 = v146 - v211;
      v166 = v157 - (float)(v130 - v129);
      v167 = v187 - (float)(v133 + v132);
      v168 = v160 - (float)(v140 - v196);
      v169 = v132 - v133;
      v81[17] = v159 - v206;
      v170 = v137 + v142;
      v171 = v147 + v149;
      v81[21] = v180 - (float)((float)(v212 * 0.70711) + (float)(v213 * 0.70711));
      v172 = v196 + v140;
      v81[28] = v164 - v170;
      v81[26] = v200 - v165;
      v173 = v129 + v130;
      v81[25] = (float)(v145 - v210) - v202;
      v81[9] = v168;
      v81[5] = v167;
      v81[1] = v166;
      v81[10] = v195 - v158;
      v81[13] = v184 - v190;
      v81[18] = v204 - v163;
      v81[12] = v171 - v172;
      v81[8] = v158 + v195;
      v81[2] = v155 - v169;
      v81[29] = (float)(v210 + v145) - v178;
      *v81 = v169 + v155;
      v81[4] = v156 - v173;
      v81[6] = v173 + v156;
      v81[15] = v184 + v190;
      v81[20] = v161 - v162;
      v81[3] = v157 + v208;
      v81[11] = v160 + v207;
      v81[22] = v162 + v161;
      v81[16] = v163 + v204;
      v81[7] = v187 + v193;
      v81[14] = v172 + v171;
      v81[19] = v159 + v206;
      v81[23] = v180 + (float)((float)(v212 * 0.70711) + (float)(v213 * 0.70711));
      v81[30] = v170 + v164;
      v81[24] = v165 + v200;
      v81[27] = (float)(v145 - v210) + v202;
      v81[31] = (float)(v210 + v145) + v178;
      v81 += 32;
    }
    while ( v80 > v82 );
  }
  return result;
}
