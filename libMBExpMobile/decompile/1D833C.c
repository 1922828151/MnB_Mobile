/*
 * func-name: _ZN19rglStrategic_entity13get_sun_frameER15rglMatrix_frameR7rglVec3
 * func-address: 0x1d833c
 * export-type: decompile
 * callers: 0x1d7d80, 0x204cc8, 0x20539c
 * callees: 0x516b8, 0x10e2e8
 */

float __fastcall rglStrategic_entity::get_sun_frame(int a1, int a2, int a3)
{
  __int64 v5; // d17
  float v6; // s8
  float v7; // s3
  float v8; // s2
  float v9; // s14
  float v10; // s0
  float v11; // s2
  float v12; // s4
  float v13; // s0
  float v14; // s8
  float v15; // s10
  float v16; // s12
  float v17; // s14
  float v18; // s6
  float v19; // s2
  float v20; // r0
  float v21; // s2
  float v22; // s0
  float v23; // s4
  float v24; // s6
  float v25; // s14
  float v26; // s8
  float v27; // s10
  float v28; // s4
  float v29; // s8
  float v30; // s0
  float v31; // s4
  float v32; // s2
  float result; // r0
  float v34; // s0
  float v35; // s4
  float v36; // s2
  float v37; // s0
  float v38; // [sp+0h] [bp-30h] BYREF
  float v39; // [sp+4h] [bp-2Ch]
  float v40; // [sp+8h] [bp-28h]

  v5 = *(_QWORD *)(a1 + 144);
  *(_QWORD *)(a2 + 48) = *(_QWORD *)(a1 + 136);
  *(_QWORD *)(a2 + 56) = v5;
  v6 = *(float *)(a1 + 224);
  v7 = *(float *)(a1 + 228);
  v8 = *(float *)(a1 + 232);
  v9 = v8 * *(float *)(a1 + 128);
  v10 = (float)((float)(*(float *)(a1 + 88) * v6) + (float)(*(float *)(a1 + 104) * v7))
      + (float)(*(float *)(a1 + 120) * v8);
  v11 = *(float *)(a1 + 140)
      + (float)((float)((float)(v6 * *(float *)(a1 + 92)) + (float)(v7 * *(float *)(a1 + 108)))
              + (float)(v8 * *(float *)(a1 + 124)));
  v12 = *(float *)(a1 + 144)
      + (float)((float)((float)(v6 * *(float *)(a1 + 96)) + (float)(v7 * *(float *)(a1 + 112))) + v9);
  *(float *)(a2 + 48) = *(float *)(a1 + 136) + v10;
  *(float *)(a2 + 52) = v11;
  *(float *)(a2 + 56) = v12;
  rglScene::get_shadow_dir(*(_DWORD *)(a1 + 4), (float *)(a1 + 136), &v38, a3);
  v13 = v40;
  if ( v40 > -0.1 )
  {
    v13 = -0.1;
    v40 = -0.1;
  }
  v14 = v39;
  v15 = -v38;
  v16 = v38 * -0.0;
  v17 = v39 * -0.0;
  *(float *)(a2 + 32) = -v38;
  v18 = (float)(v13 * -0.0) + v14;
  v19 = v15 - (float)(v13 * -0.0);
  *(float *)(a2 + 36) = -v14;
  *(float *)(a2 + 40) = -v13;
  *(_DWORD *)(a2 + 16) = 0;
  *(_DWORD *)(a2 + 20) = 0;
  *(_DWORD *)(a2 + 24) = 1065353216;
  *(float *)a2 = v18;
  *(float *)(a2 + 4) = v19;
  *(float *)(a2 + 8) = v17 - v16;
  v20 = sqrtf((float)((float)(v18 * v18) + (float)(v19 * v19)) + (float)((float)(v17 - v16) * (float)(v17 - v16)));
  v21 = 1.0;
  if ( v20 <= 1.0e-10 )
  {
    v22 = 0.0;
    *(_DWORD *)a2 = 0;
    *(_DWORD *)(a2 + 4) = 1065353216;
    v23 = 0.0;
  }
  else
  {
    v22 = (float)(1.0 / v20) * *(float *)a2;
    *(float *)a2 = v22;
    v21 = (float)(1.0 / v20) * *(float *)(a2 + 4);
    *(float *)(a2 + 4) = v21;
    v23 = (float)(1.0 / v20) * *(float *)(a2 + 8);
  }
  *(float *)(a2 + 8) = v23;
  v24 = *(float *)(a2 + 32);
  v25 = *(float *)(a2 + 40);
  v26 = *(float *)(a2 + 36);
  v27 = v23 * v24;
  v28 = v23 * v26;
  v29 = v26 * v22;
  v30 = (float)(v25 * v22) - v27;
  v31 = v28 - (float)(v25 * v21);
  v32 = (float)(v21 * v24) - v29;
  *(float *)(a2 + 16) = v31;
  *(float *)(a2 + 20) = v30;
  *(float *)(a2 + 24) = v32;
  result = sqrtf((float)(v32 * v32) + (float)((float)(v31 * v31) + (float)(v30 * v30)));
  if ( result <= 1.0e-10 )
  {
    v34 = 0.0;
    result = 0.0;
    *(_DWORD *)(a2 + 16) = 0;
    *(_DWORD *)(a2 + 20) = 1065353216;
  }
  else
  {
    *(float *)(a2 + 16) = (float)(1.0 / result) * *(float *)(a2 + 16);
    *(float *)(a2 + 20) = (float)(1.0 / result) * *(float *)(a2 + 20);
    v34 = (float)(1.0 / result) * *(float *)(a2 + 24);
  }
  *(float *)(a2 + 24) = v34;
  v35 = *(float *)(a1 + 188);
  v36 = v35 * *(float *)(a2 + 36);
  v37 = v35 * *(float *)(a2 + 40);
  *(float *)(a2 + 48) = (float)(*(float *)(a2 + 32) * v35) + *(float *)(a2 + 48);
  *(float *)(a2 + 52) = v36 + *(float *)(a2 + 52);
  *(float *)(a2 + 56) = v37 + *(float *)(a2 + 56);
  return result;
}
