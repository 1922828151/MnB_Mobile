/*
 * func-name: _ZN5Agent13compute_slopeEf
 * func-address: 0x80c0c
 * export-type: decompile
 * callers: 0x95c68
 * callees: 0x516b8, 0x51b8c
 */

float *__fastcall Agent::compute_slope(Agent *this, float a2)
{
  float *result; // r0
  bool v4; // zf
  float v5; // s6
  float v7; // s2
  float v8; // s8
  float v9; // s0
  float v10; // s10
  float v11; // s4
  float v12; // s3
  float v13; // s5
  float v14; // s6
  float v15; // s8
  float v16; // s18
  float v17; // r0
  float v18; // s0
  float *v19; // r5
  float v20; // s0
  int v21; // s2

  result = (float *)*((_DWORD *)this + 10);
  v4 = result == 0;
  if ( result )
  {
    result = (float *)*((_DWORD *)this + 201);
    v4 = result == 0;
  }
  if ( !v4 )
  {
    v5 = *((float *)this + 4);
    v7 = result[50];
    v8 = *((float *)this + 6);
    v9 = result[49];
    v10 = *((float *)this + 5);
    v11 = result[51];
    v12 = v8 * v9;
    v13 = v11 * v5;
    v14 = (float)(v10 * v9) - (float)(v7 * v5);
    v15 = (float)(v7 * v8) - (float)(v11 * v10);
    v16 = (float)(v9 * (float)(v13 - v12)) - (float)(v7 * v15);
    v17 = sqrtf(
            (float)(v16 * v16)
          + (float)((float)((float)((float)(v7 * v14) - (float)(v11 * (float)(v13 - v12)))
                          * (float)((float)(v7 * v14) - (float)(v11 * (float)(v13 - v12))))
                  + (float)((float)((float)(v11 * v15) - (float)(v9 * v14))
                          * (float)((float)(v11 * v15) - (float)(v9 * v14)))));
    v18 = v17 <= 1.0e-10 ? 0.0 : v16 * (float)(1.0 / v17);
    v19 = (float *)((char *)this + 23604);
    v20 = *v19 + (float)((float)((float)(asinf(v18) - *v19) * 8.0) * a2);
    *((float *)this + 5901) = v20;
    result = (float *)*(unsigned __int8 *)(*((_DWORD *)this + 201) + 8);
    if ( ((unsigned __int8)result & 0x10) == 0 )
    {
      v21 = -1095887749;
      if ( v20 >= -0.34 )
      {
        if ( v20 >= 0.34 )
          v20 = 0.34;
        v21 = LODWORD(v20);
      }
      *(_DWORD *)v19 = v21;
    }
  }
  return result;
}
