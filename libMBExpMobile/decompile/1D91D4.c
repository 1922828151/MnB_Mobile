/*
 * func-name: _ZN9rglEntity14compute_radiusEv
 * func-address: 0x1d91d4
 * export-type: decompile
 * callers: none
 * callees: 0x516b8, 0x6e824, 0xac2c0
 */

float __fastcall rglEntity::compute_radius(rglEntity *this)
{
  unsigned int v2; // r7
  float *v3; // r5
  float v4; // s2
  float v5; // s2
  int v6; // r0
  int v7; // r1
  int v8; // r6
  float result; // r0
  int v10; // r1
  unsigned int v11; // r6
  float *v12; // r7
  float v13; // s2
  float v14; // s0
  float v15; // s8
  float v16; // s10
  float v17; // s2
  float v18; // s4
  float v19; // s6
  float v20; // s0
  float v21; // s2
  float v22[16]; // [sp+0h] [bp-E0h] BYREF
  float v23[16]; // [sp+40h] [bp-A0h] BYREF
  float v24[24]; // [sp+80h] [bp-60h] BYREF

  v2 = 0;
  *((_DWORD *)this + 48) = 1287568416;
  v3 = (float *)((char *)this + 192);
  *((_DWORD *)this + 49) = 1287568416;
  *((_DWORD *)this + 50) = 1287568416;
  *((_DWORD *)this + 52) = -859915232;
  *((_DWORD *)this + 53) = -859915232;
  *((_DWORD *)this + 54) = -859915232;
  *((_DWORD *)this + 60) = 0;
  *((_DWORD *)this + 56) = 0;
  *((_DWORD *)this + 57) = 0;
  *((_DWORD *)this + 58) = 0;
  memset(&v24[12], 0, 12);
  v24[0] = *((float *)this + 75);
  v24[1] = v24[0] * 0.0;
  v24[2] = v24[0] * 0.0;
  v4 = *((float *)this + 76);
  v24[4] = v4 * 0.0;
  v24[5] = v4;
  v24[6] = v4 * 0.0;
  v5 = *((float *)this + 77);
  v24[8] = v5 * 0.0;
  v24[9] = v5 * 0.0;
  v24[10] = v5;
  v6 = *((_DWORD *)this + 64);
  v7 = *((_DWORD *)this + 65);
  if ( v7 != v6 )
  {
    do
    {
      v8 = *(_DWORD *)(v6 + 4 * v2);
      if ( v8 )
      {
        rglMatrix_frame::transform_to_parent(v23, v24, (float *)(v8 + 444));
        rglBounding_box::relax_with_transformed_bounding_box(v3, (float *)(v8 + 728), v23);
        v6 = *((_DWORD *)this + 64);
        v7 = *((_DWORD *)this + 65);
      }
      ++v2;
    }
    while ( v2 < (v7 - v6) >> 2 );
  }
  result = *((float *)this + 61);
  v10 = *((_DWORD *)this + 62);
  if ( v10 != LODWORD(result) )
  {
    v11 = 0;
    do
    {
      v12 = *(float **)(LODWORD(result) + 4 * v11);
      if ( v12 )
      {
        rglMatrix_frame::transform_to_parent(v22, v24, v12 + 30);
        rglBounding_box::relax_with_transformed_bounding_box(v3, v12, v22);
        result = *((float *)this + 61);
        v10 = *((_DWORD *)this + 62);
      }
      ++v11;
    }
    while ( v11 < (v10 - LODWORD(result)) >> 2 );
  }
  v13 = *((float *)this + 48);
  v14 = *((float *)this + 52);
  if ( v13 <= v14 )
  {
    v15 = *((float *)this + 53);
    v16 = *((float *)this + 54);
    v17 = (float)(v13 + v14) * 0.5;
    v18 = (float)(*((float *)this + 49) + v15) * 0.5;
    v19 = (float)(*((float *)this + 50) + v16) * 0.5;
    *((float *)this + 56) = v17;
    *((float *)this + 57) = v18;
    *((float *)this + 58) = v19;
    result = sqrtf(
               (float)((float)((float)(v14 - v17) * (float)(v14 - v17))
                     + (float)((float)(v15 - v18) * (float)(v15 - v18)))
             + (float)((float)(v16 - v19) * (float)(v16 - v19)));
    *((float *)this + 60) = result;
  }
  v20 = *((float *)this + 57) / *((float *)this + 76);
  v21 = *((float *)this + 58) / *((float *)this + 77);
  *((float *)this + 56) = *((float *)this + 56) / *((float *)this + 75);
  *((float *)this + 57) = v20;
  *((float *)this + 58) = v21;
  return result;
}
