/*
 * func-name: _ZN14rglWidget_base26calculate_size_from_meshesEv
 * func-address: 0x1337e4
 * export-type: decompile
 * callers: none
 * callees: 0x516b8, 0x10d82c
 */

float __fastcall rglWidget_base::calculate_size_from_meshes(rglWidget_base *this)
{
  rglMesh *v2; // r0
  float *v3; // r0
  float v4; // s2
  float v5; // s0
  float v6; // s20
  float v7; // s16
  rglMesh *v8; // r0
  float *v9; // r0
  float v10; // s22
  float v11; // s18
  rglMesh *v12; // r0
  float *v13; // r0
  float v14; // s20
  float v15; // s16
  rglMesh *v16; // r0
  float *v17; // r0
  float v18; // s18
  float v19; // s22
  float result; // r0
  float v21; // [sp+0h] [bp-30h] BYREF
  float v22; // [sp+4h] [bp-2Ch]

  v21 = 0.0;
  v22 = 0.0;
  v2 = (rglMesh *)*((_DWORD *)this + 112);
  if ( v2 )
  {
    rglMesh::recompute_bounding_box(v2);
    v3 = (float *)*((_DWORD *)this + 112);
    v4 = v3[187];
    v5 = v3[186];
    if ( v22 > v4 )
      v4 = v22;
    v22 = v4;
    if ( v21 > v5 )
      v5 = v21;
    v21 = v5;
    v6 = v3[183];
    v7 = v3[182];
    if ( v6 > 1000000.0 )
      v6 = 1000000.0;
    if ( v7 > 1000000.0 )
      v7 = 1000000.0;
  }
  else
  {
    v6 = 1000000.0;
    v4 = 0.0;
    v7 = 1000000.0;
    v5 = 0.0;
  }
  v8 = (rglMesh *)*((_DWORD *)this + 116);
  if ( v8 )
  {
    rglMesh::recompute_bounding_box(v8);
    v9 = (float *)*((_DWORD *)this + 116);
    v4 = v9[187];
    v5 = v9[186];
    if ( v22 > v4 )
      v4 = v22;
    v22 = v4;
    if ( v21 > v5 )
      v5 = v21;
    v21 = v5;
    v10 = v9[183];
    v11 = v9[182];
    if ( v6 < v10 )
      v10 = v6;
    if ( v7 < v11 )
      v11 = v7;
  }
  else
  {
    v10 = v6;
    v11 = v7;
  }
  v12 = (rglMesh *)*((_DWORD *)this + 115);
  if ( v12 )
  {
    rglMesh::recompute_bounding_box(v12);
    v13 = (float *)*((_DWORD *)this + 115);
    v4 = v13[187];
    v5 = v13[186];
    if ( v22 > v4 )
      v4 = v22;
    v22 = v4;
    if ( v21 > v5 )
      v5 = v21;
    v21 = v5;
    v14 = v13[183];
    v15 = v13[182];
    if ( v10 < v14 )
      v14 = v10;
    if ( v11 < v15 )
      v15 = v11;
  }
  else
  {
    v14 = v10;
    v15 = v11;
  }
  v16 = (rglMesh *)*((_DWORD *)this + 117);
  if ( v16 )
  {
    rglMesh::recompute_bounding_box(v16);
    v17 = (float *)*((_DWORD *)this + 117);
    v4 = v17[187];
    v5 = v17[186];
    if ( v22 > v4 )
      v4 = v22;
    v22 = v4;
    if ( v21 > v5 )
      v5 = v21;
    v21 = v5;
    v18 = v17[183];
    v19 = v17[182];
    if ( v14 < v18 )
      v18 = v14;
    if ( v15 < v19 )
      v19 = v15;
  }
  else
  {
    v18 = v14;
    v19 = v15;
  }
  result = sqrtf((float)(v5 * v5) + (float)(v4 * v4));
  if ( result > 0.0 )
  {
    result = COERCE_FLOAT((*(int (__fastcall **)(rglWidget_base *, float *))(*(_DWORD *)this + 120))(this, &v21));
    *((float *)this + 109) = v19;
    *((float *)this + 110) = v18;
  }
  return result;
}
