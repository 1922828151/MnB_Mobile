/*
 * func-name: sub_629BC
 * func-address: 0x629bc
 * export-type: decompile
 * callers: 0x63a00
 * callees: none
 */

float *__fastcall sub_629BC(float *result, float *a2, float *a3)
{
  float v3; // s2
  float v4; // s4
  float v5; // s6
  float v6; // s8
  float v7; // s3
  float v8; // s5
  float v9; // s7
  float v10; // s9
  float v11; // s0
  float v12; // s10
  float v13; // s12
  float v14; // s11
  float v15; // s14
  float v16; // s15
  float v17; // s30
  float v18; // s28
  float v19; // s26
  float v20; // s20
  float v21; // s24
  float v22; // s18
  float v23; // s22
  float v24; // s16
  float v25; // s17
  float v26; // s19
  float v27; // s21
  float v28; // s23
  float v29; // s25
  float v30; // s27
  float v31; // s29
  float v32; // s31
  float v33; // s5
  float v34; // s1
  float v35; // s3
  float v36; // s7
  float v37; // s6
  float v38; // s4
  float v39; // s2
  float v40; // s0
  float v41; // s12
  float v42; // s10
  float v43; // s8
  float v44; // s25
  float v45; // s24
  float v46; // s16
  float v47; // s31
  float v48; // s22
  float v49; // s23
  float v50; // s30
  float v51; // s28
  float v52; // s26
  float v53; // s27
  float v54; // s29
  float v55; // s20
  float v56; // s18
  float v57; // s19
  float v58; // s21
  float v59; // s7
  float v60; // s6
  float v61; // s5
  float v62; // s7
  float v63; // s4
  float v64; // s3
  float v65; // s2
  float v66; // s25
  float v67; // s24
  float v68; // s11
  float v69; // s8
  float v70; // s16
  float v71; // s9
  float v72; // s10
  float v73; // s30
  float v74; // s1
  float v75; // s22
  float v76; // s23
  float v77; // s17
  float v78; // s12
  float v79; // s31
  float v80; // s29
  float v81; // s0
  float v82; // s1
  float v83; // s28
  float v84; // s13
  float v85; // s21
  float v86; // s3
  float v87; // s7
  float v88; // s5
  float v89; // s16
  float v90; // s14
  float v91; // s11
  float v92; // s19
  float v93; // s10
  float v94; // s18
  float v95; // s26
  float v96; // s9
  float v97; // s11
  float v98; // s16
  float v99; // s22
  float v100; // s27
  float v101; // s20
  float v102; // s12
  float v103; // s16
  float v104; // s22
  float v105; // s23
  float v106; // s18
  float v107; // s30
  float v108; // s24
  float v109; // s29
  float v110; // s8
  float v111; // s12
  float v112; // s5
  float v113; // s6
  float v114; // s15
  float v115; // s3
  float v116; // s9
  float v117; // s17
  float v118; // s22
  float v119; // s0
  float v120; // s8
  float v121; // s11
  float v122; // s3
  float v123; // s10
  float v124; // s21
  float v125; // [sp+0h] [bp-118h]
  float v126; // [sp+4h] [bp-114h]
  float v127; // [sp+Ch] [bp-10Ch]
  float v128; // [sp+10h] [bp-108h]
  float v129; // [sp+10h] [bp-108h]
  float v130; // [sp+10h] [bp-108h]
  float v131; // [sp+10h] [bp-108h]
  float v132; // [sp+14h] [bp-104h]
  float v133; // [sp+14h] [bp-104h]
  float v134; // [sp+14h] [bp-104h]
  float v135; // [sp+18h] [bp-100h]
  float v136; // [sp+18h] [bp-100h]
  float v137; // [sp+18h] [bp-100h]
  float v138; // [sp+1Ch] [bp-FCh]
  float v139; // [sp+20h] [bp-F8h]
  float v140; // [sp+20h] [bp-F8h]
  float v141; // [sp+20h] [bp-F8h]
  float v142; // [sp+20h] [bp-F8h]
  float v143; // [sp+24h] [bp-F4h]
  float v144; // [sp+24h] [bp-F4h]
  float v145; // [sp+24h] [bp-F4h]
  float v146; // [sp+28h] [bp-F0h]
  float v147; // [sp+28h] [bp-F0h]
  float v148; // [sp+28h] [bp-F0h]
  float v149; // [sp+2Ch] [bp-ECh]
  float v150; // [sp+2Ch] [bp-ECh]
  float v151; // [sp+30h] [bp-E8h]
  float v152; // [sp+30h] [bp-E8h]
  float v153; // [sp+30h] [bp-E8h]
  float v154; // [sp+30h] [bp-E8h]
  float v155; // [sp+34h] [bp-E4h]
  float v156; // [sp+34h] [bp-E4h]
  float v157; // [sp+34h] [bp-E4h]
  float v158; // [sp+38h] [bp-E0h]
  float v159; // [sp+38h] [bp-E0h]
  float v160; // [sp+38h] [bp-E0h]
  float v161; // [sp+38h] [bp-E0h]
  float v162; // [sp+3Ch] [bp-DCh]
  float v163; // [sp+3Ch] [bp-DCh]
  float v164; // [sp+3Ch] [bp-DCh]
  float v165; // [sp+3Ch] [bp-DCh]
  float v166; // [sp+40h] [bp-D8h]
  float v167; // [sp+40h] [bp-D8h]
  float v168; // [sp+44h] [bp-D4h]
  float v169; // [sp+44h] [bp-D4h]
  float v170; // [sp+44h] [bp-D4h]
  float v171; // [sp+48h] [bp-D0h]
  float v172; // [sp+48h] [bp-D0h]
  float v173; // [sp+48h] [bp-D0h]
  float v174; // [sp+4Ch] [bp-CCh]
  float v175; // [sp+4Ch] [bp-CCh]
  float v176; // [sp+4Ch] [bp-CCh]
  float v177; // [sp+50h] [bp-C8h]
  float v178; // [sp+50h] [bp-C8h]
  float v179; // [sp+50h] [bp-C8h]
  float v180; // [sp+54h] [bp-C4h]
  float v181; // [sp+54h] [bp-C4h]
  float v182; // [sp+54h] [bp-C4h]
  float v183; // [sp+58h] [bp-C0h]
  float v184; // [sp+58h] [bp-C0h]
  float v185; // [sp+58h] [bp-C0h]
  float v186; // [sp+5Ch] [bp-BCh]
  float v187; // [sp+5Ch] [bp-BCh]
  float v188; // [sp+60h] [bp-B8h]
  float v189; // [sp+60h] [bp-B8h]
  float v190; // [sp+64h] [bp-B4h]
  float v191; // [sp+64h] [bp-B4h]
  float v192; // [sp+68h] [bp-B0h]
  float v193; // [sp+68h] [bp-B0h]
  float v194; // [sp+6Ch] [bp-ACh]
  float v195; // [sp+6Ch] [bp-ACh]
  float v196; // [sp+70h] [bp-A8h]
  float v197; // [sp+70h] [bp-A8h]
  float v198; // [sp+74h] [bp-A4h]
  float v199; // [sp+74h] [bp-A4h]
  float v200; // [sp+74h] [bp-A4h]
  float v201; // [sp+78h] [bp-A0h]
  float v202; // [sp+78h] [bp-A0h]
  float v203; // [sp+78h] [bp-A0h]
  float v204; // [sp+7Ch] [bp-9Ch]
  float v205; // [sp+7Ch] [bp-9Ch]
  float v206; // [sp+7Ch] [bp-9Ch]
  float v207; // [sp+80h] [bp-98h]
  float v208; // [sp+80h] [bp-98h]
  float v209; // [sp+80h] [bp-98h]
  float v210; // [sp+84h] [bp-94h]
  float v211; // [sp+88h] [bp-90h]
  float v212; // [sp+8Ch] [bp-8Ch]
  float v213; // [sp+90h] [bp-88h]
  float v214; // [sp+94h] [bp-84h]
  float v215; // [sp+98h] [bp-80h]
  float v216; // [sp+9Ch] [bp-7Ch]
  float v217; // [sp+A0h] [bp-78h]
  float v218; // [sp+BCh] [bp-5Ch]

  v3 = a3[30];
  v4 = a3[29];
  v5 = a3[28];
  v6 = a3[27];
  v7 = a3[1];
  v8 = a3[2];
  v9 = a3[3];
  v10 = a3[4];
  v168 = a3[16];
  v125 = a3[5];
  v11 = a3[31];
  v12 = a3[26];
  v207 = a3[6];
  v126 = a3[25];
  v218 = a3[7];
  v194 = a3[24];
  v192 = a3[8];
  v190 = a3[23];
  v188 = a3[9];
  v204 = a3[22];
  v186 = a3[10];
  v13 = a3[15];
  v183 = a3[21];
  v180 = a3[11];
  v177 = a3[20];
  v151 = a3[12];
  v174 = a3[13];
  v171 = a3[18];
  v201 = a3[14];
  v198 = a3[17];
  v155 = *(float *)((char *)off_F4984[0] + (unsigned int)&dword_1C);
  v14 = *(float *)((char *)off_F4988[0] + (unsigned int)&byte_9[3]);
  v146 = *(float *)((char *)off_F4984[0] + (unsigned int)byte_4);
  v143 = *(float *)((char *)off_F4984[0] + (unsigned int)&byte_8);
  v139 = *(float *)((char *)off_F4984[0] + (unsigned int)&byte_9[3]);
  v128 = *(float *)((char *)off_F4984[0] + (unsigned int)&word_10);
  v162 = *(float *)((char *)off_F4984[0] + (unsigned int)&dword_14);
  v158 = *(float *)((char *)off_F4984[0] + (unsigned int)&off_18);
  v135 = *(float *)((char *)off_F4988[0] + (unsigned int)byte_4);
  v132 = *(float *)((char *)off_F4988[0] + (unsigned int)&byte_8);
  v15 = *(float *)((char *)off_F498C[0] + (unsigned int)byte_4);
  v16 = *off_F4990;
  v17 = (float)(*a3 - v11) * *off_F4980[0];
  v18 = (float)(v7 - v3) * *(float *)((char *)off_F4980[0] + (unsigned int)byte_4);
  v19 = (float)(v8 - v4) * *(float *)((char *)off_F4980[0] + (unsigned int)&byte_8);
  v20 = (float)(v125 - v12) * *(float *)((char *)off_F4980[0] + (unsigned int)&dword_14);
  v21 = (float)(v9 - v5) * *(float *)((char *)off_F4980[0] + (unsigned int)&byte_9[3]);
  v22 = (float)(v207 - v126) * *(float *)((char *)off_F4980[0] + (unsigned int)&off_18);
  v23 = (float)(v10 - v6) * *(float *)((char *)off_F4980[0] + (unsigned int)&word_10);
  v24 = (float)(v218 - v194) * *(float *)((char *)off_F4980[0] + (unsigned int)&dword_1C);
  v25 = (float)(v192 - v190) * *(float *)((char *)off_F4980[0] + (unsigned int)&dword_20);
  v26 = (float)(v188 - v204) * *(float *)((char *)off_F4980[0] + (unsigned int)&dword_24);
  v27 = (float)(v186 - v183) * *(float *)((char *)off_F4980[0] + (unsigned int)&word_28);
  v28 = (float)(v180 - v177) * *(float *)((char *)off_F4980[0] + (unsigned int)&word_2C);
  v29 = (float)(v151 - a3[19]) * *(float *)((char *)off_F4980[0] + (unsigned int)&word_30);
  v30 = (float)(v174 - v171) * *(float *)((char *)off_F4980[0] + (unsigned int)&dword_34);
  v31 = (float)(v201 - v198) * *(float *)((char *)off_F4980[0] + (unsigned int)&dword_38);
  v32 = (float)(v13 - v168) * *(float *)((char *)off_F4980[0] + (unsigned int)&off_3C);
  v215 = v11 + *a3;
  v214 = v3 + v7;
  v213 = v4 + v8;
  v212 = v5 + v9;
  v211 = v6 + v10;
  v210 = v12 + v125;
  v208 = v126 + v207;
  v193 = v190 + v192;
  v191 = v204 + v188;
  v189 = v183 + v186;
  v195 = v194 + v218;
  v149 = v171 + v174;
  v175 = v198 + v201;
  v172 = v168 + v13;
  v184 = v177 + v180;
  v33 = (float)(v19 - v30) * v143;
  v152 = a3[19] + v151;
  v34 = (float)(v17 - v32) * *off_F4984[0];
  v35 = (float)(v18 - v31) * v146;
  v36 = (float)(v21 - v29) * v139;
  v37 = (float)(v23 - v28) * v128;
  v38 = (float)(v20 - v27) * v162;
  v39 = (float)(v22 - v26) * v158;
  v40 = (float)(v24 - v25) * v155;
  v217 = (float)(v215 - (float)(v168 + v13)) * *off_F4984[0];
  v216 = (float)(v214 - (float)(v198 + v201)) * v146;
  v202 = (float)(v213 - v149) * v143;
  v199 = (float)(v212 - v152) * v139;
  v196 = (float)((float)(v6 + v10) - (float)(v177 + v180)) * v128;
  v41 = (float)((float)(v12 + v125) - v189) * v162;
  v42 = (float)(v208 - v191) * v158;
  v43 = (float)(v195 - v193) * v155;
  v159 = v29 + v21;
  v169 = v32 + v17;
  v166 = v31 + v18;
  v163 = v30 + v19;
  v156 = v28 + v23;
  v44 = v27 + v20;
  v45 = v26 + v22;
  v46 = v25 + v24;
  v47 = (float)(v33 - v38) * v132;
  v48 = (float)(v34 - v40) * *off_F4988[0];
  v49 = (float)(v36 - v37) * v14;
  v50 = (float)(v35 - v39) * v135;
  v178 = v175 + v214;
  v181 = v172 + v215;
  v205 = v149 + v213;
  v187 = v152 + v212;
  v185 = v184 + v211;
  v150 = v191 + v208;
  v51 = (float)(v217 - v43) * *off_F4988[0];
  v52 = (float)(v216 - v42) * v135;
  v53 = (float)(v202 - v41) * v132;
  v54 = (float)(v199 - v196) * v14;
  v55 = (float)(v169 - v46) * *off_F4988[0];
  v56 = (float)(v166 - (float)(v26 + v22)) * v135;
  v57 = (float)(v163 - v44) * v132;
  v58 = (float)(v159 - v156) * v14;
  v147 = v40 + v34;
  v144 = v39 + v35;
  v59 = v37 + v36;
  v140 = v38 + v33;
  v60 = (float)(v205 - (float)(v189 + v210)) * v132;
  v129 = v59;
  v61 = (float)((float)(v172 + v215) - (float)(v193 + v195)) * *off_F4988[0];
  v62 = (float)((float)(v175 + v214) - (float)(v191 + v208)) * v135;
  v63 = (float)((float)(v152 + v212) - v185) * v14;
  v64 = (float)(v48 - v49) * *off_F498C[0];
  v65 = (float)(v50 - v47) * v15;
  v176 = v43 + v217;
  v173 = v42 + v216;
  v203 = v41 + v202;
  v200 = v196 + v199;
  v197 = v46 + v169;
  v170 = v45 + v166;
  v167 = v44 + v163;
  v209 = v156 + v159;
  v66 = (float)(v43 + v217) - v200;
  v67 = (float)(v52 - v53) * v15;
  v68 = (float)((float)(v40 + v34) - v129) * *off_F498C[0];
  v69 = (float)(v56 - v57) * v15;
  v182 = (float)(v193 + v195) + v181;
  v70 = (float)(v51 - v54) * *off_F498C[0];
  v71 = (float)(v55 - v58) * *off_F498C[0];
  v72 = (float)(v144 - v140) * v15;
  v179 = v150 + v178;
  v153 = (float)(v189 + v210) + v205;
  v73 = v47 + v50;
  v127 = v49 + v48;
  v74 = v197 - (float)(v156 + v159);
  v164 = v54 + v51;
  v75 = v66 * *off_F498C[0];
  v76 = (float)(v173 - v203) * v15;
  v77 = (float)(v61 - v63) * *off_F498C[0];
  v78 = (float)(v170 - v167) * v15;
  v160 = v53 + v52;
  v138 = v57 + v56;
  v136 = v129 + v147;
  v79 = (float)(v62 - v60) * v15;
  v133 = v140 + v144;
  v80 = (float)(v179 - v153) * v15;
  v81 = v74 * *off_F498C[0];
  v82 = (float)(v64 - v65) * *off_F4990;
  v83 = (float)(v182 - (float)(v185 + v187)) * *off_F498C[0];
  v157 = v58 + v55;
  v84 = (float)(v70 - v67) * *off_F4990;
  v206 = v65 + v64;
  v85 = (float)(v68 - v72) * *off_F4990;
  v86 = (float)(v127 - v73) * *off_F4990;
  v87 = v60 + v62;
  v88 = v63 + v61;
  v130 = (float)(v129 + v147) - (float)(v140 + v144);
  v141 = v67 + v70;
  v89 = v130;
  v145 = v69 + v71;
  v90 = (float)(v71 - v69) * *off_F4990;
  v148 = v72 + v68;
  v91 = v164 - (float)(v53 + v52);
  v92 = (float)(v75 - v76) * *off_F4990;
  v93 = (float)(v157 - v138) * *off_F4990;
  v94 = v81 - v78;
  v95 = (float)(v185 + v187) + v182;
  v131 = v79 + v77;
  v96 = v91 * *off_F4990;
  v97 = v89 * *off_F4990;
  v98 = v153;
  v154 = v76 + v75;
  v99 = v164;
  v100 = v98 + v179;
  v165 = v78 + v81;
  v161 = v160 + v99;
  v101 = (float)(v77 - v79) * *off_F4990;
  v137 = v133 + v136;
  v102 = v141 + v84;
  v103 = (float)((float)(v200 + v176) - (float)(v203 + v173)) * *off_F4990;
  v104 = (float)(v73 + v127) + (float)(v206 + v82);
  v105 = (float)((float)(v209 + v197) - (float)(v167 + v170)) * *off_F4990;
  v142 = v80 + v83;
  v106 = v94 * *off_F4990;
  v107 = (float)(v83 - v80) * *off_F4990;
  v108 = (float)(v88 - v87) * *off_F4990;
  v109 = v161 + v102;
  v134 = v87 + v88;
  v110 = (float)(v206 + v82) + v86;
  v111 = v102 + v96;
  result[256] = v100 + v95;
  v112 = (float)(v138 + v157) + (float)(v145 + v90);
  v113 = v137 + v104;
  v114 = (float)(v95 - v100) * v16;
  v115 = v82 + v86;
  *result = v114;
  v116 = v84 + v96;
  v117 = (float)(v145 + v90) + v93;
  v118 = v104 + (float)(v148 + v85);
  v119 = v110 + (float)(v148 + v85);
  result[192] = v134 + (float)(v131 + v101);
  v120 = v110 + v97;
  result[64] = (float)(v131 + v101) + v108;
  result[128] = v142 + v107;
  *a2 = v114;
  a2[128] = v107;
  a2[192] = v101;
  v121 = v115 + v97;
  a2[64] = v101 + v108;
  result[224] = (float)((float)(v203 + v173) + (float)(v200 + v176)) + v109;
  result[160] = v109 + (float)(v154 + v92);
  result[96] = v111 + (float)(v154 + v92);
  result[32] = v111 + v103;
  a2[224] = v84;
  v122 = v115 + v85;
  v123 = v90 + v93;
  v124 = v82 + v85;
  a2[32] = v116 + v103;
  a2[96] = v116 + v92;
  a2[160] = v84 + v92;
  result[240] = (float)((float)(v167 + v170) + (float)(v209 + v197)) + v113;
  result[208] = v113 + v112;
  result[176] = v118 + v112;
  result[144] = v118 + (float)(v165 + v106);
  result[112] = v119 + (float)(v165 + v106);
  result[80] = v119 + v117;
  result[48] = v120 + v117;
  result[16] = v120 + v105;
  a2[240] = v82;
  a2[16] = v121 + v105;
  a2[48] = v121 + v123;
  a2[80] = v122 + v123;
  a2[112] = v122 + v106;
  a2[144] = v124 + v106;
  a2[176] = v124 + v90;
  a2[208] = v82 + v90;
  return result;
}
