/*
 * func-name: _ZN8rglScene14get_shadow_dirERK7rglVec3RS0_S3_
 * func-address: 0x10e2e8
 * export-type: decompile
 * callers: 0xdd4bc, 0x10e108, 0x11db44, 0x1d833c
 * callees: 0x516b8
 */

float __fastcall rglScene::get_shadow_dir(int a1, float *a2, float *a3, int a4)
{
  unsigned int v6; // r7
  int v9; // r0
  int v10; // r6
  bool v11; // zf
  float v12; // s24
  float v13; // s26
  float v14; // s28
  float v15; // r0
  float v16; // s6
  float v17; // s8
  float v18; // s2
  float v19; // s10
  float v20; // s4
  float v21; // s0
  float v22; // s10
  float v23; // s14
  float v24; // s8
  float result; // r0
  float v26; // s2

  v6 = 0;
  *a3 = 0.0;
  a3[1] = 0.0;
  a3[2] = 0.0;
  *(_QWORD *)a4 = 0;
  *(_DWORD *)(a4 + 8) = 0;
  v9 = *(_DWORD *)(a1 + 192);
  if ( *(_DWORD *)(a1 + 196) != v9 )
  {
    do
    {
      v10 = *(_DWORD *)(v9 + 4 * v6);
      v11 = *(_DWORD *)v10 == 2;
      if ( *(_DWORD *)v10 == 2 )
        v11 = (*(_BYTE *)(v10 + 108) & 1) == 0;
      if ( v11 )
      {
        v20 = *(float *)(v10 + 8);
        v21 = *(float *)(v10 + 12);
        v22 = *(float *)(v10 + 4);
        v17 = *(float *)(v10 + 68);
        v16 = *(float *)(v10 + 72);
        v18 = *(float *)(v10 + 76);
      }
      else
      {
        v12 = *a2 - *(float *)(v10 + 36);
        v13 = a2[1] - *(float *)(v10 + 40);
        v14 = a2[2] - *(float *)(v10 + 44);
        v15 = sqrtf((float)((float)(v12 * v12) + (float)(v13 * v13)) + (float)(v14 * v14));
        v16 = 1.0;
        v17 = 0.0;
        v18 = 0.0;
        if ( v15 > 1.0e-10 )
        {
          v18 = v14 * (float)(1.0 / v15);
          v16 = v13 * (float)(1.0 / v15);
          v17 = v12 * (float)(1.0 / v15);
        }
        v19 = 1.0 / (float)(v15 * v15);
        v20 = v19 * *(float *)(v10 + 8);
        v21 = v19 * *(float *)(v10 + 12);
        v22 = v19 * *(float *)(v10 + 4);
      }
      ++v6;
      v23 = v17 * 0.33;
      v24 = v21 + (float)(v20 + v22);
      *a3 = *a3 + (float)(v23 * v24);
      a3[1] = a3[1] + (float)((float)(v16 * 0.33) * v24);
      a3[2] = (float)((float)(v18 * 0.33) * v24) + a3[2];
      *(float *)a4 = v22 + *(float *)a4;
      *(float *)(a4 + 4) = v20 + *(float *)(a4 + 4);
      *(float *)(a4 + 8) = v21 + *(float *)(a4 + 8);
      v9 = *(_DWORD *)(a1 + 192);
    }
    while ( v6 < (*(_DWORD *)(a1 + 196) - v9) >> 2 );
  }
  result = sqrtf((float)((float)(*a3 * *a3) + (float)(a3[1] * a3[1])) + (float)(a3[2] * a3[2]));
  if ( result <= 1.0e-10 )
  {
    v26 = 0.0;
    result = 0.0;
    *a3 = 0.0;
    a3[1] = 1.0;
  }
  else
  {
    *a3 = (float)(1.0 / result) * *a3;
    a3[1] = (float)(1.0 / result) * a3[1];
    v26 = (float)(1.0 / result) * a3[2];
  }
  a3[2] = v26;
  if ( *(float *)a4 > 0.95 )
  {
    result = 0.95;
    *(_DWORD *)a4 = 1064514355;
  }
  if ( *(float *)(a4 + 4) > 0.95 )
  {
    result = 0.95;
    *(_DWORD *)(a4 + 4) = 1064514355;
  }
  if ( *(float *)(a4 + 8) > 0.95 )
  {
    result = 0.95;
    *(_DWORD *)(a4 + 8) = 1064514355;
  }
  return result;
}
