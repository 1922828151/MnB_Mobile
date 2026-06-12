/*
 * func-name: _ZNK15rglMatrix_frame18transform_to_localERKS_
 * func-address: 0xa0600
 * export-type: decompile
 * callers: 0x6f118, 0x9eaac, 0x1555e0
 * callees: none
 */

float *__fastcall rglMatrix_frame::transform_to_local(float *result, float *a2, float *a3)
{
  float v3; // s1
  float v4; // s12
  float v5; // s0
  float v6; // s5
  float v7; // s2
  float v8; // s8
  float v9; // s10
  float v10; // s3
  float v11; // s14
  float v12; // s7
  float v13; // s6
  float v14; // s9
  float v15; // s4
  float v16; // s13
  float v17; // s12
  float v18; // s13
  float v19; // s20
  float v20; // s18
  float v21; // s11
  float v22; // s7
  float v23; // s1
  float v24; // s28
  float v25; // s9
  float v26; // s22
  float v27; // s20
  float v28; // s3
  float v29; // s5
  float v30; // s11
  float v31; // s16
  float v32; // s24
  float v33; // s14
  float v34; // s22

  v3 = a3[12] - a2[12];
  v4 = a3[13] - a2[13];
  v5 = a2[1];
  v6 = a3[14] - a2[14];
  v7 = *a2;
  v8 = a2[5];
  v9 = a2[4];
  v10 = a2[9];
  v11 = a2[8];
  v12 = v4 * v5;
  v13 = a2[2];
  v14 = v4 * v8;
  v15 = a2[6];
  v16 = v4 * v10;
  v17 = a2[10];
  result[12] = (float)((float)(v3 * *a2) + v12) + (float)(v6 * v13);
  result[13] = (float)((float)(v3 * v9) + v14) + (float)(v6 * v15);
  result[14] = (float)((float)(v3 * v11) + v16) + (float)(v6 * v17);
  v18 = a3[1];
  v19 = a3[5];
  v20 = a3[4];
  v21 = v5 * v19;
  v22 = a3[9];
  v23 = a3[2];
  v24 = a3[10];
  v25 = v8 * v19;
  v26 = v10 * v19;
  v27 = v10 * v22;
  v28 = (float)(*a3 * v11) + (float)(v18 * v10);
  v29 = (float)(v7 * v20) + v21;
  v30 = (float)(*a3 * v9) + (float)(v18 * v8);
  v31 = a3[8];
  v32 = v11 * v31;
  v33 = (float)(v11 * v20) + v26;
  v34 = a3[6];
  *result = (float)((float)(v7 * *a3) + (float)(v5 * v18)) + (float)(v13 * v23);
  result[1] = v30 + (float)(v23 * v15);
  result[2] = v28 + (float)(v23 * v17);
  result[4] = v29 + (float)(v13 * v34);
  result[5] = (float)((float)(v9 * v20) + v25) + (float)(v15 * v34);
  result[6] = v33 + (float)(v17 * v34);
  result[8] = (float)((float)(v7 * v31) + (float)(v5 * v22)) + (float)(v13 * v24);
  result[9] = (float)((float)(v9 * v31) + (float)(v8 * v22)) + (float)(v15 * v24);
  result[10] = (float)(v32 + v27) + (float)(v17 * v24);
  return result;
}
