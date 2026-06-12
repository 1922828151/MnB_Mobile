/*
 * func-name: _ZN8rglScene21get_lighting_at_pointE7rglVec3S0_RS0_S1_if
 * func-address: 0x1121f0
 * export-type: decompile
 * callers: 0x111750, 0x11ce40
 * callees: 0x516b8, 0x5adac
 */

float __fastcall rglScene::get_lighting_at_point(
        int a1,
        float a2,
        float a3,
        float a4,
        int a5,
        int a6,
        int a7,
        int a8,
        int a9,
        float *a10,
        int a11,
        char a12,
        float a13)
{
  float **i; // r5
  float *v18; // r0
  int v19; // r1
  float v20; // s16
  float v21; // s30
  float v22; // s17
  float v23; // r0
  float v24; // s0
  float v25; // s17
  float v26; // s30
  float v27; // s16
  float v28; // s19
  float v29; // s27
  float *v30; // r0
  __int64 *v31; // r0
  __int64 v32; // d17
  float *v33; // r0
  float v34; // s0
  float v35; // s6
  float v36; // s2
  float v37; // s2
  float result; // r0
  float v39; // s0
  float v40[4]; // [sp+8h] [bp-88h] BYREF
  __int64 v41; // [sp+18h] [bp-78h] BYREF
  float v42[28]; // [sp+20h] [bp-70h]

  *a10 = 0.0;
  a10[1] = 0.0;
  a10[2] = 0.0;
  *(_QWORD *)a11 = 0;
  *(_DWORD *)(a11 + 8) = 0;
  for ( i = *(float ***)(a1 + 192); (unsigned int)i < *(_DWORD *)(a1 + 196); ++i )
  {
    if ( (a12 & 2) != 0 && *(_DWORD *)*i == 2 )
      continue;
    v18 = *i;
    v19 = *(_DWORD *)*i;
    if ( (a12 & 4) != 0 )
    {
      if ( v19 != 2 )
        continue;
    }
    else if ( v19 != 2 )
    {
      v20 = a2 - v18[9];
      v21 = a3 - v18[10];
      v22 = a4 - v18[11];
      v23 = sqrtf((float)((float)(v20 * v20) + (float)(v21 * v21)) + (float)(v22 * v22));
      v24 = v23;
      if ( v23 <= 1.0e-10 )
      {
        v25 = 0.0;
        v26 = 1.0;
        v27 = 0.0;
      }
      else
      {
        v25 = v22 * (float)(1.0 / v23);
        v26 = v21 * (float)(1.0 / v23);
        v27 = v20 * (float)(1.0 / v23);
      }
      v28 = 1.0;
      goto LABEL_12;
    }
    v27 = v18[17];
    v26 = v18[18];
    v25 = v18[19];
    v24 = 1000.0;
    v28 = a13;
LABEL_12:
    v29 = (float)((float)-(float)(*(float *)&a7 * v26) - (float)(*(float *)&a6 * v27)) - (float)(*(float *)&a8 * v25);
    if ( v29 > 0.0 )
    {
      v30 = *i;
      if ( *(_DWORD *)*i == 2 || v24 < v30[21] )
      {
        v31 = (__int64 *)(v30 + 9);
        v32 = v31[1];
        v41 = *v31;
        *(_QWORD *)v42 = v32;
        v33 = *i;
        if ( *(_DWORD *)*i != 2
          || (*(float *)&v41 = a2 - (float)(v27 * v24),
              *((float *)&v41 + 1) = a3 - (float)(v26 * v24),
              v42[0] = a4 - (float)(v25 * v24),
              v33 = *i,
              *(_DWORD *)*i != 2) )
        {
          v28 = v28 * (float)(1.0 / (float)(v24 * v24));
        }
        if ( (a12 & 1) != 0 )
          goto LABEL_21;
        v40[0] = a2 - (float)(v27 * 0.05);
        v40[1] = a3 - (float)(v26 * 0.05);
        v40[2] = a4 - (float)(v25 * 0.05);
        if ( rglScene::check_point_can_see_point(a1, v40, (float *)&v41, 150.0, 0) )
        {
          v33 = *i;
LABEL_21:
          if ( ((_BYTE)v33[27] & 1) != 0 )
            v28 = v28 * 0.5;
          v34 = (float)(v29 * 0.9) + 0.1;
          v35 = (float)(v34 * v28) * v33[2];
          v36 = (float)(v34 * v28) * v33[3];
          *(float *)a11 = (float)((float)(v34 * v28) * v33[1]) + *(float *)a11;
          *(float *)(a11 + 4) = v35 + *(float *)(a11 + 4);
          *(float *)(a11 + 8) = v36 + *(float *)(a11 + 8);
          v37 = (float)((*i)[1] + (*i)[2]) + (*i)[3];
          *a10 = *a10 + (float)((float)((float)(v34 * (float)(v27 * v28)) * 0.33) * v37);
          a10[1] = (float)((float)((float)(v34 * (float)(v26 * v28)) * 0.33) * v37) + a10[1];
          a10[2] = (float)((float)((float)(v34 * (float)(v25 * v28)) * 0.33) * v37) + a10[2];
        }
      }
    }
  }
  result = sqrtf((float)((float)(*a10 * *a10) + (float)(a10[1] * a10[1])) + (float)(a10[2] * a10[2]));
  if ( result <= 1.0e-10 )
  {
    v39 = 0.0;
    result = 0.0;
    *a10 = 0.0;
    a10[1] = 1.0;
  }
  else
  {
    *a10 = (float)(1.0 / result) * *a10;
    a10[1] = (float)(1.0 / result) * a10[1];
    v39 = (float)(1.0 / result) * a10[2];
  }
  a10[2] = v39;
  return result;
}
