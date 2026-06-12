/*
 * func-name: _ZN7rglMesh14add_pixel_lineERKiRK7rglVec2RKfS6_S6_RKj
 * func-address: 0x1e1a60
 * export-type: decompile
 * callers: 0x218960, 0x2194d0
 * callees: 0x1df68c
 */

int __fastcall rglMesh::add_pixel_line(int a1, int *a2, float *a3, float *a4, float *a5, float *a6, int *a7)
{
  int v7; // r1
  float v9; // s0
  float *v10; // r2
  float v11; // s6
  float v12; // s2
  float v13; // [sp+8h] [bp-68h] BYREF
  int v14; // [sp+Ch] [bp-64h] BYREF
  float v15[4]; // [sp+10h] [bp-60h] BYREF
  float v16; // [sp+20h] [bp-50h] BYREF
  float v17; // [sp+24h] [bp-4Ch]
  int v18; // [sp+28h] [bp-48h]
  float v19; // [sp+30h] [bp-40h] BYREF
  int v20; // [sp+34h] [bp-3Ch] BYREF
  float v21[4]; // [sp+38h] [bp-38h] BYREF
  float v22[10]; // [sp+48h] [bp-28h] BYREF

  v7 = *a2;
  if ( v7 == 1 )
  {
    v22[0] = (float)((float)(int)(float)((float)(*a3 + *a4) * (float)SLODWORD(flt_3E6C38)) / (float)SLODWORD(flt_3E6C38))
           - *a3;
    v22[1] = *a5;
    v22[2] = 0.0;
    v21[0] = v22[0];
    v21[1] = *a6;
    v21[2] = 0.0;
    v20 = *a7;
    v19 = 1.0 / (float)SLODWORD(flt_3E6C38);
    return rglMesh::add_line(a1, (int)v22, v21, &v20, &v19);
  }
  else
  {
    v9 = a3[1];
    v10 = &flt_3E6C3C;
    if ( v7 )
      v10 = &flt_3E6C38;
    v11 = v9 + *a4;
    v12 = (float)*(int *)v10;
    v16 = *a5;
    v17 = (float)((float)(int)(float)(v11 * v12) / v12) - v9;
    v18 = 0;
    v15[0] = *a6;
    v15[1] = v17;
    v15[2] = 0.0;
    v14 = *a7;
    v13 = 1.0 / v12;
    return rglMesh::add_line(a1, (int)&v16, v15, &v14, &v13);
  }
}
