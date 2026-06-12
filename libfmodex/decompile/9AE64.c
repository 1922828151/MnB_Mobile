/*
 * func-name: FMOD_Resampler_Linear_16Bit_Mono_Neon
 * func-address: 0x9ae64
 * export-type: decompile
 * callers: 0x12440
 * callees: none
 */

float32x4_t **__fastcall FMOD_Resampler_Linear_16Bit_Mono_Neon(
        float32x4_t **a1,
        int a2,
        int a3,
        __int64 *a4,
        __int64 a5,
        float a6)
{
  int32x2_t v6; // d1
  float32x4_t *v7; // r5
  __int64 v8; // r6
  __int64 v9; // d0
  float32x4_t v10; // q1
  __int16 *v11; // r0
  uint32x4_t v12; // q2
  unsigned __int32 v13; // r3
  unsigned __int32 v14; // r4
  __int64 v15; // r6
  __int16 *v16; // r0
  __int64 v17; // r6
  int32x4_t v18; // q4
  int32x4_t v19; // q6
  __int16 *v20; // r0
  unsigned __int32 v21; // r3
  unsigned __int32 v22; // r4
  __int64 v23; // r6
  __int16 *v24; // r0
  __int64 v25; // r6
  __int16 *v26; // r0
  uint32x4_t v27; // q3
  unsigned __int32 v28; // r3
  unsigned __int32 v29; // r4
  __int64 v30; // r6
  __int16 *v31; // r0
  __int64 v32; // r6
  int32x4_t v33; // q5
  int32x4_t v34; // q7
  __int16 *v35; // r0
  unsigned __int32 v36; // r3
  unsigned __int32 v37; // r4
  __int64 v38; // r6
  __int16 *v39; // r0
  float32x4_t v40; // q2
  float32x4_t v41; // q3
  float32x4_t **result; // r0

  v7 = *a1;
  v8 = *a4;
  v9 = LODWORD(a6) | 0x2F7CE33F00000000LL;
  v6.n64_u32[0] = 1065353216;
  v10 = vdupq_lane_s32(v6, 0);
  do
  {
    v11 = (__int16 *)(a3 + 2 * HIDWORD(v8));
    v12.n128_u32[0] = v8;
    v13 = *v11;
    v14 = v11[1];
    v15 = v8 + a5;
    v16 = (__int16 *)(a3 + 2 * HIDWORD(v15));
    v12.n128_u32[1] = v15;
    v17 = v15 + a5;
    v18.n128_u32[0] = v13;
    v18.n128_u32[1] = *v16;
    v19.n128_u32[0] = v14;
    v19.n128_u32[1] = v16[1];
    v20 = (__int16 *)(a3 + 2 * HIDWORD(v17));
    v12.n128_u32[2] = v17;
    v21 = *v20;
    v22 = v20[1];
    v23 = v17 + a5;
    v24 = (__int16 *)(a3 + 2 * HIDWORD(v23));
    v12.n128_u32[3] = v23;
    v25 = v23 + a5;
    v18.n128_u32[2] = v21;
    v18.n128_u32[3] = *v24;
    v19.n128_u32[2] = v22;
    v19.n128_u32[3] = v24[1];
    v26 = (__int16 *)(a3 + 2 * HIDWORD(v25));
    v27.n128_u32[0] = v25;
    v28 = *v26;
    v29 = v26[1];
    v30 = v25 + a5;
    v31 = (__int16 *)(a3 + 2 * HIDWORD(v30));
    v27.n128_u32[1] = v30;
    v32 = v30 + a5;
    v33.n128_u32[0] = v28;
    v33.n128_u32[1] = *v31;
    v34.n128_u32[0] = v29;
    v34.n128_u32[1] = v31[1];
    v35 = (__int16 *)(a3 + 2 * HIDWORD(v32));
    v27.n128_u32[2] = v32;
    v36 = *v35;
    v37 = v35[1];
    v38 = v32 + a5;
    v39 = (__int16 *)(a3 + 2 * HIDWORD(v38));
    v27.n128_u32[3] = v38;
    v8 = v38 + a5;
    v33.n128_u32[2] = v36;
    v33.n128_u32[3] = *v39;
    v34.n128_u32[2] = v37;
    v34.n128_u32[3] = v39[1];
    v40 = vmulq_lane_f32(vcvtq_f32_u32(v12), (float32x2_t)v9, 1);
    v41 = vmulq_lane_f32(vcvtq_f32_u32(v27), (float32x2_t)v9, 1);
    *v7 = vmlaq_f32(
            vmulq_f32(vmulq_n_f32(vcvtq_f32_s32(v19), a6), v40),
            vmulq_n_f32(vcvtq_f32_s32(v18), a6),
            vsubq_f32(v10, v40));
    v7[1] = vmlaq_f32(
              vmulq_f32(vmulq_n_f32(vcvtq_f32_s32(v34), a6), v41),
              vmulq_n_f32(vcvtq_f32_s32(v33), a6),
              vsubq_f32(v10, v41));
    v7 += 2;
    --a2;
  }
  while ( a2 );
  result = a1;
  *a1 = v7;
  *a4 = v8;
  return result;
}
