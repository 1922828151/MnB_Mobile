/*
 * func-name: _ZNK15rglMatrix_frame19transform_to_parentERKS_
 * func-address: 0x6e824
 * export-type: decompile
 * callers: 0x5aa70, 0x6e0a4, 0x6f118, 0x820a4, 0x839bc, 0x84bc8, 0x8a2a0, 0x8c3c0, 0x8edc4, 0x8fac0, 0x9b918, 0x9eaac, 0x9f26c, 0x9f46c, 0xa12c4, 0xa588c, 0xa5c94, 0xa64d4, 0xa954c, 0xd2aec, 0xd46c8, 0xd4dd0, 0xe44a8, 0xe6180, 0xea630, 0xeafb4, 0xee774, 0xf8ac0, 0xff188, 0x111750, 0x121890, 0x1d85f0, 0x1d91d4, 0x1ddd80, 0x1de9dc, 0x1dea88, 0x1e2208, 0x2086e0, 0x2096cc, 0x209b6c, 0x20a030, 0x271474, 0x2d69a0, 0x2e38d8
 * callees: none
 */

float *__fastcall rglMatrix_frame::transform_to_parent(float *result, float *a2, float *a3)
{
  float v3; // s0
  float v4; // s8
  float v5; // s4
  float v6; // s12
  float v7; // s11
  float v8; // s2
  float v9; // s10
  float v10; // s14
  float v11; // s6
  float v12; // s9
  float v13; // s1
  float v14; // s13
  float v15; // s5
  float v16; // s3
  float v17; // s7
  float v18; // s12
  float v19; // s8
  float v20; // s11
  float v21; // s14
  float v22; // s5
  float v23; // s7
  float v24; // s3
  float v25; // s16
  float v26; // s20
  float v27; // s11
  float v28; // s18
  float v29; // s7
  float v30; // s28
  float v31; // s5
  float v32; // s22
  float v33; // s20
  float v34; // s1
  float v35; // s9
  float v36; // s18
  float v37; // s5
  float v38; // s11
  float v39; // s22
  float v40; // s13

  v3 = *a2;
  v4 = a3[12];
  v5 = a2[4];
  v6 = a3[13];
  v7 = *a2 * v4;
  v8 = a2[1];
  v9 = a2[2];
  v10 = v5 * v6;
  v11 = a2[5];
  v12 = v4 * v8;
  v13 = a2[6];
  v14 = v4 * v9;
  v15 = v6 * v11;
  v16 = a3[14];
  v17 = v6 * v13;
  v18 = a2[8];
  v19 = a2[9];
  v20 = v7 + v10;
  v21 = a2[10];
  v22 = a2[13] + (float)((float)(v12 + v15) + (float)(v16 * v19));
  v23 = a2[14] + (float)((float)(v14 + v17) + (float)(v16 * v21));
  result[12] = a2[12] + (float)(v20 + (float)(v18 * v16));
  result[13] = v22;
  result[14] = v23;
  v24 = a3[2];
  v25 = a3[1];
  v26 = a3[5];
  v27 = a3[4];
  v28 = v11 * v26;
  v29 = a3[9];
  v30 = a3[10];
  v31 = v5 * v26;
  v32 = v13 * v26;
  v33 = v13 * v29;
  v34 = (float)(*a3 * v9) + (float)(v25 * v13);
  v35 = (float)(v8 * v27) + v28;
  v36 = a3[8];
  v37 = (float)(v3 * v27) + v31;
  v38 = (float)(v9 * v27) + v32;
  v39 = a3[6];
  v40 = (float)(*a3 * v8) + (float)(v25 * v11);
  *result = (float)((float)(v3 * *a3) + (float)(v5 * v25)) + (float)(v18 * v24);
  result[1] = v40 + (float)(v24 * v19);
  result[2] = v34 + (float)(v24 * v21);
  result[4] = v37 + (float)(v18 * v39);
  result[5] = v35 + (float)(v19 * v39);
  result[6] = v38 + (float)(v21 * v39);
  result[8] = (float)((float)(v3 * v36) + (float)(v5 * v29)) + (float)(v18 * v30);
  result[9] = (float)((float)(v8 * v36) + (float)(v11 * v29)) + (float)(v19 * v30);
  result[10] = (float)((float)(v9 * v36) + v33) + (float)(v21 * v30);
  return result;
}
