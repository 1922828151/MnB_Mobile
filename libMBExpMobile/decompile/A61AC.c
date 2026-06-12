/*
 * func-name: _ZN11rglSkeleton30compute_bones_angular_velocityEv
 * func-address: 0xa61ac
 * export-type: decompile
 * callers: 0xa5c94
 * callees: 0x512c8, 0x516b8
 */

int __fastcall rglSkeleton::compute_bones_angular_velocity(rglSkeleton *this)
{
  int result; // r0
  int v3; // r5
  int v4; // r6
  float v5; // s30
  float v6; // s19
  float v7; // s21
  float *v8; // r7
  float v9; // s17
  float v10; // s23
  float v11; // s0
  float v12; // r0
  float v13; // r0
  float v14; // s0
  float v15; // s4
  float v16; // s2
  float v17; // s6
  float *v18; // r0
  float v19; // s0
  float v20; // s6
  float v21; // s4

  result = *(_DWORD *)this;
  if ( result > 0 )
  {
    v3 = 0;
    v4 = 244;
    do
    {
      v5 = 0.0;
      v6 = 0.0;
      v7 = 1.0;
      v8 = (float *)(*((_DWORD *)this + 1) + v4);
      v9 = 0.0;
      v10 = *v8;
      if ( *v8 <= 1.0 )
      {
        v5 = 0.0;
        v6 = 0.0;
        v7 = 1.0;
        v9 = 0.0;
        if ( v10 >= -0.99999 )
        {
          v11 = 0.0;
          if ( (float)(1.0 - (float)(v10 * v10)) > 0.00001 )
            v11 = sqrtf(1.0 - (float)(v10 * v10));
          if ( v11 < 0.0001 )
            v11 = 1.0;
          v5 = v8[3] / v11;
          v6 = v8[2] / v11;
          v7 = v8[1] / v11;
          v12 = acosf(v10);
          v9 = v12 + v12;
        }
      }
      v13 = sqrtf((float)(v5 * v5) + (float)((float)(v6 * v6) + (float)(v7 * v7)));
      v14 = 1.0;
      v15 = 0.0;
      v16 = 0.0;
      if ( v13 > 1.0e-10 )
      {
        v16 = v5 * (float)(1.0 / v13);
        v14 = v6 * (float)(1.0 / v13);
        v15 = v7 * (float)(1.0 / v13);
      }
      v17 = 1.0 / *((float *)this + 24);
      ++v3;
      v18 = (float *)(*((_DWORD *)this + 1) + v4);
      v4 += 532;
      v18[4] = (float)(v9 * v15) * v17;
      v18[5] = (float)(v9 * v14) * v17;
      v18[6] = (float)(v9 * v16) * v17;
      result = *(_DWORD *)this;
    }
    while ( v3 < *(_DWORD *)this );
  }
  v19 = 1.0 / *((float *)this + 24);
  v20 = *((float *)this + 5) - *((float *)this + 9);
  v21 = *((float *)this + 4) - *((float *)this + 8);
  *((float *)this + 30) = (float)(*((float *)this + 3) - *((float *)this + 7)) * v19;
  *((float *)this + 31) = v21 * v19;
  *((float *)this + 32) = v20 * v19;
  return result;
}
