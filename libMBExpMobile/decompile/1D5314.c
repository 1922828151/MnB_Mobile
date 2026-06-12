/*
 * func-name: _Z28rgl_intersect_capsule_spherePK10rglCapsulePK9rglSphereiP15rglIntersectionRi
 * func-address: 0x1d5314
 * export-type: decompile
 * callers: 0x1d44a4
 * callees: 0x516b8
 */

float __fastcall rgl_intersect_capsule_sphere(float *a1, float *a2, int a3, int a4, int *a5)
{
  float v9; // s18
  float v10; // s20
  float v11; // s16
  float v12; // s28
  float result; // r0
  float v14; // s16
  float v15; // s18
  float v16; // s20
  float v17; // s24
  float v18; // s0
  float v19; // s26
  float v20; // s4
  float v21; // s22
  float v22; // s2
  float v23; // s6
  float v24; // s6
  float v25; // s0
  float v26; // s2
  float v27; // s4
  float v28; // s6
  float v29; // s19
  int v30; // r1
  float v31; // s28
  float v32; // s30
  float v33; // s17
  float v34; // r0
  float v35; // s0
  float v36; // s16
  float v37; // s18
  float v38; // s20
  float v39; // s24
  float v40; // s22
  float v41; // s26
  float v42; // r0
  float v43; // s4
  float v44; // s2
  float v45; // s6

  v9 = a1[22] - a1[18];
  v10 = a1[21] - a1[17];
  v11 = a1[23] - a1[19];
  v12 = sqrtf((float)((float)(v10 * v10) + (float)(v9 * v9)) + (float)(v11 * v11));
  result = sqrtf((float)((float)(v10 * v10) + (float)(v9 * v9)) + (float)(v11 * v11));
  if ( result <= 0.0 )
  {
    v14 = 0.0;
    v15 = 1.0;
    v16 = 0.0;
  }
  else
  {
    v14 = v11 * (float)(1.0 / result);
    v15 = v9 * (float)(1.0 / result);
    v16 = v10 * (float)(1.0 / result);
  }
  v17 = a1[17];
  v18 = a2[21];
  v19 = a1[18];
  v20 = a2[22];
  v21 = a1[19];
  v22 = a2[23];
  v23 = (float)((float)(v16 * (float)(v18 - v17)) + (float)(v15 * (float)(v20 - v19)))
      + (float)(v14 * (float)(v22 - v21));
  if ( v23 >= 0.0 )
  {
    if ( v23 <= v12 )
    {
      v21 = v21 + (float)(v14 * v23);
      v19 = v19 + (float)(v15 * v23);
      v17 = v17 + (float)(v16 * v23);
    }
    else
    {
      v17 = a1[21];
      v19 = a1[22];
      v21 = a1[23];
    }
  }
  v24 = v17 - v18;
  v25 = v21 - v22;
  v26 = (float)(v19 - v20) * (float)(v19 - v20);
  v27 = v24 * v24;
  v28 = a2[25] + a1[33];
  v29 = (float)(v27 + v26) + (float)(v25 * v25);
  if ( (float)((float)(v28 * v28) - v29) >= 0.0 )
  {
    result = sqrtf(v29);
    v30 = *a5;
    v31 = a1[33];
    v32 = a2[25];
    ++*a5;
    if ( v30 < a3 )
    {
      v33 = result;
      v34 = sqrtf((float)(a2[25] * a2[25]) - v29);
      v35 = v14 * v34;
      v36 = v19 - (float)(v15 * v34);
      v37 = v17 - (float)(v16 * v34);
      v38 = v21 - v35;
      v39 = a2[22] - v36;
      v40 = a2[21] - v37;
      v41 = a2[23] - v38;
      v42 = sqrtf((float)((float)(v40 * v40) + (float)(v39 * v39)) + (float)(v41 * v41));
      if ( v42 <= 1.0e-10 )
      {
        v45 = 0.0;
        v44 = 1.0;
        v43 = 0.0;
      }
      else
      {
        v43 = v41 * (float)(1.0 / v42);
        v44 = v39 * (float)(1.0 / v42);
        v45 = v40 * (float)(1.0 / v42);
      }
      LODWORD(result) = a4 + 36 * *a5;
      *(float *)(LODWORD(result) - 36) = v45;
      *(float *)(LODWORD(result) - 32) = v44;
      *(float *)(LODWORD(result) - 28) = v43;
      *(float *)(LODWORD(result) - 4) = (float)(v32 + v31) - v33;
      *(float *)(LODWORD(result) - 20) = v37;
      *(float *)(LODWORD(result) - 16) = v36;
      *(float *)(LODWORD(result) - 12) = v38;
    }
  }
  return result;
}
