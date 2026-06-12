/*
 * func-name: _ZNK8rglScene20get_ground_height_atERK7rglVec3RfRP7rglQuad
 * func-address: 0x57fc0
 * export-type: decompile
 * callers: 0x576ec, 0x5b0ac, 0x5cdbc, 0x5cfac, 0x6eaa4, 0x6f118, 0x76314, 0x93884, 0x9eaac, 0x9f46c, 0xd6e20, 0xdfb40, 0xf3b1c, 0x121708, 0x1223b8, 0x1555e0, 0x2c9f20, 0x2d69a0
 * callees: 0xb1368, 0x3a1134
 */

int __fastcall rglScene::get_ground_height_at(int a1, float *a2, float *a3, _DWORD *a4)
{
  int v5; // r3
  int v7; // r2
  float v8; // s0
  float v9; // s0
  int v10; // r8
  int result; // r0
  float v12; // s16
  float v13; // s18
  float v14; // s20
  int v15; // r11
  int v16; // r10
  int v17; // r6
  float v18; // s24
  int v19; // r7
  float *v20; // r9
  int v21; // r4
  float v22; // s0
  float v23; // s2
  float v24; // s0
  float v25; // s2
  int v28; // [sp+18h] [bp-8058h] BYREF
  _DWORD v29[8185]; // [sp+1Ch] [bp-8054h] BYREF
  int v30; // [sp+801Ch] [bp-54h] BYREF

  v5 = 0;
  *a3 = -1000000.0;
  v30 = 0;
  v7 = 0;
  v8 = (float)(*a2 - *(float *)(a1 + 16)) / *(float *)(a1 + 32);
  if ( v8 > 0.0 )
  {
    v7 = *(_DWORD *)(a1 + 8) - 1;
    if ( v8 < (float)v7 )
      v7 = (int)v8 + 1;
  }
  v9 = (float)(a2[1] - *(float *)(a1 + 20)) / *(float *)(a1 + 36);
  if ( v9 > 0.0 )
  {
    v5 = *(_DWORD *)(a1 + 12) - 1;
    if ( v9 < (float)v5 )
      v5 = (int)v9 + 1;
  }
  v10 = 0;
  v28 = 0;
  rglGrid_node::get_intersecting_bodies_at_point(
    *(_DWORD *)(*(_DWORD *)(a1 + 40) + 4 * v7) + 36 * v5,
    a2,
    &v30,
    (char *)&loc_200300 + 2,
    v29,
    &v28);
  result = (int)a4;
  v12 = 100000.0;
  v13 = *a2;
  v14 = a2[1];
  *a4 = 0;
  v15 = v28;
  if ( v28 >= 1 )
  {
    v12 = 100000.0;
    v10 = 0;
    v16 = 0;
    do
    {
      v17 = v29[v16];
      result = *(_DWORD *)(v17 + 4);
      if ( result >= 0 )
      {
        result = *(_DWORD *)(v17 + 8) & 0x10004;
        if ( result != 4 )
        {
          v18 = *(float *)(v17 + 204);
          if ( v18 >= 0.04 )
          {
            v19 = *(_DWORD *)(v17 + 276);
            v20 = (float *)(v17 + 72);
            v21 = 1;
            while ( v21 - 1 < v19 )
            {
              result = v17 + 16 * (v21 % v19);
              v22 = *(v20 - 1);
              v23 = *v20;
              ++v21;
              v20 += 4;
              if ( (float)((float)((float)(*(float *)(result + 68) - v22) * (float)(v14 - v23))
                         - (float)((float)(v13 - v22) * (float)(*(float *)(result + 72) - v23))) < 0.0 )
                goto LABEL_22;
            }
            result = (int)a2;
            v24 = *(float *)(v17 + 76)
                - (float)((float)((float)((float)(v13 - *(float *)(v17 + 68)) * *(float *)(v17 + 196))
                                + (float)((float)(v14 - *(float *)(v17 + 72)) * *(float *)(v17 + 200)))
                        / v18);
            v25 = *a3;
            if ( v24 >= (float)(a2[2] + 1.0) )
            {
              if ( v25 < v12 )
              {
                v12 = *(float *)(v17 + 76)
                    - (float)((float)((float)((float)(v13 - *(float *)(v17 + 68)) * *(float *)(v17 + 196))
                                    + (float)((float)(v14 - *(float *)(v17 + 72)) * *(float *)(v17 + 200)))
                            / v18);
                v10 = v29[v16];
              }
            }
            else if ( v24 > v25 )
            {
              result = (int)a4;
              *a3 = v24;
              *a4 = v17;
            }
          }
        }
      }
LABEL_22:
      ++v16;
    }
    while ( v16 < v15 );
  }
  if ( *a3 <= -900000.0 )
  {
    result = (int)a4;
    *a3 = v12;
    *a4 = v10;
  }
  return result;
}
