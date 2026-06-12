/*
 * func-name: _ZN7rglQuad9set_frameERK15rglMatrix_frame
 * func-address: 0x106204
 * export-type: decompile
 * callers: none
 * callees: 0x516b8, 0x1065f0
 */

int __fastcall rglQuad::set_frame(int a1, float *a2)
{
  float *v3; // r0
  int v4; // r2
  float v5; // s8
  float v6; // s3
  float v7; // s2
  float v8; // s4
  float v9; // s0
  float v10; // s6
  float v11; // s8
  float v12; // s4
  float v13; // s10
  float v14; // s0
  float v15; // s2
  float v16; // s6
  float v17; // s4
  float v18; // s12
  float v19; // s10
  float v20; // s14
  float v21; // s6
  float v22; // s4
  float v23; // r0
  float v24; // s0

  if ( *(int *)(a1 + 276) >= 1 )
  {
    v3 = (float *)(a1 + 140);
    v4 = 0;
    do
    {
      ++v4;
      v5 = *(v3 - 2);
      v6 = *(v3 - 1);
      v7 = a2[13] + (float)((float)((float)(v5 * a2[1]) + (float)(v6 * a2[5])) + (float)(*v3 * a2[9]));
      v8 = a2[14] + (float)((float)((float)(v5 * a2[2]) + (float)(v6 * a2[6])) + (float)(*v3 * a2[10]));
      *(v3 - 18) = a2[12] + (float)((float)((float)(*a2 * v5) + (float)(a2[4] * v6)) + (float)(a2[8] * *v3));
      *(v3 - 17) = v7;
      *(v3 - 16) = v8;
      v3 += 4;
    }
    while ( v4 < *(_DWORD *)(a1 + 276) );
  }
  v9 = *(float *)(a1 + 84);
  v10 = *(float *)(a1 + 92);
  v11 = *(float *)(a1 + 100) - v9;
  v12 = *(float *)(a1 + 88);
  v13 = v10 - *(float *)(a1 + 76);
  v14 = v9 - *(float *)(a1 + 68);
  v15 = *(float *)(a1 + 104) - v12;
  v16 = *(float *)(a1 + 108) - v10;
  v17 = v12 - *(float *)(a1 + 72);
  v18 = v13 * v15;
  v19 = v13 * v11;
  v20 = v17 * v16;
  v21 = v14 * v16;
  v22 = (float)(v14 * v15) - (float)(v17 * v11);
  *(float *)(a1 + 196) = v20 - v18;
  *(float *)(a1 + 200) = v19 - v21;
  *(float *)(a1 + 204) = v22;
  v23 = sqrtf(
          (float)(v22 * v22)
        + (float)((float)((float)(v20 - v18) * (float)(v20 - v18)) + (float)((float)(v19 - v21) * (float)(v19 - v21))));
  if ( v23 <= 1.0e-10 )
  {
    v24 = 0.0;
    *(_DWORD *)(a1 + 196) = 0;
    *(_DWORD *)(a1 + 200) = 1065353216;
  }
  else
  {
    *(float *)(a1 + 196) = (float)(1.0 / v23) * *(float *)(a1 + 196);
    *(float *)(a1 + 200) = (float)(1.0 / v23) * *(float *)(a1 + 200);
    v24 = (float)(1.0 / v23) * *(float *)(a1 + 204);
  }
  *(float *)(a1 + 204) = v24;
  rglQuad::refresh_edge_normals((rglQuad *)a1);
  return (*(int (__fastcall **)(int))(*(_DWORD *)a1 + 60))(a1);
}
