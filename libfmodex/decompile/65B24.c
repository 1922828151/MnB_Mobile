/*
 * func-name: sub_65B24
 * func-address: 0x65b24
 * export-type: decompile
 * callers: 0x65fe0
 * callees: none
 */

float *__fastcall sub_65B24(float *result, int a2, int a3, float *a4, int a5)
{
  float v5; // s5
  float v6; // s9
  float v7; // s8
  float v8; // s10
  float v9; // s6
  float v10; // s13
  float v11; // s11
  float v12; // s12
  float v13; // s7
  float v14; // s9
  float v15; // s5
  float v16; // s4
  float v17; // s14
  float v18; // s5
  float v19; // s2
  float v20; // s5
  float v21; // s12
  float v22; // s7
  float v23; // s13
  float v24; // s9
  float v25; // s11
  float v26; // s10
  float v27; // s8
  float v28; // s12
  float v29; // s13
  float v30; // s11
  float v31; // s13
  float v32; // s12
  float v33; // s9
  float v34; // s7
  float v35; // s5
  float v36; // s14
  float v37; // s6
  float v38; // s8
  float v39; // s10
  float v40; // s9
  float v41; // s12
  float v42; // s4
  float v43; // s11
  float v44; // s13
  float v45; // s10
  float v46; // s14
  float v47; // s6
  float v48; // s12
  float v49; // s8
  float v50; // s7
  float v51; // s10
  float v52; // s9
  float v53; // s14
  float v54; // s8
  float v55; // s12
  float v56; // s13
  float v57; // s14
  float v58; // s15
  float v59; // s6
  float v60; // s4
  float v61; // s2
  float v62; // s11
  float v63; // s3
  float v64; // s7
  float v65; // s8
  float v66; // s9
  float v67; // s5
  float v68; // s6
  float v69; // s1
  float v70; // s12
  float v71; // s13
  float v72; // s15
  float v73; // s16
  float v74; // s14
  float v75; // s15
  float v76; // s1
  float v77; // s10
  float v78; // s5
  float v79; // s11
  float v80; // s6
  float v81; // s9
  float v82; // s8
  float v83; // s7
  float v84; // s10
  float v85; // s11
  float v86; // s9
  float v87; // s11

  *(_DWORD *)a5 = *(_DWORD *)a2;
  *(_DWORD *)(a5 + 128) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(a5 + 256) = *(_DWORD *)(a2 + 8);
  *(_DWORD *)(a5 + 384) = *(_DWORD *)(a2 + 12);
  *(_DWORD *)(a5 + 512) = *(_DWORD *)(a2 + 16);
  *(_DWORD *)(a5 + 640) = *(_DWORD *)(a2 + 20);
  v5 = result[9];
  v6 = result[12];
  v7 = result[6];
  v8 = v7 + v5;
  v9 = result[3];
  v10 = *result;
  v11 = flt_116FC0;
  v12 = v9 + *result;
  v13 = (float)(v6 + result[15]) + (float)(v7 + v5);
  v14 = v5 + v6;
  v15 = (float)(v12 - v13) * flt_116D78;
  v16 = *result - v14;
  *(float *)(a5 + 2048) = *(float *)(a2 + 64) + (float)((float)(v15 + v16) * a4[10]);
  v17 = *(float *)(a2 + 52) + (float)((float)(v15 + v16) * a4[7]);
  v18 = v16 - v15;
  *(float *)(a5 + 1664) = v17;
  *(float *)(a5 + 896) = *(float *)(a2 + 28) + (float)(v18 * a4[1]);
  v19 = v12 + v8;
  *(float *)(a5 + 1280) = *(float *)(a2 + 40) + (float)(v18 * a4[4]);
  v20 = flt_116D74;
  v21 = v12 + (float)(v13 * flt_113F90);
  v22 = v19 * v11;
  v23 = v10 + (float)(v14 * flt_113F90);
  v24 = (float)(v9 + v7) * v11;
  v25 = (float)(v21 - (float)(v19 * v11)) * flt_116D7C;
  v26 = v23 - v24;
  v27 = v25 + (float)(v23 - v24);
  *(float *)(a5 + 2176) = *(float *)(a2 + 68) + (float)(v27 * a4[11]);
  v28 = (float)(v21 + v22) * v20;
  v29 = v23 + v24;
  *(float *)(a5 + 1536) = *(float *)(a2 + 48) + (float)(v27 * a4[6]);
  *(float *)(a5 + 1792) = *(float *)(a2 + 56) + (float)((float)(v28 + v29) * a4[8]);
  v30 = v26 - v25;
  *(float *)(a5 + 1920) = *(float *)(a2 + 60) + (float)((float)(v28 + v29) * a4[9]);
  *(float *)(a5 + 768) = *(float *)(a2 + 24) + (float)(v30 * *a4);
  v31 = v29 - v28;
  *(float *)(a5 + 1408) = *(float *)(a2 + 44) + (float)(v30 * a4[5]);
  *(float *)(a5 + 1024) = *(float *)(a2 + 32) + (float)(v31 * a4[2]);
  *(float *)(a5 + 1152) = *(float *)(a2 + 36) + (float)(v31 * a4[3]);
  v32 = result[13];
  v33 = result[10];
  v34 = result[7];
  v35 = v34 + v33;
  v36 = result[1];
  v37 = result[4];
  v38 = flt_116FC0;
  v39 = (float)(v32 + result[16]) + (float)(v34 + v33);
  v40 = v33 + v32;
  v41 = (float)((float)(v37 + v36) - v39) * flt_116D78;
  v42 = v41 + (float)(v36 - v40);
  *(float *)(a3 + 16) = v42 * a4[10];
  v43 = (float)(v36 - v40) - v41;
  *(float *)(a3 + 4) = v42 * a4[7];
  *(float *)(a5 + 1664) = *(float *)(a5 + 1664) + (float)(v43 * a4[1]);
  *(float *)(a5 + 2048) = *(float *)(a5 + 2048) + (float)(v43 * a4[4]);
  v44 = (float)(v37 + v36) + (float)(v39 * flt_113F90);
  v45 = (float)((float)(v37 + v36) + v35) * v38;
  v46 = v36 + (float)(v40 * flt_113F90);
  v47 = (float)(v37 + v34) * v38;
  v48 = (float)(v44 - v45) * flt_116D7C;
  v49 = v46 - v47;
  v50 = v48 + (float)(v46 - v47);
  v51 = (float)(v44 + v45) * flt_116D74;
  *(float *)(a3 + 20) = v50 * a4[11];
  v52 = v46 + v47;
  v53 = v51 + (float)(v46 + v47);
  *(float *)a3 = v50 * a4[6];
  *(float *)(a3 + 8) = v53 * a4[8];
  v54 = v49 - v48;
  *(float *)(a3 + 12) = v53 * a4[9];
  v55 = *(float *)(a5 + 2176);
  v56 = *(float *)(a5 + 1792);
  v57 = *(float *)(a5 + 1920);
  *(float *)(a5 + 1536) = *(float *)(a5 + 1536) + (float)(v54 * *a4);
  *(float *)(a5 + 2176) = v55 + (float)(v54 * a4[5]);
  *(float *)(a5 + 1792) = v56 + (float)((float)(v52 - v51) * a4[2]);
  *(float *)(a5 + 1920) = v57 + (float)((float)(v52 - v51) * a4[3]);
  *(_DWORD *)(a3 + 48) = 0;
  *(_DWORD *)(a3 + 68) = 0;
  *(_DWORD *)(a3 + 64) = 0;
  *(_DWORD *)(a3 + 60) = 0;
  *(_DWORD *)(a3 + 56) = 0;
  *(_DWORD *)(a3 + 52) = 0;
  v58 = result[14];
  v59 = result[11];
  v60 = result[8];
  v61 = v60 + v59;
  v62 = result[2];
  v63 = result[5];
  v64 = flt_116FC0;
  v65 = *(float *)(a3 + 4);
  v66 = *(float *)(a3 + 16);
  v67 = (float)(v58 + result[17]) + (float)(v60 + v59);
  v68 = v59 + v58;
  v69 = (float)((float)(v63 + v62) - v67) * flt_116D78;
  v70 = *(float *)a3;
  v71 = *(float *)(a3 + 20);
  v72 = v69 + (float)(v62 - v68);
  *(float *)(a3 + 40) = v72 * a4[10];
  v73 = v72 * a4[7];
  v74 = *(float *)(a3 + 8);
  v75 = *(float *)(a3 + 12);
  v76 = (float)(v62 - v68) - v69;
  *(float *)(a3 + 28) = v73;
  *(float *)(a3 + 4) = v65 + (float)(v76 * a4[1]);
  *(float *)(a3 + 16) = v66 + (float)(v76 * a4[4]);
  v77 = (float)(v63 + v62) + (float)(v67 * flt_113F90);
  v78 = (float)((float)(v63 + v62) + v61) * v64;
  v79 = v62 + (float)(v68 * flt_113F90);
  v80 = (float)(v63 + v60) * v64;
  v81 = (float)(v77 - v78) * flt_116D7C;
  v82 = v79 - v80;
  v83 = v81 + (float)(v79 - v80);
  v84 = (float)(v77 + v78) * flt_116D74;
  *(float *)(a3 + 44) = v83 * a4[11];
  v85 = v79 + v80;
  *(float *)(a3 + 24) = v83 * a4[6];
  *(float *)(a3 + 32) = (float)(v84 + v85) * a4[8];
  v86 = v82 - v81;
  *(float *)(a3 + 36) = (float)(v84 + v85) * a4[9];
  *(float *)a3 = v70 + (float)(v86 * *a4);
  v87 = v85 - v84;
  *(float *)(a3 + 20) = v71 + (float)(v86 * a4[5]);
  *(float *)(a3 + 8) = v74 + (float)(v87 * a4[2]);
  *(float *)(a3 + 12) = v75 + (float)(v87 * a4[3]);
  return result;
}
