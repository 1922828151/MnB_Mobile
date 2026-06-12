/*
 * func-name: sub_9970C
 * func-address: 0x9970c
 * export-type: decompile
 * callers: 0x7b6a8
 * callees: none
 */

int __fastcall sub_9970C(int result, float *a2, unsigned int a3, float *a4, float *a5)
{
  unsigned int v5; // r5
  float v6; // s13
  float v7; // s10
  float v8; // s15
  float v9; // s11
  float v10; // s12
  float v11; // s14
  int v12; // r12
  unsigned int v13; // r4
  float *v14; // r3
  float v15; // s16
  float v16; // s0
  float v17; // s1
  float v18; // s2
  float v19; // s3
  float v20; // s4
  float v21; // s5
  float v22; // s6
  float v23; // s7
  float v24; // s8
  float v25; // s9
  float v26; // s17
  float v27; // s16
  float v28; // s0
  float v29; // s1
  float v30; // s2
  float v31; // s3
  float v32; // s4
  float v33; // s5
  float v34; // s6
  float v35; // s7
  float v36; // s8
  float v37; // s9
  float v38; // s9
  int v39; // r2
  int v40; // r3
  float *v41; // r12
  float v42; // s4
  float v43; // s5
  float v44; // s6
  float v45; // s7
  float v46; // s8
  float v47; // s9

  v5 = a3 >> 2;
  v6 = a4[3];
  v7 = *a4;
  v8 = a5[1];
  v9 = a4[1];
  v10 = a4[2];
  v11 = *a5;
  if ( a3 >> 2 )
  {
    v12 = result + 16;
    v13 = a3 >> 2;
    v14 = a2;
    do
    {
      v15 = v14[1];
      v16 = v14[2];
      v17 = v14[3];
      v18 = v14[4];
      v19 = v14[5];
      v20 = v14[6];
      v21 = v14[7];
      v22 = v14[8];
      v23 = v14[9];
      v24 = v14[10];
      v25 = v14[11];
      --v13;
      *v14 = *v14 + (float)(v7 * *(float *)(v12 - 16));
      v14[1] = v15 + (float)(v9 * *(float *)(v12 - 16));
      v14[2] = v16 + (float)(v10 * *(float *)(v12 - 16));
      v14[3] = v17 + (float)(v6 * *(float *)(v12 - 16));
      v14[4] = v18 + (float)(v11 * *(float *)(v12 - 16));
      v14[5] = v19 + (float)(v8 * *(float *)(v12 - 16));
      v14[6] = v20 + (float)(v7 * *(float *)(v12 - 12));
      v14[7] = v21 + (float)(v9 * *(float *)(v12 - 12));
      v14[8] = v22 + (float)(v10 * *(float *)(v12 - 12));
      v14[9] = v23 + (float)(v6 * *(float *)(v12 - 12));
      v14[10] = v24 + (float)(v11 * *(float *)(v12 - 12));
      v26 = v14[12];
      v27 = v14[13];
      v28 = v14[14];
      v29 = v14[15];
      v30 = v14[16];
      v31 = v14[17];
      v32 = v14[18];
      v33 = v14[19];
      v34 = v14[20];
      v35 = v14[21];
      v36 = v14[22];
      v14[11] = v25 + (float)(v8 * *(float *)(v12 - 12));
      v37 = v14[23];
      v14[12] = v26 + (float)(v7 * *(float *)(v12 - 8));
      v14[13] = v27 + (float)(v9 * *(float *)(v12 - 8));
      v14[14] = v28 + (float)(v10 * *(float *)(v12 - 8));
      v14[15] = v29 + (float)(v6 * *(float *)(v12 - 8));
      v14[16] = v30 + (float)(v11 * *(float *)(v12 - 8));
      v14[17] = v31 + (float)(v8 * *(float *)(v12 - 8));
      v14[18] = v32 + (float)(v7 * *(float *)(v12 - 4));
      v14[19] = v33 + (float)(v9 * *(float *)(v12 - 4));
      v14[20] = v34 + (float)(v10 * *(float *)(v12 - 4));
      v14[21] = v35 + (float)(v6 * *(float *)(v12 - 4));
      v14[22] = v36 + (float)(v11 * *(float *)(v12 - 4));
      v38 = v37 + (float)(v8 * *(float *)(v12 - 4));
      v12 += 16;
      v14[23] = v38;
      v14 += 24;
    }
    while ( v13 );
    result += 16 * v5;
    a2 += 24 * v5;
  }
  v39 = a3 & 3;
  if ( v39 )
  {
    v40 = 0;
    do
    {
      v41 = (float *)(result + v40);
      v42 = *a2 + (float)(v7 * *(float *)(result + v40));
      v43 = a2[1];
      v44 = a2[2];
      v45 = a2[3];
      v46 = a2[4];
      v47 = a2[5];
      --v39;
      v40 += 4;
      *a2 = v42;
      a2[1] = v43 + (float)(v9 * *v41);
      a2[2] = v44 + (float)(v10 * *v41);
      a2[3] = v45 + (float)(v6 * *v41);
      a2[4] = v46 + (float)(v11 * *v41);
      a2[5] = v47 + (float)(v8 * *v41);
      a2 += 6;
    }
    while ( v39 );
  }
  return result;
}
