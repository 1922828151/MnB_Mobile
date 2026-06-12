/*
 * func-name: sub_C6090
 * func-address: 0xc6090
 * export-type: decompile
 * callers: 0xc6300
 * callees: none
 */

__int16 *__fastcall sub_C6090(
        __int16 *result,
        int a2,
        float *a3,
        float *a4,
        float *a5,
        int a6,
        int a7,
        int a8,
        int a9,
        int a10)
{
  float *v10; // r4
  int v11; // r3
  int v12; // r6
  __int16 *v13; // r1
  float v14; // s15
  float *v15; // r12
  int v16; // r6
  int v17; // r3
  float *v18; // r5
  float *v19; // r4
  int v20; // r9
  __int16 *v21; // r1
  float v22; // s12
  float v23; // s15
  float v24; // s15
  float v25; // s11
  float v26; // s12
  float v27; // s15
  int v28; // r3
  int v29; // r3
  int v30; // r5
  float *v31; // r4
  float *v32; // r12
  int v33; // r7
  __int16 *v34; // r1
  float v35; // s12
  float v36; // s15
  float v37; // s15
  float v38; // s11
  float v39; // s12
  float v40; // s15
  float *v41; // r1
  int v42; // r12
  int v43; // r3
  float v44; // s15
  __int16 v45; // r2
  bool v46; // cc
  float *v47; // [sp+0h] [bp-28h]

  v47 = a4;
  if ( a7 > 0 )
  {
    v10 = a4;
    v11 = 0;
    v12 = 2 * a6;
    v13 = result;
    do
    {
      v14 = *--v10;
      ++v11;
      if ( v14 < -1.0 )
        v14 = -1.0;
      if ( v14 > 1.0 )
        v14 = 1.0;
      *v13 = (int)(float)(v14 * 32767.0);
      v13 = (__int16 *)((char *)v13 + v12);
    }
    while ( v11 != a7 );
    result = (__int16 *)((char *)result + v11 * v12);
    v47 -= v11;
  }
  if ( a8 > 0 )
  {
    v15 = a3;
    v16 = a2;
    v17 = 0;
    v18 = v47;
    v19 = a5;
    v20 = 2 * a6;
    v21 = result;
    do
    {
      v22 = *--v18;
      v23 = *(float *)(v16 - 4);
      v16 -= 4;
      v24 = v22 * v23;
      v25 = *v19++;
      v26 = *v15++;
      ++v17;
      v27 = v24 + (float)(v25 * v26);
      if ( v27 < -1.0 )
        v27 = -1.0;
      if ( v27 > 1.0 )
        v27 = 1.0;
      *v21 = (int)(float)(v27 * 32767.0);
      v21 = (__int16 *)((char *)v21 + v20);
    }
    while ( v17 != a8 );
    result = (__int16 *)((char *)result + v20 * v17);
    v28 = 4 * v17;
    a5 = (float *)((char *)a5 + v28);
    a3 = (float *)((char *)a3 + v28);
    v47 = (float *)((char *)v47 - v28);
    a2 -= v28;
  }
  if ( a9 > 0 )
  {
    v29 = 0;
    v30 = a2;
    v31 = v47;
    v32 = a5;
    v33 = 2 * a6;
    v34 = result;
    do
    {
      v35 = *--v32;
      v36 = *a3++;
      v37 = v35 * v36;
      v38 = *v31++;
      v39 = *(float *)(v30 - 4);
      v30 -= 4;
      ++v29;
      v40 = (float)(v38 * v39) - v37;
      if ( v40 < -1.0 )
        v40 = -1.0;
      if ( v40 > 1.0 )
        v40 = 1.0;
      *v34 = (int)(float)(v40 * 32767.0);
      v34 = (__int16 *)((char *)v34 + v33);
    }
    while ( v29 != a9 );
    result = (__int16 *)((char *)result + v33 * v29);
    a5 -= v29;
  }
  if ( a10 > 0 )
  {
    v41 = a5;
    v42 = 2 * a6;
    v43 = 0;
    do
    {
      while ( 1 )
      {
        v44 = *--v41;
        v45 = -32767;
        if ( v44 <= 1.0 )
          break;
        ++v43;
        *result = -32767;
        result = (__int16 *)((char *)result + v42);
        if ( v43 == a10 )
          return result;
      }
      ++v43;
      v46 = v44 <= -1.0;
      if ( v44 <= -1.0 )
        v45 = 0x7FFF;
      else
        v44 = v44 * -32767.0;
      if ( !v46 )
        v45 = (int)v44;
      *result = v45;
      result = (__int16 *)((char *)result + v42);
    }
    while ( v43 != a10 );
  }
  return result;
}
