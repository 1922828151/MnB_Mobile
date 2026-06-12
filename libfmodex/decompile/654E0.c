/*
 * func-name: sub_654E0
 * func-address: 0x654e0
 * export-type: decompile
 * callers: 0x65fe0
 * callees: none
 */

float __fastcall sub_654E0(float *a1, float *a2, float *a3, float *a4, float *a5)
{
  float v5; // s2
  float v6; // s10
  float v7; // s25
  float v8; // s24
  float v9; // s21
  float v10; // s23
  float v11; // s22
  float v12; // s15
  float v13; // s18
  float v14; // s5
  float v15; // s19
  float v16; // s13
  float v17; // s20
  float v18; // s9
  float v19; // s12
  float v20; // s11
  float v21; // s4
  float v22; // s16
  float v23; // s14
  float v24; // s3
  float v25; // s0
  float v26; // s6
  float v27; // s7
  float v28; // s1
  float v29; // s17
  float v30; // s8
  float v31; // s12
  float v32; // s14
  float v33; // s2
  float v34; // s15
  float v35; // s5
  float v36; // s4
  float v37; // s13
  float v38; // s10
  float v39; // s8
  float v40; // s11
  float v41; // s1
  float v42; // s9
  float v43; // s18
  float v44; // s7
  float v45; // s16
  float v46; // s17
  float v47; // s6
  float v48; // s21
  float v49; // s7
  float v50; // s28
  float v51; // s25
  float v52; // s29
  float v53; // s19
  float v54; // s17
  float v55; // s26
  float v56; // s23
  float v57; // s0
  float v58; // s16
  float v59; // s24
  float v60; // s22
  float v61; // s27
  float v62; // s30
  float v63; // s1
  float v64; // s21
  float v65; // s30
  float v66; // s2
  float v67; // s6
  float v68; // s20
  float v69; // s7
  float v70; // s5
  float v71; // s3
  float v72; // s19
  float v73; // s13
  float v74; // s12
  float v75; // s10
  float v76; // s3
  float v77; // s11
  float v78; // s13
  float v79; // s10
  float v80; // s28
  float v81; // s29
  float v82; // s27
  float v83; // s26
  float v84; // s9
  float v85; // s15
  float v86; // s9
  float v87; // s18
  float v88; // s25
  float v89; // s22
  float v90; // s16
  float v91; // s13
  float v92; // s15
  float v93; // s13
  float v94; // s14
  float v95; // s20
  float v96; // s15
  float v97; // s20
  float v98; // s14
  float v99; // s16
  float v100; // s15
  float v101; // s16
  float v102; // s14
  float v103; // s27
  float v104; // s15
  float v105; // s27
  float v106; // s14
  float v107; // s7
  float v108; // s15
  float v109; // s7
  float v110; // s14
  float result; // r0
  float v112; // s15
  float v113; // s30
  float v114; // [sp+4h] [bp-A4h]
  float v115; // [sp+14h] [bp-94h]
  float v116; // [sp+18h] [bp-90h]
  float v117; // [sp+20h] [bp-88h]
  float v118; // [sp+24h] [bp-84h]
  float v119; // [sp+28h] [bp-80h]
  float v120; // [sp+2Ch] [bp-7Ch]
  float v121; // [sp+30h] [bp-78h]
  float v122; // [sp+34h] [bp-74h]
  float v123; // [sp+38h] [bp-70h]
  float v124; // [sp+3Ch] [bp-6Ch]
  float v125; // [sp+40h] [bp-68h]
  float v126; // [sp+44h] [bp-64h]
  float v127; // [sp+48h] [bp-60h]
  float v128; // [sp+4Ch] [bp-5Ch]

  v5 = a1[4];
  v6 = a1[1];
  v7 = a1[16];
  v8 = a1[14];
  v9 = a1[12];
  v10 = a1[10];
  v11 = a1[8];
  v12 = a1[15];
  v13 = a1[11];
  v14 = a1[9];
  v15 = a1[6];
  v16 = a1[2];
  v17 = *a1;
  v18 = v12 + v8;
  v19 = a1[13];
  v20 = a1[17];
  v21 = a1[7];
  v22 = a1[5];
  v23 = a1[3];
  v24 = v6 + *a1;
  v25 = v19 + v9;
  a1[1] = v24;
  v26 = v22 + v5;
  v27 = v13 + v10;
  v28 = v14 + v11;
  v29 = v21 + v15;
  v30 = v23 + v16;
  v31 = v8 + v19;
  v32 = v5 + v23;
  a1[14] = v31;
  v33 = (float)(v13 + v10) + (float)(v14 + v11);
  a1[4] = v32;
  v34 = v7 + v12;
  a1[11] = v33;
  v35 = v10 + v14;
  a1[16] = v34;
  v36 = v11 + v21;
  a1[10] = v35;
  v37 = v16 + v6;
  a1[8] = v36;
  v38 = v26 + v30;
  a1[2] = v37;
  v39 = v24 + v30;
  v40 = (float)(v20 + v7) + v18;
  v41 = v28 + v29;
  a1[17] = v40;
  v42 = v18 + v25;
  a1[9] = v41;
  v43 = v9 + v13;
  a1[15] = v42;
  v44 = v25 + v27;
  a1[12] = v43;
  v45 = v15 + v22;
  v46 = v29 + v26;
  a1[6] = v45;
  a1[3] = v39;
  a1[5] = v38;
  a1[13] = v44;
  a1[7] = v46;
  v47 = flt_113F90;
  v128 = flt_115864;
  v123 = flt_115858;
  v126 = flt_115868;
  v119 = flt_113C0C;
  v122 = flt_11586C;
  v125 = flt_115850;
  v48 = flt_113F90 * v44;
  v49 = flt_116FC0;
  v120 = flt_117038;
  v121 = flt_11585C;
  v124 = flt_115860;
  v127 = flt_115854;
  v50 = (float)(v38 + v41) * flt_117030;
  v51 = (float)(v39 + v33) * flt_113C04;
  v114 = v48 + v24;
  v52 = (float)(v33 - v42) * flt_113C08;
  v53 = flt_113F90 * v43;
  v54 = flt_116FC0 * v46;
  v55 = (float)(v32 + v36) * flt_117030;
  v56 = (float)(v35 + v37) * flt_113C04;
  v57 = (float)(flt_113F90 * v43) + v17;
  v58 = flt_116FC0 * v45;
  v59 = (float)(v41 - v40) * flt_117034;
  v60 = (float)(v36 - v34) * flt_117034;
  v61 = (float)(v35 - v31) * flt_113C08;
  v115 = (float)(v51 + v52) + v54;
  v117 = (float)(v50 + (float)(v48 + v24)) + v59;
  v118 = (float)(v55 + v57) + v60;
  v62 = (float)(v115 + v117) * flt_11584C;
  v116 = (float)(v56 + v58) + v61;
  a3[9] = (float)(v62 + (float)(v116 + v118)) * a4[27];
  v63 = (float)((float)(v40 + v41) - v38) * v47;
  v64 = (float)(v24 - v48) - v48;
  a3[8] = (float)(v62 + (float)(v116 + v118)) * a4[26];
  v65 = (float)(v116 + v118) - v62;
  a5[256] = a2[8] + (float)(v65 * a4[8]);
  v66 = (float)((float)(v42 + v33) - v39) * v49;
  v67 = (float)((float)(v34 + v36) - v32) * v47;
  v68 = (float)(v17 - v53) - v53;
  v69 = (float)((float)(v31 + v35) - v37) * v49;
  v70 = v68 - v67;
  a5[288] = a2[9] + (float)(v65 * a4[9]);
  v71 = (float)((float)(v64 - v63) - v66) * v125;
  v72 = (float)(v68 - v67) - v69;
  a3[10] = (float)(v71 + v72) * a4[28];
  v73 = v31 + v37;
  v74 = (float)(v38 + v40) * v120;
  v75 = (float)(v71 + v72) * a4[25];
  v76 = v72 - v71;
  a3[7] = v75;
  v77 = (float)(v39 + v42) * v119;
  v78 = v73 * v119;
  a5[224] = a2[7] + (float)(v76 * a4[7]);
  v79 = (float)(v32 + v34) * v120;
  v80 = (float)(v114 - v50) - v74;
  v81 = (float)(v52 - v54) - v77;
  v82 = (float)(v61 - v78) - v58;
  a5[320] = a2[10] + (float)(v76 * a4[10]);
  v83 = (float)(v57 - v55) - v79;
  v84 = (float)(v81 + v80) * v127;
  v85 = v84 + (float)(v82 + v83);
  a3[11] = v85 * a4[29];
  v86 = (float)(v82 + v83) - v84;
  a3[6] = v85 * a4[24];
  a5[192] = a2[6] + (float)(v86 * a4[6]);
  v87 = (float)(v74 + v114) - v59;
  v88 = (float)(v51 + v77) - v54;
  v89 = (float)(v79 + v57) - v60;
  a5[352] = a2[11] + (float)(v86 * a4[11]);
  v90 = (float)(v56 - v58) + v78;
  v91 = (float)(v88 + v87) * v123;
  v92 = v91 + (float)(v89 + v90);
  a3[12] = v92 * a4[30];
  v93 = (float)(v89 + v90) - v91;
  a3[5] = v92 * a4[23];
  a5[160] = a2[5] + (float)(v93 * a4[5]);
  a5[384] = a2[12] + (float)(v93 * a4[12]);
  v94 = (float)((float)(v63 + v63) + v64) * v121;
  v95 = (float)(v67 + v67) + v68;
  a3[13] = (float)(v94 + v95) * a4[31];
  v96 = (float)(v94 + v95) * a4[22];
  v97 = v95 - v94;
  a3[4] = v96;
  a5[128] = a2[4] + (float)(v97 * a4[4]);
  v98 = (float)(v87 - v88) * v124;
  a5[416] = a2[13] + (float)(v97 * a4[13]);
  v99 = v89 - v90;
  a3[14] = (float)(v98 + v99) * a4[32];
  v100 = (float)(v98 + v99) * a4[21];
  v101 = v99 - v98;
  a3[3] = v100;
  a5[96] = a2[3] + (float)(v101 * a4[3]);
  v102 = (float)(v80 - v81) * v128;
  a5[448] = a2[14] + (float)(v101 * a4[14]);
  v103 = v83 - v82;
  a3[15] = (float)(v102 + v103) * a4[33];
  v104 = (float)(v102 + v103) * a4[20];
  v105 = v103 - v102;
  a3[2] = v104;
  a5[64] = a2[2] + (float)(v105 * a4[2]);
  v106 = (float)(v66 + (float)(v64 - v63)) * v126;
  a5[480] = a2[15] + (float)(v105 * a4[15]);
  v107 = v70 + v69;
  a3[16] = (float)(v106 + v107) * a4[34];
  v108 = (float)(v106 + v107) * a4[19];
  v109 = v107 - v106;
  a3[1] = v108;
  a5[32] = a2[1] + (float)(v109 * a4[1]);
  v110 = (float)(v117 - v115) * v122;
  result = a2[16] + (float)(v109 * a4[16]);
  a5[512] = result;
  v112 = v110 + (float)(v118 - v116);
  a3[17] = v112 * a4[35];
  v113 = (float)(v118 - v116) - v110;
  *a3 = v112 * a4[18];
  *a5 = *a2 + (float)(v113 * *a4);
  a5[544] = a2[17] + (float)(v113 * a4[17]);
  return result;
}
