/*
 * func-name: _Z29rgl_intersect_capsule_capsulePK10rglCapsuleS1_iP15rglIntersectionRi
 * func-address: 0x1d5570
 * export-type: decompile
 * callers: 0x1d44a4
 * callees: 0x516b8, 0x1d5bd4
 */

float __fastcall rgl_intersect_capsule_capsule(int a1, int a2, int a3, int a4, float *a5)
{
  float v9; // s24
  float v10; // s26
  float v11; // s18
  float v12; // s28
  float v13; // s20
  float v14; // s22
  float result; // r0
  float v16; // s16
  float v17; // s0
  float v18; // s28
  float v19; // s26
  float v20; // s24
  float v21; // r0
  float v22; // s2
  float v23; // s0
  float v24; // s4
  float v25; // [sp+8h] [bp-78h] BYREF
  float v26; // [sp+Ch] [bp-74h]
  float v27; // [sp+10h] [bp-70h]
  float v28[26]; // [sp+18h] [bp-68h] BYREF

  rgl_shortest_segment_between_lines(a1 + 68, a1 + 84, a2 + 68, a2 + 84, v28, &v25);
  v9 = v25;
  v10 = v26;
  v11 = v28[0] - v25;
  v12 = v27;
  v13 = v28[1] - v26;
  v14 = v28[2] - v27;
  result = sqrtf((float)((float)(v11 * v11) + (float)(v13 * v13)) + (float)(v14 * v14));
  v16 = (float)(*(float *)(a1 + 132) + *(float *)(a2 + 132)) - result;
  if ( v16 >= 0.0 )
  {
    result = *a5;
    ++*(_DWORD *)a5;
    if ( SLODWORD(result) < a3 )
    {
      v17 = *(float *)(a2 + 132) / (float)(*(float *)(a2 + 132) + *(float *)(a1 + 132));
      v18 = (float)(v14 * v17) + v12;
      v19 = (float)(v13 * v17) + v10;
      v20 = v9 + (float)(v11 * v17);
      v21 = sqrtf((float)((float)(v11 * v11) + (float)(v13 * v13)) + (float)(v14 * v14));
      v22 = 1.0;
      if ( v21 <= 0.0 )
      {
        v23 = 0.0;
        v24 = 0.0;
      }
      else
      {
        v23 = v14 * (float)(1.0 / v21);
        v22 = v13 * (float)(1.0 / v21);
        v24 = v11 * (float)(1.0 / v21);
      }
      LODWORD(result) = a4 + 36 * *(_DWORD *)a5;
      *(float *)(LODWORD(result) - 36) = v24;
      *(float *)(LODWORD(result) - 32) = v22;
      *(float *)(LODWORD(result) - 28) = v23;
      *(float *)(LODWORD(result) - 4) = v16;
      *(float *)(LODWORD(result) - 20) = v20;
      *(float *)(LODWORD(result) - 16) = v19;
      *(float *)(LODWORD(result) - 12) = v18;
    }
  }
  return result;
}
