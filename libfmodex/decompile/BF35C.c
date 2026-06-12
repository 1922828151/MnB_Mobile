/*
 * func-name: sub_BF35C
 * func-address: 0xbf35c
 * export-type: decompile
 * callers: 0xbdec4
 * callees: 0xbe948
 */

float *__fastcall sub_BF35C(int *a1, unsigned int a2, float *a3)
{
  int v4; // r2
  int v5; // r3
  int v7; // r0
  int v8; // r2
  float *v9; // r6
  float *v10; // r3
  float *v11; // r0
  unsigned int v12; // r4
  float *v13; // r12
  float v14; // s15
  float v15; // s13
  float v16; // s14
  float *v17; // r3
  int v18; // r0
  float *v19; // r12
  float v20; // s15
  float v21; // s13
  float v22; // s14
  float *v23; // r5
  float *v24; // r9
  _DWORD *v25; // r12
  float *v26; // r1
  float *v27; // r3
  float *v28; // r0
  float *v29; // r2
  float v30; // s12
  float v31; // s8
  float *v32; // r10
  float v33; // s7
  float v34; // s6
  float v35; // s9
  int v36; // r6
  float *v37; // r10
  float *v38; // r8
  float v39; // s14
  float v40; // s15
  float v41; // s11
  float v42; // s12
  float v43; // s7
  float v44; // s6
  float v45; // s10
  float v46; // s14
  float v47; // s12
  float v48; // s15
  float v49; // s14
  float v50; // s15
  float v51; // s11
  float v52; // s12
  float *v53; // r6
  float *v54; // r3
  float *result; // r0
  float *v56; // r2
  float *v57; // r1
  float v58; // s15
  float v59; // s13
  float v60; // s14
  float *v61; // r11
  float *v62; // r2
  float *v63; // r3
  float v64; // s15
  float v65; // s15
  float v66; // s15
  float v67; // s14
  int v68; // [sp+4h] [bp-34h]
  int v69; // [sp+4h] [bp-34h]
  int v70; // [sp+8h] [bp-30h]
  int v71; // [sp+Ch] [bp-2Ch]

  v4 = *a1;
  v5 = a1[2];
  v7 = *a1 >> 2;
  v8 = v4 >> 1;
  v68 = v5;
  v9 = &a3[v7 + v8];
  v70 = v7;
  v10 = (float *)(a2 + 4 * (v8 - 7));
  v11 = (float *)(v68 + 4 * v7);
  v12 = (unsigned int)v9;
  v13 = v9;
  do
  {
    *(v13 - 4) = (float)-(float)(v10[2] * v11[3]) - (float)(v11[2] * *v10);
    *(v13 - 3) = (float)(v11[3] * *v10) - (float)(v11[2] * v10[2]);
    *(v13 - 2) = (float)-(float)(v10[6] * v11[1]) - (float)(*v11 * v10[4]);
    v14 = *v11 * v10[6];
    v15 = v11[1];
    v16 = v10[4];
    v10 -= 8;
    v11 += 4;
    *(v13 - 1) = (float)(v15 * v16) - v14;
    v13 -= 4;
  }
  while ( a2 <= (unsigned int)v10 );
  v17 = (float *)(a2 + 4 * (v8 - 8));
  v18 = v68 + v70 * 4;
  v19 = v9;
  do
  {
    *v19 = (float)(*(float *)(v18 - 4) * v17[4]) + (float)(*(float *)(v18 - 8) * v17[6]);
    v19[1] = (float)(*(float *)(v18 - 8) * v17[4]) - (float)(*(float *)(v18 - 4) * v17[6]);
    v19[2] = (float)(*(float *)(v18 - 12) * *v17) + (float)(*(float *)(v18 - 16) * v17[2]);
    v20 = *(float *)(v18 - 12) * v17[2];
    v21 = *(float *)(v18 - 16);
    v22 = *v17;
    v17 -= 8;
    v18 -= 16;
    v19[3] = (float)(v21 * v22) - v20;
    v19 += 4;
  }
  while ( a2 <= (unsigned int)v17 );
  v23 = &a3[v8];
  v71 = 4 * v8;
  v24 = v9;
  sub_BE948((int)a1, v23, v8);
  v25 = (_DWORD *)a1[3];
  v69 = a1[2];
  v26 = a3;
  v27 = &a3[*a1 >> 1];
  v28 = (float *)(v69 + 4 * *a1);
  v29 = v27;
  do
  {
    v30 = v28[1];
    v29 -= 4;
    v31 = v27[*v25];
    v32 = &v27[v25[1]];
    v33 = v27[*v25 + 1];
    v34 = v32[1];
    v35 = *v32;
    v36 = v25[3];
    v37 = &v27[v25[2]];
    v25 += 4;
    v38 = &v27[v36];
    v39 = (float)((float)(v35 + v31) * *v28) + (float)((float)(v33 - v34) * v30);
    v40 = (float)((float)(v35 + v31) * v30) - (float)((float)(v33 - v34) * *v28);
    v41 = (float)(v34 + v33) * 0.5;
    v42 = (float)(v31 - v35) * 0.5;
    *v26 = v39 + v41;
    v29[2] = v41 - v39;
    v26[1] = v40 + v42;
    v29[3] = v40 - v42;
    v43 = v37[1];
    v44 = v38[1];
    v45 = *v38 + *v37;
    v46 = v28[2];
    v47 = v28[3];
    v28 += 4;
    v48 = (float)(v43 - v44) * v46;
    v49 = (float)(v45 * v46) + (float)((float)(v43 - v44) * v47);
    v50 = (float)(v45 * v47) - v48;
    v51 = (float)(v44 + v43) * 0.5;
    v52 = (float)(*v37 - *v38) * 0.5;
    v26[2] = v49 + v51;
    *v29 = v51 - v49;
    v26[3] = v50 + v52;
    v26 += 4;
    v29[1] = v50 - v52;
  }
  while ( v29 > v26 );
  v53 = v24;
  v54 = a3;
  result = v24;
  v56 = (float *)(v69 + v71);
  v57 = v24;
  do
  {
    v57 -= 4;
    v57[3] = (float)(v56[1] * *v54) - (float)(*v56 * v54[1]);
    *result = -(float)((float)(*v56 * *v54) + (float)(v56[1] * v54[1]));
    v57[2] = (float)(v56[3] * v54[2]) - (float)(v56[2] * v54[3]);
    result[1] = -(float)((float)(v56[2] * v54[2]) + (float)(v56[3] * v54[3]));
    v57[1] = (float)(v56[5] * v54[4]) - (float)(v56[4] * v54[5]);
    result[2] = -(float)((float)(v56[4] * v54[4]) + (float)(v56[5] * v54[5]));
    *v57 = (float)(v56[7] * v54[6]) - (float)(v56[6] * v54[7]);
    v58 = v56[6] * v54[6];
    v59 = v56[7];
    v60 = v54[7];
    v54 += 8;
    v56 += 8;
    result[3] = -(float)(v58 + (float)(v59 * v60));
    result += 4;
  }
  while ( v57 > v54 );
  v61 = &a3[v70];
  v62 = v24;
  v63 = v61;
  do
  {
    v62 -= 4;
    v64 = v62[3];
    *(v61 - 1) = v64;
    *v63 = -v64;
    v65 = v62[2];
    *(v61 - 2) = v65;
    v63[1] = -v65;
    v66 = v62[1];
    *(v61 - 3) = v66;
    v63[2] = -v66;
    v67 = -*v62;
    *(v61 - 4) = *v62;
    v61 -= 4;
    v63[3] = v67;
    v63 += 4;
  }
  while ( v62 > v63 );
  do
  {
    *(float *)(v12 - 16) = v53[3];
    *(float *)(v12 - 12) = v53[2];
    *(float *)(v12 - 8) = v53[1];
    *(float *)(v12 - 4) = *v53;
    v12 -= 16;
    v53 += 4;
  }
  while ( (unsigned int)v23 < v12 );
  return result;
}
