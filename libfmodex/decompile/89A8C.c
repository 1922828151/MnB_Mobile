/*
 * func-name: sub_89A8C
 * func-address: 0x89a8c
 * export-type: decompile
 * callers: 0x8a098, 0x8a264
 * callees: none
 */

float __fastcall sub_89A8C(int a1, float *a2, int a3)
{
  float result; // r0
  int v5; // r1
  float *v6; // r3
  int v7; // r5
  float *v8; // r8
  char *v9; // r7
  float *v10; // r6
  float v11; // s11
  float v12; // s10
  float v13; // s5
  float v14; // s4
  float v15; // s8
  float v16; // s15
  float v17; // s7
  float v18; // s6
  float v19; // s12
  float v20; // s14
  float v21; // s13
  float v22; // s8
  float v23; // s10
  float v24; // s9
  float v25; // s11
  int v26; // r11
  float v27; // s15
  int v28; // r5
  int v29; // r3
  float *v30; // r10
  float *v31; // r8
  float *v32; // r7
  float *v33; // r6
  float v34; // s14
  float v35; // s8
  float v36; // s7
  float v37; // s12
  float v38; // s13
  float v39; // s11
  float v40; // s10
  float v41; // s9
  float v42; // s5
  float v43; // s6
  float v44; // s4
  float v45; // s3
  float v46; // s12
  float v47; // s14
  float v48; // s11
  float v49; // s13
  float *v50; // r10
  float *v51; // r7
  float *v52; // r6
  float *v53; // r5
  float *v54; // r4
  float *v55; // r11
  float *v56; // r9
  float v57; // s17
  float v58; // s20
  float v59; // s16
  float v60; // s15
  float v61; // s19
  float v62; // s18
  int v63; // r8
  int v64; // r3
  float v65; // s14
  float v66; // s13
  float v67; // s3
  float v68; // s8
  float v69; // s10
  float v70; // s5
  float v71; // s7
  float v72; // s12
  float v73; // s6
  float v74; // s11
  float v75; // s8
  float v76; // s13
  float v77; // s9
  float v78; // s11
  float v79; // s1
  float v80; // s3
  float v81; // s6
  float v82; // s5
  float v83; // s4
  float v84; // s3
  float v85; // s17
  float v86; // s16
  int v87; // r8
  float v88; // s19
  float v89; // s18
  float v90; // s20
  int v91; // r3
  float v92; // s14
  float v93; // s13
  float v94; // s3
  float v95; // s8
  float v96; // s10
  float v97; // s5
  float v98; // s7
  float v99; // s12
  float v100; // s6
  float v101; // s11
  float v102; // s8
  float v103; // s13
  float v104; // s9
  float v105; // s11
  float v106; // s1
  float v107; // s3
  float v108; // s6
  float v109; // s5
  float v110; // s4
  float v111; // s3
  int v112; // [sp+Ch] [bp-6Ch]
  float *v113; // [sp+10h] [bp-68h]
  int v114; // [sp+14h] [bp-64h]
  int v115; // [sp+18h] [bp-60h]
  float *v116; // [sp+1Ch] [bp-5Ch]
  float *v117; // [sp+24h] [bp-54h]
  int v118; // [sp+28h] [bp-50h]
  int v119; // [sp+30h] [bp-48h]
  int v120; // [sp+34h] [bp-44h]
  int v122; // [sp+3Ch] [bp-3Ch]

  LODWORD(result) = 4 * a3;
  if ( a3 > 0 )
  {
    v5 = 0;
    v6 = a2;
    v7 = 0;
    v8 = &a2[3 * a3];
    v9 = (char *)a2 + LODWORD(result);
    v10 = &a2[2 * a3];
    do
    {
      v11 = v6[1];
      v12 = v10[v5 + 1];
      v13 = *(float *)&v9[v5 * 4 + 4];
      v14 = *(float *)&v9[v5 * 4];
      v15 = v10[v5];
      LODWORD(result) = &v8[v5];
      v16 = v11 - v13;
      v17 = v8[v5 + 1];
      v18 = v8[v5];
      v7 += 2;
      v19 = *v6 - v14;
      v20 = v15 - v18;
      v21 = v12 - v17;
      v22 = v18 + v15;
      v23 = v17 + v12;
      v24 = v14 + *v6;
      v25 = v13 + v11;
      *v6 = v22 + v24;
      v6[1] = v23 + v25;
      v10[v5] = v24 - v22;
      v6 += 2;
      v10[v5 + 1] = v25 - v23;
      *(float *)&v9[v5 * 4] = v19 - v21;
      *(float *)&v9[v5 * 4 + 4] = v20 + v16;
      v8[v5] = v21 + v19;
      v8[v5 + 1] = v16 - v20;
      v5 += 2;
    }
    while ( a3 > v7 );
  }
  v26 = 5 * a3;
  v27 = flt_131B5C;
  if ( 4 * a3 < 5 * a3 )
  {
    v28 = 4 * a3;
    v29 = 0;
    v30 = &a2[6 * a3];
    v31 = &a2[4 * a3];
    v32 = &a2[7 * a3];
    v33 = &a2[5 * a3];
    do
    {
      v34 = v31[v29 + 1];
      v35 = v33[v29 + 1];
      v36 = v33[v29];
      v37 = v31[v29];
      v38 = v30[v29 + 1];
      v39 = v30[v29];
      v40 = v32[v29 + 1];
      v41 = v32[v29];
      v28 += 2;
      v42 = (float)(v39 - v41) - (float)(v34 - v35);
      v43 = (float)(v38 - v40) + (float)(v37 - v36);
      v44 = (float)(v39 - v41) + (float)(v34 - v35);
      v45 = (float)(v37 - v36) - (float)(v38 - v40);
      v46 = v36 + v37;
      v47 = v35 + v34;
      v48 = v41 + v39;
      v49 = v40 + v38;
      v31[v29] = v48 + v46;
      v31[v29 + 1] = v49 + v47;
      v30[v29] = v49 - v47;
      v30[v29 + 1] = v46 - v48;
      v33[v29] = (float)(v45 - v44) * v27;
      v33[v29 + 1] = (float)(v44 + v45) * v27;
      result = (float)(v42 - v43) * v27;
      v32[v29] = result;
      v32[v29 + 1] = (float)(v42 + v43) * v27;
      v29 += 2;
    }
    while ( v28 < v26 );
  }
  v118 = 8 * a3;
  if ( 8 * a3 < 2 * *(_DWORD *)((char *)&loc_1402C + a1) )
  {
    v119 = 12 * a3;
    v120 = 9 * a3;
    v113 = &flt_131B54;
    v50 = &a2[10 * a3];
    v51 = &a2[11 * a3];
    v52 = &a2[13 * a3];
    v53 = &a2[14 * a3];
    v122 = v118 + v26;
    v54 = &a2[8 * a3];
    v55 = &a2[9 * a3];
    v117 = &a2[12 * a3];
    v56 = &a2[15 * a3];
    v115 = 8 * a3;
    v112 = 32 * a3;
    v116 = &flt_131B54;
    v114 = 0;
    do
    {
      v57 = v113[5];
      v58 = v116[3];
      v59 = v113[4];
      v60 = v116[2];
      v61 = v59 + (float)((float)(v58 * v57) * -2.0);
      v62 = (float)((float)(v59 + v59) * v58) - v57;
      if ( v115 < v120 + v114 )
      {
        v63 = v115;
        v64 = 0;
        do
        {
          v65 = v50[v64];
          v66 = v54[v64 + 1];
          v67 = v50[v64 + 1];
          v68 = v55[v64 + 1];
          v69 = v51[v64 + 1];
          v70 = v51[v64];
          v71 = v69 + v67;
          v72 = v54[v64];
          v73 = v55[v64];
          v63 += 2;
          v74 = v66 - v68;
          v75 = v68 + v66;
          v76 = v74 - (float)(v65 - v70);
          v77 = v75 - (float)(v69 + v67);
          v78 = (float)(v65 - v70) + v74;
          v79 = v72 - v73;
          v80 = v67 - v69;
          v81 = v73 + v72;
          v82 = v70 + v65;
          v83 = v80 + v79;
          v84 = v79 - v80;
          v54[v64] = v82 + v81;
          v54[v64 + 1] = v71 + v75;
          v50[v64] = (float)((float)(v81 - v82) * v60) - (float)(v77 * v58);
          v50[v64 + 1] = (float)(v77 * v60) + (float)((float)(v81 - v82) * v58);
          v55[v64] = (float)(v84 * v59) - (float)(v78 * v57);
          v55[v64 + 1] = (float)(v78 * v59) + (float)(v84 * v57);
          v51[v64] = (float)(v61 * v83) - (float)(v62 * v76);
          v51[v64 + 1] = (float)(v61 * v76) + (float)(v62 * v83);
          v64 += 2;
        }
        while ( v63 < v120 + v114 );
      }
      v85 = v113[7];
      v86 = v113[6];
      v87 = v119 + v114;
      v88 = v86 + (float)((float)(v60 * v85) * -2.0);
      v89 = (float)((float)(v86 + v86) * v60) - v85;
      if ( v119 + v114 < v122 + v114 )
      {
        v90 = -v58;
        v91 = 0;
        do
        {
          v92 = v53[v91];
          v93 = v117[v91 + 1];
          v94 = v53[v91 + 1];
          v95 = v52[v91 + 1];
          v96 = v56[v91 + 1];
          v97 = v56[v91];
          v98 = v96 + v94;
          v99 = v117[v91];
          v100 = v52[v91];
          v87 += 2;
          v101 = v93 - v95;
          v102 = v95 + v93;
          v103 = v101 - (float)(v92 - v97);
          v104 = v102 - (float)(v96 + v94);
          v105 = (float)(v92 - v97) + v101;
          v106 = v99 - v100;
          v107 = v94 - v96;
          v108 = v100 + v99;
          v109 = v97 + v92;
          v110 = v107 + v106;
          v111 = v106 - v107;
          v117[v91] = v109 + v108;
          v117[v91 + 1] = v98 + v102;
          v53[v91] = (float)((float)(v108 - v109) * v90) - (float)(v104 * v60);
          v53[v91 + 1] = (float)(v104 * v90) + (float)((float)(v108 - v109) * v60);
          v52[v91] = (float)(v111 * v86) - (float)(v105 * v85);
          v52[v91 + 1] = (float)(v105 * v86) + (float)(v111 * v85);
          v56[v91] = (float)(v88 * v110) - (float)(v89 * v103);
          v56[v91 + 1] = (float)(v88 * v103) + (float)(v89 * v110);
          v91 += 2;
        }
        while ( v87 < v122 + v114 );
      }
      v115 += v118;
      v114 += v118;
      v54 = (float *)((char *)v54 + v112);
      LODWORD(result) = v113 + 4;
      v116 += 2;
      v113 += 4;
      v55 = (float *)((char *)v55 + v112);
      v50 = (float *)((char *)v50 + v112);
      v51 = (float *)((char *)v51 + v112);
      v117 = (float *)((char *)v117 + v112);
      v52 = (float *)((char *)v52 + v112);
      v53 = (float *)((char *)v53 + v112);
      v56 = (float *)((char *)v56 + v112);
    }
    while ( v115 < 2 * *(_DWORD *)(a1 + 81964) );
  }
  return result;
}
