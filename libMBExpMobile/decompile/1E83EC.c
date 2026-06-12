/*
 * func-name: _Z24rgl_recursive_turbulanceffiiRK7rglVec3RS_
 * func-address: 0x1e83ec
 * export-type: decompile
 * callers: 0xd59ac, 0xd6780, 0x116690, 0x118a9c, 0x119270, 0x11a2b0, 0x11bd94, 0x1edfec, 0x30e76c
 * callees: 0x1e7f14
 */

float *__fastcall rgl_recursive_turbulance(float *result, float a2, int a3, int a4, float *a5, int a6)
{
  float v7; // s16
  float v8; // s28
  float v9; // s18
  int v10; // r7
  float v11; // s0
  float v12; // s2
  float v13; // s4
  float v14; // s6
  float v15; // s6
  float v16; // s0
  float v17; // s2
  float v18; // s4
  float v19; // s6
  float v20; // s24
  int v21; // r7
  float v22; // s2
  float v23; // s4
  float v24; // s6
  float v25; // [sp+0h] [bp-60h] BYREF
  float v26; // [sp+4h] [bp-5Ch]
  float v27; // [sp+8h] [bp-58h]

  *(_DWORD *)(a6 + 8) = 0;
  *(_QWORD *)a6 = 0;
  if ( a3 < 0 )
  {
    v18 = 0.0;
    v17 = 0.0;
    v16 = 0.0;
    v9 = 0.0;
  }
  else
  {
    v7 = *(float *)&result;
    if ( a4 )
    {
      v8 = 1.0;
      v9 = 0.0;
      v10 = a3 + 1;
      do
      {
        result = rgl_turbulance(COERCE_FLOAT_(v8 * v7), a5, (int)&v25);
        v11 = v25;
        v9 = v8 + v9;
        v12 = v26;
        --v10;
        v13 = v27;
        v14 = (float)(v25 + v26) + v27;
        if ( v14 < 0.0 )
          v15 = v14 + -2.0;
        else
          v15 = v14 + 2.0;
        v25 = v15 * v25;
        v26 = v15 * v26;
        v27 = v15 * v27;
        v16 = (float)(v8 * (float)(v15 * v11)) + *(float *)a6;
        *(float *)a6 = v16;
        v17 = (float)(v8 * (float)(v15 * v12)) + *(float *)(a6 + 4);
        *(float *)(a6 + 4) = v17;
        v18 = (float)(v8 * (float)(v15 * v13)) + *(float *)(a6 + 8);
        v19 = v8 * a2;
        a2 = 0.61;
        *(float *)(a6 + 8) = v18;
        v8 = v19;
      }
      while ( v10 > 0 );
    }
    else
    {
      v20 = 1.0;
      v9 = 0.0;
      v21 = a3 + 1;
      do
      {
        result = rgl_turbulance(COERCE_FLOAT_(v20 * v7), a5, (int)&v25);
        v9 = v20 + v9;
        --v21;
        v22 = v20 * v26;
        v23 = v20 * v27;
        v16 = (float)(v20 * v25) + *(float *)a6;
        *(float *)a6 = v16;
        v17 = v22 + *(float *)(a6 + 4);
        *(float *)(a6 + 4) = v17;
        v18 = v23 + *(float *)(a6 + 8);
        v24 = v20 * a2;
        a2 = 0.61;
        *(float *)(a6 + 8) = v18;
        v20 = v24;
      }
      while ( v21 > 0 );
    }
  }
  *(float *)a6 = (float)(1.0 / v9) * v16;
  *(float *)(a6 + 4) = (float)(1.0 / v9) * v17;
  *(float *)(a6 + 8) = (float)(1.0 / v9) * v18;
  return result;
}
