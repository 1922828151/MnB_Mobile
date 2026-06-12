/*
 * func-name: _ZN7rglKeys4tickEf
 * func-address: 0x25e910
 * export-type: decompile
 * callers: 0x258880
 * callees: 0x51b44, 0x51de4, 0x25f15c
 */

int __fastcall rglKeys::tick(rglKeys *this, float a2)
{
  int v4; // r0
  int v5; // r1
  int v6; // s4
  float v7; // s2
  int v8; // s6
  float v9; // s0
  int v10; // r0
  int8x8_t v11; // d16
  int v12; // r0
  float *v13; // r0
  float *v14; // r1
  float v15; // s4
  float v16; // s2
  float v17; // s0
  float v18; // s6
  float v19; // s4
  float v20; // s4
  int32x4_t *v21; // r1
  int32x4_t v22; // q9
  int32x4_t v23; // t2
  unsigned __int64 v24; // d16
  __int64 *v25; // r6
  __int64 v26; // r0

  qmemcpy((char *)this + 1024, this, 0x400u);
  if ( *((_BYTE *)this + 3077) )
  {
    v4 = *((_DWORD *)this + 774);
    *((_DWORD *)this + 951) = v4 - *((_DWORD *)this + 776);
    v5 = *((_DWORD *)this + 775);
    *((_DWORD *)this + 952) = v5 - *((_DWORD *)this + 777);
    *((_DWORD *)this + 953) = 0;
    *((_DWORD *)this + 776) = v4;
    *((_DWORD *)this + 777) = v5;
  }
  else
  {
    *(_QWORD *)((char *)this + 3804) = 0;
    *((_DWORD *)this + 953) = 0;
  }
  rglKeys::read_android_input_events(this);
  if ( *((_BYTE *)this + 3076) )
  {
    v6 = (int)(float)((float)((float)*((__int16 *)this + 1916) * (float)((float)(rgl_dt * flt_451118) * 0.1)) * 0.2);
    *((_DWORD *)this + 951) = v6;
    v7 = (float)v6;
    v8 = (int)(float)((float)((float)*((__int16 *)this + 1917) * (float)((float)(rgl_dt * flt_451118) * 0.1)) * 0.2);
    v9 = (float)v8;
    *((_DWORD *)this + 952) = v8;
  }
  else
  {
    v9 = 0.0;
    v7 = 0.0;
    *(_QWORD *)((char *)this + 3804) = 0;
  }
  v10 = *((_DWORD *)this + 947);
  if ( v10 <= 7 )
  {
    *((float *)this + 934) = *((float *)this + 934) * 0.5;
    *((float *)this + 935) = *((float *)this + 935) * 0.5;
    *((_DWORD *)this + 947) = v10 + 1;
  }
  v11.n64_u64[0] = 0;
  v12 = 0;
  if ( *((_QWORD *)this + 468) )
  {
    v13 = (float *)((char *)this + 3736);
    v14 = (float *)((char *)this + 3740);
    v15 = (float)(a2 * -50.0) + 1.0;
    if ( v15 < 0.0 )
      v15 = 0.0;
    v16 = (float)((float)(v15 * *((float *)this + 934)) + (float)*((int *)this + 936)) + v7;
    v17 = (float)((float)(v15 * *((float *)this + 935)) + (float)*((int *)this + 937)) + v9;
    v18 = -v16;
    *v13 = v16;
    v19 = -v17;
    *v14 = v17;
    if ( v16 > (float)-v16 )
      v18 = v16;
    if ( v17 > (float)-v17 )
      v19 = v17;
    if ( v18 > v19 )
      v19 = v18;
    if ( v19 > 30.0 )
    {
      v20 = 30.0 / v19;
      *v13 = v16 * v20;
      *v14 = v20 * v17;
    }
    v12 = 0;
    *((_DWORD *)this + 947) = 0;
  }
  do
  {
    v21 = (int32x4_t *)((char *)this + v12);
    v12 += 16;
    v22 = vceqq_s32(v21[64], *v21);
    v23.n128_u64[0] = ~v22.n128_u64[0];
    v23.n128_u64[1] = ~v22.n128_u64[1];
    v11.n64_u64[0] |= vmovn_s32(v23).n64_u64[0];
  }
  while ( v12 != 1024 );
  v24 = vext_s8(v11, v11, 4u).n64_u64[0] | v11.n64_u64[0];
  if ( ((vdup_lane_s16((int16x4_t)v24, 1).n64_u8[0] | (unsigned __int8)v24) & 1) != 0 )
    *((_QWORD *)this + 470) = rgl_cur_msec[*((_DWORD *)this + 938)] + 80000;
  *((_BYTE *)this + 3784) = 0;
  v25 = &rgl_cur_msec[*((_DWORD *)this + 938)];
  *(float *)&v26 = (float)(*v25 - *((_QWORD *)this + 470));
  if ( (float)(*(float *)&v26 / 100000.0) > 0.0 )
  {
    *((_BYTE *)this + 3784) = 1;
    v26 = *v25 + 15000;
    *((_QWORD *)this + 470) = v26;
  }
  return v26;
}
