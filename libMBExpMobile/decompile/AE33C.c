/*
 * func-name: _ZN9rglSphere9set_frameERK15rglMatrix_frame
 * func-address: 0xae33c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglSphere::set_frame(float *a1, float *a2)
{
  float v2; // s8
  float v3; // s3
  float v4; // s2
  float v5; // s14
  float v6; // s0
  float v7; // s2
  float v8; // s4

  v2 = a1[17];
  v3 = a1[18];
  v4 = a1[19];
  v5 = v4 * a2[10];
  v6 = (float)((float)(*a2 * v2) + (float)(a2[4] * v3)) + (float)(a2[8] * v4);
  v7 = a2[13] + (float)((float)((float)(v2 * a2[1]) + (float)(v3 * a2[5])) + (float)(v4 * a2[9]));
  v8 = a2[14] + (float)((float)((float)(v2 * a2[2]) + (float)(v3 * a2[6])) + v5);
  a1[21] = a2[12] + v6;
  a1[22] = v7;
  a1[23] = v8;
  return (*(int (__fastcall **)(float *))(*(_DWORD *)a1 + 60))(a1);
}
