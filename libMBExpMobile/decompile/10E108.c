/*
 * func-name: _ZN8rglScene17get_sun_frame_rotER7rglMat3R7rglVec3
 * func-address: 0x10e108
 * export-type: decompile
 * callers: 0xe5ee4
 * callees: 0x516b8, 0x10e2e8
 */

float __fastcall rglScene::get_sun_frame_rot(int a1, int a2, int a3)
{
  float v4; // s0
  float v5; // s8
  float v6; // s10
  float v7; // s12
  float v8; // s14
  float v9; // s6
  float v10; // s2
  float v11; // r0
  float v12; // s2
  float v13; // s0
  float v14; // s4
  float v15; // s6
  float v16; // s14
  float v17; // s8
  float v18; // s10
  float v19; // s4
  float v20; // s8
  float v21; // s0
  float v22; // s4
  float v23; // s2
  float result; // r0
  float v25; // s0
  _DWORD v26[4]; // [sp+0h] [bp-38h] BYREF
  float v27; // [sp+10h] [bp-28h] BYREF
  float v28; // [sp+14h] [bp-24h]
  float v29; // [sp+18h] [bp-20h]

  memset(v26, 0, 12);
  rglScene::get_shadow_dir(a1, v26, &v27, a3);
  v4 = v29;
  if ( v29 > -0.1 )
  {
    v4 = -0.1;
    v29 = -0.1;
  }
  v5 = v28;
  v6 = -v27;
  v7 = v27 * -0.0;
  v8 = v28 * -0.0;
  *(float *)(a2 + 32) = -v27;
  v9 = (float)(v4 * -0.0) + v5;
  v10 = v6 - (float)(v4 * -0.0);
  *(float *)(a2 + 36) = -v5;
  *(float *)(a2 + 40) = -v4;
  *(_DWORD *)(a2 + 16) = 0;
  *(_DWORD *)(a2 + 20) = 0;
  *(_DWORD *)(a2 + 24) = 1065353216;
  *(float *)a2 = v9;
  *(float *)(a2 + 4) = v10;
  *(float *)(a2 + 8) = v8 - v7;
  v11 = sqrtf((float)((float)(v9 * v9) + (float)(v10 * v10)) + (float)((float)(v8 - v7) * (float)(v8 - v7)));
  v12 = 1.0;
  if ( v11 <= 1.0e-10 )
  {
    v13 = 0.0;
    *(_DWORD *)a2 = 0;
    *(_DWORD *)(a2 + 4) = 1065353216;
    v14 = 0.0;
  }
  else
  {
    v13 = (float)(1.0 / v11) * *(float *)a2;
    *(float *)a2 = v13;
    v12 = (float)(1.0 / v11) * *(float *)(a2 + 4);
    *(float *)(a2 + 4) = v12;
    v14 = (float)(1.0 / v11) * *(float *)(a2 + 8);
  }
  *(float *)(a2 + 8) = v14;
  v15 = *(float *)(a2 + 32);
  v16 = *(float *)(a2 + 40);
  v17 = *(float *)(a2 + 36);
  v18 = v14 * v15;
  v19 = v14 * v17;
  v20 = v17 * v13;
  v21 = (float)(v16 * v13) - v18;
  v22 = v19 - (float)(v16 * v12);
  v23 = (float)(v12 * v15) - v20;
  *(float *)(a2 + 16) = v22;
  *(float *)(a2 + 20) = v21;
  *(float *)(a2 + 24) = v23;
  result = sqrtf((float)(v23 * v23) + (float)((float)(v22 * v22) + (float)(v21 * v21)));
  if ( result <= 1.0e-10 )
  {
    v25 = 0.0;
    result = 0.0;
    *(_DWORD *)(a2 + 16) = 0;
    *(_DWORD *)(a2 + 20) = 1065353216;
  }
  else
  {
    *(float *)(a2 + 16) = (float)(1.0 / result) * *(float *)(a2 + 16);
    *(float *)(a2 + 20) = (float)(1.0 / result) * *(float *)(a2 + 20);
    v25 = (float)(1.0 / result) * *(float *)(a2 + 24);
  }
  *(float *)(a2 + 24) = v25;
  return result;
}
