/*
 * func-name: _ZNK17Terrain_generator29get_position_of_closest_pointERK7rglVec3
 * func-address: 0x11f544
 * export-type: decompile
 * callers: 0x11f2d0
 * callees: none
 */

float *__fastcall Terrain_generator::get_position_of_closest_point(float *result, int a2, float *a3)
{
  float v3; // s0
  int v4; // r12
  float v5; // s2
  float v6; // s4
  int v7; // r3
  int v8; // r5
  float v9; // s8
  int v10; // r3
  float v11; // s2
  int v12; // r2
  int v13; // r3
  int v14; // lr
  int v15; // r2
  float *v16; // r5
  float *v17; // r4
  float *v18; // r3
  float v19; // s4
  float v20; // s7
  float v21; // s1
  float v22; // s10
  float v23; // s6
  float v24; // s2
  float v25; // s5
  float v26; // s12
  float v27; // s14
  float v28; // s11
  float v29; // s3
  float *v30; // r1
  float v31; // s15
  float v32; // s11
  float v33; // s16
  float v34; // s15
  float v35; // s3
  float v36; // s14
  float v37; // s1
  float v38; // s8
  float v39; // s0

  v3 = *a3;
  v4 = 0;
  v5 = *(float *)(a2 + 16326720);
  v6 = *a3 / v5;
  if ( v6 <= 0.0 )
    v6 = v6 + -1.0;
  v7 = (int)v6;
  if ( (int)v6 >= 0 )
  {
    v8 = *(_DWORD *)(a2 + 2552);
    if ( v7 >= v8 )
      v7 = v8 - 1;
    v4 = v7;
  }
  v9 = a3[1];
  v10 = 0;
  v11 = v9 / v5;
  if ( v11 <= 0.0 )
    v11 = v11 + -1.0;
  v12 = (int)v11;
  if ( (int)v11 >= 0 )
  {
    v13 = *(_DWORD *)(a2 + 2556);
    if ( v12 >= v13 )
      v12 = v13 - 1;
    v10 = v12;
  }
  v14 = a2 + 37148 * v4;
  v15 = v10 + 1;
  v16 = (float *)(v14 + 39716 + 148 * (v10 + 1));
  v17 = (float *)(v14 + 39716 + 148 * v10);
  v18 = (float *)(v14 + 2568 + 148 * v10);
  v19 = *v16;
  v20 = v16[1];
  v21 = v18[1];
  v22 = *v17;
  v23 = v17[1];
  v24 = v17[2];
  v25 = v17[3];
  v26 = *v18;
  v27 = v18[2];
  if ( v9 >= v21 )
  {
    v30 = (float *)(v14 + 2568 + 148 * v15);
    v31 = v30[1];
    v29 = *v30;
    if ( v9 <= v31 )
    {
      v32 = (float)(v9 - v21) / (float)(v31 - v21);
      v33 = v30[2] * v32;
      v34 = v31 * v32;
      v35 = v29 * v32;
      v36 = v27 * (float)(1.0 - v32);
      v37 = v21 * (float)(1.0 - v32);
      v28 = v26 * (float)(1.0 - v32);
      v27 = v33 + v36;
      v21 = v34 + v37;
      v29 = v35 + v28;
    }
    else
    {
      v27 = v30[2];
      v21 = v30[1];
      v28 = *(float *)(v14 + 148 * v15 + 2580);
    }
  }
  else
  {
    v28 = v18[3];
    v29 = *v18;
  }
  if ( v9 >= v23 )
  {
    if ( v9 <= v20 )
    {
      v38 = (float)(v9 - v23) / (float)(v20 - v23);
      v25 = 1.0 - v38;
      v24 = (float)(v16[2] * v38) + (float)(v24 * (float)(1.0 - v38));
      v23 = (float)(v20 * v38) + (float)(v23 * (float)(1.0 - v38));
      v19 = (float)(v19 * v38) + (float)(v22 * (float)(1.0 - v38));
    }
    else
    {
      v25 = v16[3];
      v24 = v16[2];
      v23 = v16[1];
    }
  }
  else
  {
    v19 = *v17;
  }
  if ( v3 >= v26 )
  {
    if ( v3 <= v22 )
    {
      v39 = (float)(v3 - v26) / (float)(v22 - v26);
      *result = (float)(v19 * v39) + (float)(v29 * (float)(1.0 - v39));
      result[1] = (float)(v23 * v39) + (float)(v21 * (float)(1.0 - v39));
      result[2] = (float)(v24 * v39) + (float)(v27 * (float)(1.0 - v39));
    }
    else
    {
      *result = v19;
      result[1] = v23;
      result[2] = v24;
      result[3] = v25;
    }
  }
  else
  {
    *result = v29;
    result[1] = v21;
    result[2] = v27;
    result[3] = v28;
  }
  return result;
}
