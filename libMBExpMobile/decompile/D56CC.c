/*
 * func-name: _Z23update_sun_flare_entityPK17rglRender_contextP15rglMatrix_framePN7rglMesh23rglRender_rec_copy_dataE
 * func-address: 0xd56cc
 * export-type: decompile
 * callers: 0x1f12ac
 * callees: 0x88afc
 */

int __fastcall update_sun_flare_entity(float *a1, rglMat3 *this, int a3)
{
  float v5; // s8
  float v7; // s10
  float v8; // s12
  int v9; // r7
  int v10; // r0
  float v11; // s16
  float v12; // s20
  float v13; // s18
  int v14; // s0
  float v15; // s4
  float v16; // s2
  float v17; // s0
  int v18; // r7
  int v19; // t1
  float v20; // s0
  int result; // r0
  float v22; // s8
  float v23; // s6
  float v24; // s2
  unsigned int v25; // r6
  unsigned int v26; // r2
  unsigned int v27; // r1
  bool v28; // cf
  unsigned int v29; // r3
  int v30; // r6
  float v31; // s0

  v5 = a1[92];
  v7 = a1[93];
  v8 = a1[94];
  v9 = cur_mission;
  v10 = **(_DWORD **)(*(_DWORD *)cur_mission + 192);
  v11 = *(float *)(v10 + 68);
  v12 = *(float *)(v10 + 72);
  v13 = *(float *)(v10 + 76);
  v14 = *(_DWORD *)(v10 + 80);
  *((float *)this + 12) = v5 - (float)(v11 * 500.0);
  *((float *)this + 13) = v7 - (float)(v12 * 500.0);
  *((float *)this + 14) = v8 - (float)(v13 * 500.0);
  *((float *)this + 4) = v11;
  *((float *)this + 5) = v12;
  *((float *)this + 6) = v13;
  *((_DWORD *)this + 7) = v14;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 1065353216;
  rglMat3::ortogonalize(this);
  v15 = (float)((float)((float)((float)(v11 * a1[88]) + (float)(v12 * a1[89])) + (float)(v13 * a1[90])) + -0.3) / 0.7;
  v16 = 0.0;
  v17 = 0.0;
  if ( v15 >= 0.0 )
  {
    if ( v15 >= 1.0 )
      v15 = 1.0;
    v17 = v15;
  }
  v19 = *(_DWORD *)(v9 + 49808);
  v18 = v9 + 49808;
  v20 = v17 * v17;
  result = 1524;
  v22 = (float)(-150.0 / *(float *)(v18 + 4)) + 1.0;
  v23 = (float)(v20 * *(float *)(skyboxes + 348 * v19 + 156)) * a1[135];
  if ( v22 >= 0.0 )
  {
    if ( v22 >= 1.0 )
      v22 = 1.0;
    v16 = v22;
  }
  v24 = v23 * v16;
  v25 = (unsigned int)(float)(v24 * 256.0);
  v26 = (unsigned int)(float)((float)(v24 * 1.1) * 256.0);
  v27 = (unsigned int)(float)((float)(v24 * 0.8) * 256.0);
  v28 = v25 >= 0xFF;
  v29 = (v25 << 8) | 0xFF000000;
  v30 = 16711680;
  if ( v28 )
    v29 = -16711936;
  if ( v26 < 0xFF )
    v30 = v26 << 16;
  if ( v27 >= 0xFF )
    v27 = 255;
  *(_DWORD *)(a3 + 20) = v29 | v30 | v27;
  if ( (float)(v24 * 1.1) != 0.0 || (float)(v24 * 0.8) != 0.0 )
  {
    result = skyboxes + 348 * *(_DWORD *)v18;
    v31 = (float)((float)((float)((float)(v20 * v20) * 5.0) + 2.0) * 50.0) * *(float *)(result + 156);
    *((float *)this + 4) = v31 * *((float *)this + 4);
    *((float *)this + 5) = v31 * *((float *)this + 5);
    *((float *)this + 6) = v31 * *((float *)this + 6);
    *(float *)this = v31 * *(float *)this;
    *((float *)this + 1) = v31 * *((float *)this + 1);
    *((float *)this + 2) = v31 * *((float *)this + 2);
    *((float *)this + 8) = v31 * *((float *)this + 8);
    *((float *)this + 9) = v31 * *((float *)this + 9);
    *((float *)this + 10) = v31 * *((float *)this + 10);
  }
  return result;
}
