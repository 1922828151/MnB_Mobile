/*
 * func-name: _ZN10rglCapsule9set_frameERK15rglMatrix_frame
 * func-address: 0x6e6f0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglCapsule::set_frame(float *a1, float *a2)
{
  float v2; // s8
  float v3; // s3
  float v4; // s2
  float v5; // s14
  float v6; // s0
  float v7; // s2
  float v8; // s4
  float v9; // s8
  float v10; // s3
  float v11; // s2
  float v12; // s14
  float v13; // s0
  float v14; // s2
  float v15; // s4

  v2 = a1[25];
  v3 = a1[26];
  v4 = a1[27];
  v5 = v4 * a2[10];
  v6 = (float)((float)(*a2 * v2) + (float)(a2[4] * v3)) + (float)(a2[8] * v4);
  v7 = a2[13] + (float)((float)((float)(v2 * a2[1]) + (float)(v3 * a2[5])) + (float)(v4 * a2[9]));
  v8 = a2[14] + (float)((float)((float)(v2 * a2[2]) + (float)(v3 * a2[6])) + v5);
  a1[17] = a2[12] + v6;
  a1[18] = v7;
  a1[19] = v8;
  v9 = a1[29];
  v10 = a1[30];
  v11 = a1[31];
  v12 = v11 * a2[10];
  v13 = (float)((float)(*a2 * v9) + (float)(a2[4] * v10)) + (float)(a2[8] * v11);
  v14 = a2[13] + (float)((float)((float)(v9 * a2[1]) + (float)(v10 * a2[5])) + (float)(v11 * a2[9]));
  v15 = a2[14] + (float)((float)((float)(v9 * a2[2]) + (float)(v10 * a2[6])) + v12);
  a1[21] = a2[12] + v13;
  a1[22] = v14;
  a1[23] = v15;
  return (*(int (__fastcall **)(float *))(*(_DWORD *)a1 + 60))(a1);
}
