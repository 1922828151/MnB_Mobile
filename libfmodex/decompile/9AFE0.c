/*
 * func-name: FMOD_Resampler_Linear_16Bit_Stereo_Neon
 * func-address: 0x9afe0
 * export-type: decompile
 * callers: 0x128fc
 * callees: none
 */

float **__fastcall FMOD_Resampler_Linear_16Bit_Stereo_Neon(
        float **a1,
        int a2,
        int a3,
        __int64 *a4,
        __int64 a5,
        float a6)
{
  int32x2_t v6; // d1
  float *v7; // r5
  __int64 v8; // r6
  float32x4_t v9; // q1
  __int16 *v10; // r0
  uint32x4_t v11; // q2
  __int64 v12; // r6
  int32x4_t v13; // q4
  int32x4_t v14; // q5
  int32x4_t v15; // q6
  int32x4_t v16; // q7
  __int16 *v17; // r0
  __int64 v18; // r6
  __int16 *v19; // r0
  __int64 v20; // r6
  __int16 *v21; // r0
  float32x4_t v22; // q2
  float32x4_t v23; // q6
  float32x4_t v24; // q7
  float32x4_t v25; // q2
  float **result; // r0
  float32x2x4_t v28; // 0:d12.8,8:d13.8,16:d14.8,24:d15.8

  v7 = *a1;
  v8 = *a4;
  v6.n64_u32[0] = 1065353216;
  v9 = vdupq_lane_s32(v6, 0);
  do
  {
    v10 = (__int16 *)(a3 + 4 * HIDWORD(v8));
    v11.n128_u32[0] = v8;
    v12 = v8 + a5;
    v13.n128_u32[0] = *v10;
    v14.n128_u32[0] = v10[1];
    v15.n128_u32[0] = v10[2];
    v16.n128_u32[0] = v10[3];
    v17 = (__int16 *)(a3 + 4 * HIDWORD(v12));
    v11.n128_u32[1] = v12;
    v18 = v12 + a5;
    v13.n128_u32[1] = *v17;
    v14.n128_u32[1] = v17[1];
    v15.n128_u32[1] = v17[2];
    v16.n128_u32[1] = v17[3];
    v19 = (__int16 *)(a3 + 4 * HIDWORD(v18));
    v11.n128_u32[2] = v18;
    v20 = v18 + a5;
    v13.n128_u32[2] = *v19;
    v14.n128_u32[2] = v19[1];
    v15.n128_u32[2] = v19[2];
    v16.n128_u32[2] = v19[3];
    v21 = (__int16 *)(a3 + 4 * HIDWORD(v20));
    v11.n128_u32[3] = v20;
    v8 = v20 + a5;
    v13.n128_u32[3] = *v21;
    v14.n128_u32[3] = v21[1];
    v15.n128_u32[3] = v21[2];
    v16.n128_u32[3] = v21[3];
    v22 = vmulq_lane_f32(vcvtq_f32_u32(v11), (float32x2_t)(LODWORD(a6) | 0x2F7CE33F00000000LL), 1);
    v23 = vmulq_f32(vmulq_n_f32(vcvtq_f32_s32(v15), a6), v22);
    v24 = vmulq_f32(vmulq_n_f32(vcvtq_f32_s32(v16), a6), v22);
    v25 = vsubq_f32(v9, v22);
    *(float32x4_t *)v28.val[0].n64_u64 = vmlaq_f32(v23, vmulq_n_f32(vcvtq_f32_s32(v13), a6), v25);
    *(float32x4_t *)v28.val[2].n64_u64 = vmlaq_f32(v24, vmulq_n_f32(vcvtq_f32_s32(v14), a6), v25);
    vst2q_f32(v7, v28);
    v7 += 8;
    --a2;
  }
  while ( a2 );
  result = a1;
  *a1 = v7;
  *a4 = v8;
  return result;
}
