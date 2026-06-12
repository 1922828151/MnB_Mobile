/*
 * func-name: sub_C87A0
 * func-address: 0xc87a0
 * export-type: decompile
 * callers: 0xc88a8
 * callees: 0xc871c
 */

float *__fastcall sub_C87A0(float *a1)
{
  float v1; // s1
  float v2; // s3
  float v3; // s5
  float v4; // s2
  float v5; // s4
  float v6; // s16
  float v7; // s0
  float v8; // s6
  float v9; // s9
  float v10; // s10
  float v11; // s7
  float v12; // s13
  float v13; // s11
  float v14; // s8
  float v15; // s12
  float v16; // s14
  float *v17; // r4
  float v18; // s20

  v1 = a1[9];
  v2 = a1[4];
  v3 = a1[13];
  v4 = a1[1];
  v5 = a1[12];
  v6 = a1[8];
  v7 = *a1;
  v8 = a1[5];
  v9 = a1[2];
  v10 = a1[10];
  v11 = a1[3];
  v12 = a1[6];
  v13 = a1[15];
  v14 = a1[11];
  v15 = a1[7];
  v16 = a1[14];
  v17 = a1 + 8;
  v18 = *a1 - v6;
  a1[5] = (float)((float)(v3 - v8) + (float)(v5 - v2)) * 0.70711;
  *a1 = (float)(v18 + (float)(v4 - v1)) * 0.70711;
  a1[1] = (float)((float)(v4 - v1) - v18) * 0.70711;
  a1[4] = (float)((float)(v5 - v2) - (float)(v3 - v8)) * 0.70711;
  a1[12] = v2 + v5;
  a1[8] = v6 + v7;
  a1[3] = v10 - v9;
  a1[15] = v13 + v15;
  a1[11] = v14 + v11;
  a1[6] = v16 - v12;
  a1[9] = v1 + v4;
  a1[13] = v3 + v8;
  a1[2] = v11 - v14;
  a1[10] = v9 + v10;
  a1[7] = v13 - v15;
  a1[14] = v12 + v16;
  sub_C871C(a1);
  return sub_C871C(v17);
}
