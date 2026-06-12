/*
 * func-name: _ZNK15rglMatrix_framemlERKS_
 * func-address: 0x1ef5a0
 * export-type: decompile
 * callers: 0x1edfec, 0x1ef870
 * callees: none
 */

float *__fastcall rglMatrix_frame::operator*(float *result, float *a2, float *a3)
{
  float v3; // s0
  float v4; // s9
  float v5; // s6
  float v6; // s1
  float v7; // s8
  float v8; // s4
  float v9; // s5
  float v10; // s12
  float v11; // s18
  float v12; // s24
  float v13; // s20
  float v14; // s14
  float v15; // s13
  float v16; // s10
  float v17; // s26
  float v18; // s2
  float v19; // s30
  float v20; // s29
  float v21; // s3
  float v22; // s27
  float v23; // s17
  float v24; // s31
  float v25; // s7
  float v26; // s23
  float v27; // s22
  float v28; // s16
  float v29; // s28
  float v30; // s21
  float v31; // s19
  float v32; // s15
  float v33; // s3
  float v34; // s8
  float v35; // [sp+0h] [bp-60h]
  float v36; // [sp+4h] [bp-5Ch]
  float v37; // [sp+Ch] [bp-54h]
  float v38; // [sp+10h] [bp-50h]
  float v39; // [sp+14h] [bp-4Ch]
  float v40; // [sp+18h] [bp-48h]
  float v41; // [sp+1Ch] [bp-44h]

  v3 = a2[13];
  v4 = a3[4];
  v5 = a2[12];
  v6 = a3[3];
  v7 = a2[8];
  v8 = a2[9];
  v9 = a3[7];
  v10 = a2[14];
  v11 = a3[8];
  v12 = a3[12];
  v13 = a2[10];
  v14 = a2[15];
  v15 = a3[11];
  v16 = a3[2];
  v17 = a3[10];
  v18 = a3[1];
  v19 = a3[5];
  v20 = a2[4];
  v21 = a2[11];
  v22 = a2[5];
  v23 = a3[9];
  v24 = a2[6];
  v25 = a3[15];
  v26 = a2[7];
  v41 = (float)((float)((float)(*a3 * v5) + (float)(v4 * v3)) + (float)(v11 * v10)) + (float)(v12 * v14);
  v27 = a3[6];
  v40 = (float)((float)((float)(v6 * v7) + (float)(v9 * v8)) + (float)(v15 * v13)) + (float)(v25 * v21);
  v28 = a3[14];
  v39 = (float)((float)((float)(v16 * v7) + (float)(v27 * v8)) + (float)(v17 * v13)) + (float)(v28 * v21);
  v29 = a3[13];
  v37 = (float)((float)((float)(*a3 * v7) + (float)(v4 * v8)) + (float)(v11 * v13)) + (float)(v12 * v21);
  v38 = (float)((float)((float)(v18 * v7) + (float)(v19 * v8)) + (float)(v23 * v13)) + (float)(v29 * v21);
  v36 = (float)((float)((float)(*a3 * v20) + (float)(v4 * v22)) + (float)(v11 * v24)) + (float)(v12 * v26);
  v30 = a2[1];
  v31 = a2[2];
  v32 = a2[3];
  v33 = *a2 * v18;
  v34 = *a2 * v16;
  v35 = (float)((float)((float)(*a2 * v6) + (float)(v30 * v9)) + (float)(v31 * v15)) + (float)(v32 * v25);
  *result = (float)((float)((float)(*a2 * *a3) + (float)(v30 * v4)) + (float)(v31 * v11)) + (float)(v32 * v12);
  result[1] = (float)((float)(v33 + (float)(v30 * v19)) + (float)(v31 * v23)) + (float)(v32 * v29);
  result[2] = (float)((float)(v34 + (float)(v30 * v27)) + (float)(v31 * v17)) + (float)(v32 * v28);
  result[3] = v35;
  result[4] = v36;
  result[5] = (float)((float)((float)(v18 * v20) + (float)(v19 * v22)) + (float)(v23 * v24)) + (float)(v29 * v26);
  result[6] = (float)((float)((float)(v16 * v20) + (float)(v27 * v22)) + (float)(v17 * v24)) + (float)(v28 * v26);
  result[7] = (float)((float)((float)(v6 * v20) + (float)(v9 * v22)) + (float)(v15 * v24)) + (float)(v25 * v26);
  result[8] = v37;
  result[9] = v38;
  result[10] = v39;
  result[11] = v40;
  result[12] = v41;
  result[13] = (float)((float)((float)(v18 * v5) + (float)(v19 * v3)) + (float)(v23 * v10)) + (float)(v29 * v14);
  result[14] = (float)((float)((float)(v16 * v5) + (float)(v27 * v3)) + (float)(v17 * v10)) + (float)(v28 * v14);
  result[15] = (float)((float)((float)(v6 * v5) + (float)(v9 * v3)) + (float)(v15 * v10)) + (float)(v25 * v14);
  return result;
}
