/*
 * func-name: _ZN13rglTab_widget6renderEP17rglRender_contextRfRK7rglVec2S5_
 * func-address: 0x21e1ec
 * export-type: decompile
 * callers: none
 * callees: 0x1369ec
 */

int __fastcall rglTab_widget::render(int a1, int a2, float *a3, float *a4, float *a5)
{
  int result; // r0
  float v10; // r2
  float v11; // r1
  float v12; // s16
  float v13; // r3
  float v14; // r0
  float v15; // s2
  float v16; // s0
  float v17; // s2
  float v18; // s6
  int v19; // r0
  unsigned int v20; // r6
  int v21; // r0
  float v22; // s0
  float v23; // s2
  float *v24; // r0
  float v25; // s2
  float v26; // s0
  unsigned int v27; // r6
  int v28; // r0
  float v29; // s0
  float v30; // s2
  float v31; // [sp+4h] [bp-4Ch] BYREF
  float v32; // [sp+8h] [bp-48h] BYREF
  float v33; // [sp+Ch] [bp-44h] BYREF
  float v34; // [sp+10h] [bp-40h] BYREF
  float v35; // [sp+14h] [bp-3Ch]
  float v36; // [sp+18h] [bp-38h] BYREF
  float v37; // [sp+1Ch] [bp-34h]

  result = *(unsigned __int8 *)(a1 + 444);
  if ( (result & 1) == 0 )
  {
    *a3 = *(float *)(a1 + 872) + *a3;
    rglWidget_base::render(a1, a2, a3);
    v10 = *a4;
    v11 = a4[1];
    v12 = *a3;
    v37 = v11;
    v36 = v10;
    v13 = *a5;
    v14 = a5[1];
    v35 = v14;
    v34 = v13;
    v15 = *(float *)(a1 + 412);
    v16 = v13;
    if ( v10 < (float)(v15 + *(float *)(a1 + 436)) )
      v36 = v15 + *(float *)(a1 + 436);
    v17 = v15 + *(float *)(a1 + 428);
    if ( v13 > v17 )
      v34 = v17;
    v18 = *(float *)(a1 + 416);
    if ( v11 < (float)(v18 + *(float *)(a1 + 440)) )
      v37 = v18 + *(float *)(a1 + 440);
    if ( v14 > (float)(v18 + *(float *)(a1 + 432)) )
      v35 = v18 + *(float *)(a1 + 432);
    v19 = *(_DWORD *)(a1 + 880);
    if ( *(_DWORD *)(a1 + 884) != v19 )
    {
      v20 = 0;
      do
      {
        v21 = *(_DWORD *)(v19 + 4 * v20);
        if ( *(_DWORD *)(v21 + 724) )
        {
          v22 = *(float *)(v21 + 412);
          if ( (float)(v22 + *(float *)(v21 + 436)) <= *a5 )
          {
            v23 = *(float *)(v21 + 416);
            if ( (float)(v23 + *(float *)(v21 + 440)) <= a5[1]
              && (float)(v22 + *(float *)(v21 + 428)) >= *a4
              && (float)(v23 + *(float *)(v21 + 432)) >= a4[1] )
            {
              v33 = *a3;
              (*(void (__fastcall **)(int, int, float *, float *, float *))(*(_DWORD *)v21 + 64))(
                v21,
                a2,
                &v33,
                &v36,
                &v34);
              if ( v33 > v12 )
                v12 = v33;
            }
          }
        }
        v19 = *(_DWORD *)(a1 + 880);
        ++v20;
      }
      while ( v20 < (*(_DWORD *)(a1 + 884) - v19) >> 2 );
      v16 = *a5;
    }
    v24 = *(float **)(a1 + 876);
    v25 = v24[103];
    if ( (float)(v25 + v24[109]) <= v16 )
    {
      v26 = v24[104];
      if ( (float)(v26 + v24[110]) <= a5[1] && (float)(v25 + v24[107]) >= *a4 && (float)(v26 + v24[108]) >= a4[1] )
      {
        v32 = *a3;
        (*(void (__fastcall **)(float *, int, float *, float *, float *))(*(_DWORD *)v24 + 64))(
          v24,
          a2,
          &v32,
          &v36,
          &v34);
        if ( v32 > v12 )
          v12 = v32;
      }
    }
    result = *(_DWORD *)(a1 + 880);
    if ( *(_DWORD *)(a1 + 884) != result )
    {
      v27 = 0;
      do
      {
        v28 = *(_DWORD *)(result + 4 * v27);
        if ( !*(_DWORD *)(v28 + 724) )
        {
          v29 = *(float *)(v28 + 412);
          if ( (float)(v29 + *(float *)(v28 + 436)) <= *a5 )
          {
            v30 = *(float *)(v28 + 416);
            if ( (float)(v30 + *(float *)(v28 + 440)) <= a5[1]
              && (float)(v29 + *(float *)(v28 + 428)) >= *a4
              && (float)(v30 + *(float *)(v28 + 432)) >= a4[1] )
            {
              v31 = *a3;
              (*(void (__fastcall **)(int, int, float *, float *, float *))(*(_DWORD *)v28 + 64))(
                v28,
                a2,
                &v31,
                &v36,
                &v34);
              if ( v31 > v12 )
                v12 = v31;
            }
          }
        }
        result = *(_DWORD *)(a1 + 880);
        ++v27;
      }
      while ( v27 < (*(_DWORD *)(a1 + 884) - result) >> 2 );
    }
    *a3 = v12;
  }
  return result;
}
