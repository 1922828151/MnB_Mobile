/*
 * func-name: _ZNK7Missile16get_movement_dirEv
 * func-address: 0xd150c
 * export-type: decompile
 * callers: 0xfa740
 * callees: 0x516b8
 */

float __fastcall Missile::get_movement_dir(Missile *this, int a2)
{
  int v3; // r2
  int v4; // r0
  int v5; // r1
  float *v6; // r2
  float *v7; // r0
  float v8; // s20
  float v9; // s16
  float v10; // s18
  float result; // r0
  float v12; // s0

  v3 = *(_DWORD *)(a2 + 16);
  v4 = *(_DWORD *)(a2 + 20);
  v5 = a2 + 220;
  v6 = (float *)(v5 + 16 * v3);
  v7 = (float *)(v5 + 16 * v4);
  v8 = (float)(*v7 - *v6) * 50.0;
  v9 = (float)(v7[1] - v6[1]) * 50.0;
  v10 = (float)(v7[2] - v6[2]) * 50.0;
  *(float *)this = v8;
  *((float *)this + 1) = v9;
  *((float *)this + 2) = v10;
  result = sqrtf((float)(v10 * v10) + (float)((float)(v8 * v8) + (float)(v9 * v9)));
  if ( result <= 1.0e-10 )
  {
    v12 = 0.0;
    result = 0.0;
    *(_DWORD *)this = 0;
    *((_DWORD *)this + 1) = 1065353216;
  }
  else
  {
    v12 = (float)(1.0 / result) * v10;
    *(float *)this = (float)(1.0 / result) * v8;
    *((float *)this + 1) = (float)(1.0 / result) * v9;
  }
  *((float *)this + 2) = v12;
  return result;
}
