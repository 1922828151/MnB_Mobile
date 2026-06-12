/*
 * func-name: sub_9996C
 * func-address: 0x9996c
 * export-type: decompile
 * callers: 0x7b6a8
 * callees: none
 */

float *__fastcall sub_9996C(float *result, float *a2, unsigned int a3, float *a4, float *a5)
{
  float v5; // s13
  float v6; // s10
  float v7; // s15
  float v8; // s11
  float v9; // s12
  float v10; // s14
  unsigned int v11; // r4
  float *v12; // r3
  float *v13; // r12
  float v14; // s16
  float v15; // s0
  float v16; // s1
  float v17; // s2
  float v18; // s3
  float v19; // s4
  float v20; // s5
  float v21; // s6
  float v22; // s7
  float v23; // s8
  float v24; // s9
  float v25; // s17
  float v26; // s16
  float v27; // s0
  float v28; // s1
  float v29; // s2
  float v30; // s3
  float v31; // s4
  float v32; // s5
  float v33; // s6
  float v34; // s7
  float v35; // s8
  float v36; // s9
  float v37; // s9
  int v38; // r5
  int i; // r2
  float v40; // s5
  float v41; // s6
  float v42; // s7
  float v43; // s8
  float v44; // s9
  float v45; // s9

  v5 = a4[3];
  v6 = *a4;
  v7 = a5[1];
  v8 = a4[1];
  v9 = a4[2];
  v10 = *a5;
  if ( a3 >> 2 )
  {
    v11 = a3 >> 2;
    v12 = a2;
    v13 = result;
    do
    {
      v14 = v12[1];
      v15 = v12[2];
      v16 = v12[3];
      v17 = v12[4];
      v18 = v12[5];
      v19 = v12[6];
      v20 = v12[7];
      v21 = v12[8];
      v22 = v12[9];
      v23 = v12[10];
      v24 = v12[11];
      --v11;
      *v12 = *v12 + (float)(v6 * *v13);
      v12[1] = v14 + (float)(v8 * v13[1]);
      v12[2] = v15 + (float)(v9 * v13[2]);
      v12[3] = v16 + (float)(v5 * v13[3]);
      v12[4] = v17 + (float)(v10 * v13[4]);
      v12[5] = v18 + (float)(v7 * v13[5]);
      v12[6] = v19 + (float)(v6 * v13[6]);
      v12[7] = v20 + (float)(v8 * v13[7]);
      v12[8] = v21 + (float)(v9 * v13[8]);
      v12[9] = v22 + (float)(v5 * v13[9]);
      v12[10] = v23 + (float)(v10 * v13[10]);
      v25 = v12[12];
      v26 = v12[13];
      v27 = v12[14];
      v28 = v12[15];
      v29 = v12[16];
      v30 = v12[17];
      v31 = v12[18];
      v32 = v12[19];
      v33 = v12[20];
      v34 = v12[21];
      v35 = v12[22];
      v12[11] = v24 + (float)(v7 * v13[11]);
      v36 = v12[23];
      v12[12] = v25 + (float)(v6 * v13[12]);
      v12[13] = v26 + (float)(v8 * v13[13]);
      v12[14] = v27 + (float)(v9 * v13[14]);
      v12[15] = v28 + (float)(v5 * v13[15]);
      v12[16] = v29 + (float)(v10 * v13[16]);
      v12[17] = v30 + (float)(v7 * v13[17]);
      v12[18] = v31 + (float)(v6 * v13[18]);
      v12[19] = v32 + (float)(v8 * v13[19]);
      v12[20] = v33 + (float)(v9 * v13[20]);
      v12[21] = v34 + (float)(v5 * v13[21]);
      v12[22] = v35 + (float)(v10 * v13[22]);
      v37 = v36 + (float)(v7 * v13[23]);
      v13 += 24;
      v12[23] = v37;
      v12 += 24;
    }
    while ( v11 );
    v38 = 96 * (a3 >> 2);
    result = (float *)((char *)result + v38);
    a2 = (float *)((char *)a2 + v38);
  }
  for ( i = a3 & 3; i; a2 += 6 )
  {
    v40 = a2[1];
    v41 = a2[2];
    v42 = a2[3];
    v43 = a2[4];
    v44 = a2[5];
    --i;
    *a2 = *a2 + (float)(v6 * *result);
    a2[1] = v40 + (float)(v8 * result[1]);
    a2[2] = v41 + (float)(v9 * result[2]);
    a2[3] = v42 + (float)(v5 * result[3]);
    a2[4] = v43 + (float)(v10 * result[4]);
    v45 = v44 + (float)(v7 * result[5]);
    result += 6;
    a2[5] = v45;
  }
  return result;
}
