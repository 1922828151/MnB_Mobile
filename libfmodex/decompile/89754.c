/*
 * func-name: sub_89754
 * func-address: 0x89754
 * export-type: decompile
 * callers: 0x8a098, 0x8a264
 * callees: none
 */

int __fastcall sub_89754(int result, float *a2)
{
  float v2; // s10
  float v3; // s7
  float v4; // s13
  float v5; // s16
  float v6; // s24
  float v7; // s17
  float v8; // s22
  float v9; // s12
  float v10; // s9
  float v11; // s8
  float v12; // s11
  float v13; // s25
  float v14; // s19
  float v15; // s23
  float v16; // s14
  float *v17; // r3
  int v18; // r12
  float v19; // s3
  float v20; // s1
  float v21; // s16
  float v22; // s17
  float v23; // s6
  float v24; // s0
  float v25; // s2
  float v26; // s4
  float v27; // s18
  float v28; // s19
  float v29; // s5
  float v30; // s15
  float v31; // s20
  float v32; // s13
  float v33; // s4
  float v34; // s15
  float v35; // s11
  float v36; // s12
  float v37; // s14
  float *v38; // r2
  float v39; // s13
  float v40; // s12
  float v41; // s14
  float v42; // s11
  float v43; // s8
  float v44; // s6
  float v45; // s0
  float v46; // s22
  float v47; // s25
  float v48; // s7
  float v49; // s19
  float v50; // s15
  float v51; // s5
  float v52; // s2
  float v53; // s4
  float v54; // s1
  float v55; // s21
  float v56; // s16
  float v57; // s3
  float v58; // s17
  float v59; // s24
  float v60; // s18
  float v61; // s27
  float v62; // s10
  float v63; // s0
  float v64; // s11
  float v65; // s9
  float v66; // s10
  float v67; // s28
  float v68; // s25
  float v69; // s19
  float v70; // s22
  float v71; // s23
  float v72; // s25
  float v73; // s12
  float v74; // s14
  float v75; // s0
  float v76; // s11
  float v77; // s5
  float v78; // s4
  float v79; // s18
  float v80; // s6
  float v81; // s10
  float v82; // s8
  float v83; // s19
  float v84; // s2
  float v85; // s16
  float v86; // s3
  float v87; // s13
  float v88; // s1
  float v89; // s16

  v2 = a2[15];
  v3 = a2[10];
  v4 = a2[13];
  v5 = a2[1];
  v6 = a2[3];
  v7 = a2[5];
  v8 = a2[7];
  v9 = a2[8];
  v10 = a2[14];
  v11 = a2[11];
  v12 = a2[12];
  v13 = a2[2];
  v14 = a2[4];
  v15 = a2[6];
  v16 = a2[9];
  v17 = &flt_131B54;
  v18 = 2 * *(_DWORD *)(result + 81964);
  v19 = v5 - v6;
  v20 = v7 - v8;
  v21 = v6 + v5;
  v22 = v8 + v7;
  v23 = (float)(v4 - v2) + (float)(v9 - v3);
  v24 = *a2 - v13;
  v25 = v14 - v15;
  v26 = (float)(v9 - v3) - (float)(v4 - v2);
  v27 = v13 + *a2;
  v28 = v15 + v14;
  a2[5] = v21 - v22;
  v29 = (float)(v12 - v10) - (float)(v16 - v11);
  v30 = (float)(v12 - v10) + (float)(v16 - v11);
  a2[7] = v19 - v25;
  a2[4] = v27 - v28;
  *a2 = v28 + v27;
  a2[6] = v20 + v24;
  a2[1] = v22 + v21;
  a2[2] = v24 - v20;
  v31 = v30 + v26;
  a2[3] = v25 + v19;
  v32 = v2 + v4;
  v33 = v26 - v30;
  v34 = flt_131B5C;
  a2[15] = (float)(v29 + v23) * flt_131B5C;
  v35 = v10 + v12;
  a2[11] = v31 * v34;
  a2[10] = v33 * v34;
  v36 = v3 + v9;
  a2[14] = (float)(v29 - v23) * v34;
  v37 = v11 + v16;
  a2[13] = v36 - v35;
  a2[12] = v32 - v37;
  a2[8] = v35 + v36;
  a2[9] = v32 + v37;
  if ( v18 > 16 )
  {
    v38 = &flt_131B54;
    result = 16;
    do
    {
      v39 = v38[3];
      v40 = v17[5];
      v41 = v17[4];
      v42 = a2[17];
      v43 = a2[20];
      v44 = a2[23];
      v45 = a2[19];
      v46 = a2[22];
      v47 = a2[21];
      v48 = a2[16];
      v49 = a2[18];
      v50 = v38[2];
      v51 = a2[25];
      v52 = a2[28];
      v53 = a2[27];
      v54 = a2[30];
      v55 = a2[29];
      v56 = a2[31];
      v57 = a2[24];
      v58 = a2[26];
      result += 16;
      v38 += 2;
      v59 = v41 + (float)((float)(v39 * v40) * -2.0);
      v60 = v44 + v47;
      v61 = (float)((float)(v41 + v41) * v39) - v40;
      v62 = v42 - v45;
      v63 = v45 + v42;
      v64 = v62 - (float)(v43 - v46);
      v65 = v63 - (float)(v44 + v47);
      v66 = (float)(v43 - v46) + v62;
      v67 = v48 - v49;
      v68 = v47 - v44;
      v69 = v49 + v48;
      v70 = v46 + v43;
      v71 = v68 + v67;
      v72 = v67 - v68;
      a2[21] = (float)(v65 * v50) + (float)((float)(v69 - v70) * v39);
      a2[19] = (float)(v66 * v41) + (float)(v72 * v40);
      a2[18] = (float)(v72 * v41) - (float)(v66 * v40);
      a2[23] = (float)(v59 * v64) + (float)(v61 * v71);
      a2[20] = (float)((float)(v69 - v70) * v50) - (float)(v65 * v39);
      a2[22] = (float)(v59 * v71) - (float)(v61 * v64);
      a2[17] = v60 + v63;
      a2[16] = v70 + v69;
      v73 = v17[7];
      v74 = v17[6];
      v17 += 4;
      v75 = v74 + (float)((float)(v50 * v73) * -2.0);
      v76 = v51 - v53;
      v77 = v53 + v51;
      v78 = v56 + v55;
      v79 = (float)((float)(v74 + v74) * v50) - v73;
      v80 = v77 - (float)(v56 + v55);
      v81 = v76 - (float)(v52 - v54);
      v82 = (float)(v52 - v54) + v76;
      v83 = v57 - v58;
      v84 = v54 + v52;
      v85 = v55 - v56;
      v86 = v58 + v57;
      v87 = -v39;
      v88 = v85 + v83;
      v89 = v83 - v85;
      a2[28] = (float)((float)(v86 - v84) * v87) - (float)(v80 * v50);
      a2[24] = v84 + v86;
      a2[25] = v78 + v77;
      a2[29] = (float)(v80 * v87) + (float)((float)(v86 - v84) * v50);
      a2[26] = (float)(v89 * v74) - (float)(v82 * v73);
      a2[27] = (float)(v82 * v74) + (float)(v89 * v73);
      a2[30] = (float)(v75 * v88) - (float)(v79 * v81);
      a2[31] = (float)(v75 * v81) + (float)(v79 * v88);
      a2 += 16;
    }
    while ( v18 > result );
  }
  return result;
}
