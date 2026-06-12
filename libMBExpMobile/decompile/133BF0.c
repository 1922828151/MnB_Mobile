/*
 * func-name: _ZN19rglContainer_widget6renderEP17rglRender_contextRfRK7rglVec2S5_
 * func-address: 0x133bf0
 * export-type: decompile
 * callers: 0x1b59f8, 0x1bce58
 * callees: 0x1369ec
 */

int __fastcall rglContainer_widget::render(int a1, int a2, float *a3, float *a4, float *a5)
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
  int i; // r6
  float *v20; // r1
  float v21; // s2
  float v22; // s0
  float v23; // [sp+4h] [bp-44h] BYREF
  float v24; // [sp+8h] [bp-40h] BYREF
  float v25; // [sp+Ch] [bp-3Ch]
  float v26; // [sp+10h] [bp-38h] BYREF
  float v27; // [sp+14h] [bp-34h]

  result = *(unsigned __int8 *)(a1 + 444);
  if ( (result & 1) == 0 )
  {
    *a3 = *(float *)(a1 + 872) + *a3;
    rglWidget_base::render(a1, a2, a3);
    v10 = *a4;
    v11 = a4[1];
    v12 = *a3;
    v27 = v11;
    v26 = v10;
    v13 = *a5;
    v14 = a5[1];
    v25 = v14;
    v24 = v13;
    v15 = *(float *)(a1 + 412);
    v16 = v13;
    if ( v10 < (float)(v15 + *(float *)(a1 + 436)) )
      v26 = v15 + *(float *)(a1 + 436);
    v17 = v15 + *(float *)(a1 + 428);
    if ( v13 > v17 )
      v24 = v17;
    v18 = *(float *)(a1 + 416);
    if ( v11 < (float)(v18 + *(float *)(a1 + 440)) )
      v27 = v18 + *(float *)(a1 + 440);
    if ( v14 > (float)(v18 + *(float *)(a1 + 432)) )
      v25 = v18 + *(float *)(a1 + 432);
    result = *(_DWORD *)(a1 + 860);
    if ( result != *(_DWORD *)(a1 + 864) )
    {
      for ( i = result + 4; ; i += 4 )
      {
        v20 = *(float **)(i - 4);
        v21 = v20[103];
        if ( (float)(v21 + v20[109]) <= v16 )
        {
          v22 = v20[104];
          if ( (float)(v22 + v20[110]) <= a5[1] && (float)(v21 + v20[107]) >= *a4 && (float)(v22 + v20[108]) >= a4[1] )
          {
            v23 = *a3;
            (*(void (__fastcall **)(_DWORD, int, float *, float *, float *))(**(_DWORD **)(i - 4) + 64))(
              *(_DWORD *)(i - 4),
              a2,
              &v23,
              &v26,
              &v24);
            if ( v23 > v12 )
              v12 = v23;
          }
        }
        result = *(_DWORD *)(a1 + 864);
        if ( i == result )
          break;
        v16 = *a5;
      }
    }
    *a3 = v12;
  }
  return result;
}
