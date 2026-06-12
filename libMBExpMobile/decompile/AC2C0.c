/*
 * func-name: _ZN15rglBounding_box35relax_with_transformed_bounding_boxERKS_RK15rglMatrix_frame
 * func-address: 0xac2c0
 * export-type: decompile
 * callers: 0xab2b4, 0x1d91d4
 * callees: none
 */

float *__fastcall rglBounding_box::relax_with_transformed_bounding_box(float *result, float *a2, float *a3)
{
  float v3; // s2
  float v4; // s0
  int v5; // r3
  float v6; // s6
  float v7; // s4
  float *v8; // r12
  float v9; // s0
  float v10; // s12
  float v11; // s10
  float v12; // s14
  float v13; // s6
  float v14; // s2
  float v15; // s4
  float v16; // s10
  float v17; // s6
  float v18; // s4
  float v19; // s2
  float v20[5]; // [sp+10h] [bp-70h] BYREF
  float v21; // [sp+24h] [bp-5Ch]
  float v22; // [sp+28h] [bp-58h]
  float v23; // [sp+30h] [bp-50h]
  float v24; // [sp+34h] [bp-4Ch]
  float v25; // [sp+38h] [bp-48h]
  float v26; // [sp+40h] [bp-40h]
  float v27; // [sp+44h] [bp-3Ch]
  float v28; // [sp+48h] [bp-38h]
  float v29; // [sp+50h] [bp-30h]
  float v30; // [sp+54h] [bp-2Ch]
  float v31; // [sp+58h] [bp-28h]
  float v32; // [sp+60h] [bp-20h]
  float v33; // [sp+64h] [bp-1Ch]
  float v34; // [sp+68h] [bp-18h]
  float v35; // [sp+70h] [bp-10h]
  float v36; // [sp+74h] [bp-Ch]
  float v37; // [sp+78h] [bp-8h]

  v3 = *a2;
  v4 = a2[4];
  if ( *a2 <= v4 )
  {
    v5 = 8;
    v6 = a2[1];
    v7 = a2[2];
    v20[0] = a2[4];
    v20[1] = v6;
    v20[2] = v7;
    v20[4] = v3;
    v21 = a2[5];
    v22 = v7;
    v23 = v4;
    v24 = v21;
    v25 = v7;
    v26 = v3;
    v27 = v6;
    v8 = v20;
    v28 = a2[6];
    v29 = v4;
    v30 = v6;
    v31 = v28;
    v32 = v3;
    v33 = v21;
    v34 = v28;
    v35 = v4;
    v36 = v21;
    v37 = v28;
    v9 = *result;
    while ( 1 )
    {
      v10 = (float)(*a3 * v3) + (float)(a3[4] * v6);
      v11 = (float)(v3 * a3[2]) + (float)(v6 * a3[6]);
      v12 = v7 * a3[9];
      v13 = (float)(v3 * a3[1]) + (float)(v6 * a3[5]);
      v14 = v10 + (float)(a3[8] * v7);
      v15 = v11 + (float)(v7 * a3[10]);
      v16 = v13 + v12;
      v17 = a3[12] + v14;
      v18 = a3[14] + v15;
      v19 = a3[13] + v16;
      if ( v17 < v9 )
      {
        *result = v17;
        v9 = v17;
      }
      if ( v19 < result[1] )
        result[1] = v19;
      if ( v18 < result[2] )
        result[2] = v18;
      if ( v17 > result[4] )
        result[4] = v17;
      if ( v19 > result[5] )
        result[5] = v19;
      if ( v18 > result[6] )
        result[6] = v18;
      if ( !--v5 )
        break;
      v3 = *v8;
      v6 = v8[1];
      v7 = v8[2];
      v8 += 4;
    }
  }
  return result;
}
