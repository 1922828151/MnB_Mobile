/*
 * func-name: _ZN17rglDynamic_entity13apply_impulseERK7rglVec3S2_
 * func-address: 0x2069f0
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall rglDynamic_entity::apply_impulse(int result, float *a2, float *a3)
{
  float v3; // s8
  float v4; // s10
  float v5; // s1
  float v6; // s8
  float v7; // s4
  float v8; // s6
  float v9; // s0
  float v10; // s1
  float v11; // s2
  float v12; // s14
  float v13; // s5
  float v14; // s10
  float v15; // s4

  *(_BYTE *)(result + 437) = 0;
  v3 = 1.0 / *(float *)(result + 336);
  v4 = v3 * *a3;
  v5 = (float)(v3 * a3[1]) + *(float *)(result + 384);
  v6 = (float)(v3 * a3[2]) + *(float *)(result + 388);
  v7 = a2[1] - *(float *)(result + 140);
  v8 = a2[2] - *(float *)(result + 144);
  v9 = *a2 - *(float *)(result + 136);
  *(float *)(result + 380) = v4 + *(float *)(result + 380);
  *(float *)(result + 384) = v5;
  *(float *)(result + 388) = v6;
  v10 = a3[2];
  v11 = 1.0 / *(float *)(result + 340);
  v12 = a3[1];
  v13 = v7 * v10;
  v14 = (float)(v8 * *a3) - (float)(v9 * v10);
  v15 = (float)(v9 * v12) - (float)(v7 * *a3);
  *(float *)(result + 396) = (float)((float)(v13 - (float)(v8 * v12)) * v11) + *(float *)(result + 396);
  *(float *)(result + 400) = (float)(v11 * v14) + *(float *)(result + 400);
  *(float *)(result + 404) = (float)(v11 * v15) + *(float *)(result + 404);
  return result;
}
