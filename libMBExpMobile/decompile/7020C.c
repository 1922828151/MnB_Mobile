/*
 * func-name: _ZN5Agent28match_move_dir_with_look_dirEf
 * func-address: 0x7020c
 * export-type: decompile
 * callers: 0x7fb5c
 * callees: 0x516b8, 0x51cac
 */

float __fastcall Agent::match_move_dir_with_look_dir(Agent *this, float a2)
{
  int v4; // r0
  float v5; // s2
  float v6; // s0
  float v7; // s4
  float v8; // s8
  float *v9; // r1
  float v10; // s16
  float v11; // s12
  float v12; // s10
  float v13; // s14
  float v14; // s3
  bool v15; // cc
  float v16; // s1
  float v17; // s3
  float v18; // s6
  float v19; // s20
  float v20; // s22
  float v21; // r0
  float v22; // r1
  float v23; // r2
  float v24; // r0
  float v25; // s0
  float v26; // s2
  float result; // r0

  v4 = *((_DWORD *)this + 152);
  v5 = *((float *)this + 5);
  v6 = *((float *)this + 6);
  v7 = *((float *)this + 4);
  if ( v4 == 2 )
  {
    v8 = 6.0;
  }
  else
  {
    v9 = &flt_703CC;
    if ( !v4 )
      v9 = &flt_703D0;
    v8 = *v9;
  }
  v10 = 0.0;
  v11 = *((float *)this + 6050);
  v12 = *((float *)this + 6051);
  v13 = *((float *)this + 6052);
  v14 = (float)((float)(v7 * v11) + (float)(v5 * v12)) + (float)(v6 * v13);
  v15 = v14 <= 0.0;
  v16 = v14 * 5.0;
  v17 = 0.0;
  if ( !v15 )
    v17 = v16;
  v18 = (float)(v8 + v17) * a2;
  v19 = v5 + (float)(v12 * v18);
  v20 = v7 + (float)(v11 * v18);
  v21 = sqrtf(
          (float)((float)(v6 + (float)(v13 * v18)) * (float)(v6 + (float)(v13 * v18)))
        + (float)((float)(v20 * v20) + (float)(v19 * v19)));
  if ( v21 <= 1.0e-10 )
  {
    v23 = 1.0;
    v22 = 0.0;
  }
  else
  {
    v22 = v20 * (float)(1.0 / v21);
    v23 = v19 * (float)(1.0 / v21);
  }
  *((float *)this + 4) = v22;
  *((float *)this + 5) = v23;
  *((_DWORD *)this + 6) = 0;
  v24 = sqrtf((float)((float)(v22 * v22) + (float)(v23 * v23)) + 0.0);
  if ( v24 <= 1.0e-10 )
  {
    v25 = 1.0;
    v26 = 0.0;
    *((_DWORD *)this + 4) = 0;
    *((_DWORD *)this + 5) = 1065353216;
  }
  else
  {
    v10 = (float)(1.0 / v24) * *((float *)this + 4);
    *((float *)this + 4) = v10;
    v25 = (float)(1.0 / v24) * *((float *)this + 5);
    *((float *)this + 5) = v25;
    v26 = (float)(1.0 / v24) * *((float *)this + 6);
  }
  *((float *)this + 6) = v26;
  result = atan2f(COERCE_FLOAT(LODWORD(v10) ^ 0x80000000), v25);
  *((float *)this + 8) = result;
  return result;
}
