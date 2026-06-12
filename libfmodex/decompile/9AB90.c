/*
 * func-name: FMOD_Resampler_Linear_8Bit_Mono_Neon
 * func-address: 0x9ab90
 * export-type: decompile
 * callers: 0x126b0
 * callees: none
 */

float32x4_t **__fastcall FMOD_Resampler_Linear_8Bit_Mono_Neon(
        float32x4_t **result,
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
  unsigned int v11; // r3
  uint32x4_t v12; // q2
  unsigned int v13; // r4
  __int64 v14; // r6
  unsigned int v15; // r10
  unsigned int v16; // r11
  __int64 v17; // r6
  int32x4_t v18; // q4
  int32x4_t v19; // q6
  unsigned int v20; // r3
  unsigned int v21; // r4
  __int64 v22; // r6
  unsigned int v23; // r10
  unsigned int v24; // r11
  __int64 v25; // r6
  unsigned int v26; // r3
  uint32x4_t v27; // q3
  unsigned int v28; // r4
  __int64 v29; // r6
  unsigned int v30; // r10
  unsigned int v31; // r11
  __int64 v32; // r6
  int32x4_t v33; // q5
  int32x4_t v34; // q7
  unsigned int v35; // r3
  unsigned int v36; // r4
  __int64 v37; // r6
  unsigned int v38; // r10
  unsigned int v39; // r11
  float32x4_t v40; // q2
  float32x4_t v41; // q3

  v7 = *result;
  v8 = *a4;
  v9 = LODWORD(a6) | 0x2F7CE33F00000000LL;
  v6.n64_u32[0] = 1065353216;
  v10 = vdupq_lane_s32(v6, 0);
  do
  {
    v11 = *(char *)(a3 + HIDWORD(v8));
    v12.n128_u32[0] = v8;
    v13 = *(char *)(a3 + HIDWORD(v8) + 1);
    v14 = v8 + a5;
    v15 = *(char *)(a3 + HIDWORD(v14));
    v12.n128_u32[1] = v14;
    v16 = *(char *)(a3 + HIDWORD(v14) + 1);
    v17 = v14 + a5;
    v18.n128_u64[0] = __PAIR64__(v15, v11);
    v19.n128_u64[0] = __PAIR64__(v16, v13);
    v20 = *(char *)(a3 + HIDWORD(v17));
    v12.n128_u32[2] = v17;
    v21 = *(char *)(a3 + HIDWORD(v17) + 1);
    v22 = v17 + a5;
    v23 = *(char *)(a3 + HIDWORD(v22));
    v12.n128_u32[3] = v22;
    v24 = *(char *)(a3 + HIDWORD(v22) + 1);
    v25 = v22 + a5;
    v18.n128_u64[1] = __PAIR64__(v23, v20);
    v19.n128_u64[1] = __PAIR64__(v24, v21);
    v26 = *(char *)(a3 + HIDWORD(v25));
    v27.n128_u32[0] = v25;
    v28 = *(char *)(a3 + HIDWORD(v25) + 1);
    v29 = v25 + a5;
    v30 = *(char *)(a3 + HIDWORD(v29));
    v27.n128_u32[1] = v29;
    v31 = *(char *)(a3 + HIDWORD(v29) + 1);
    v32 = v29 + a5;
    v33.n128_u64[0] = __PAIR64__(v30, v26);
    v34.n128_u64[0] = __PAIR64__(v31, v28);
    v35 = *(char *)(a3 + HIDWORD(v32));
    v27.n128_u32[2] = v32;
    v36 = *(char *)(a3 + HIDWORD(v32) + 1);
    v37 = v32 + a5;
    v38 = *(char *)(a3 + HIDWORD(v37));
    v27.n128_u32[3] = v37;
    v39 = *(char *)(a3 + HIDWORD(v37) + 1);
    v8 = v37 + a5;
    v33.n128_u64[1] = __PAIR64__(v38, v35);
    v34.n128_u64[1] = __PAIR64__(v39, v36);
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
  *result = v7;
  *a4 = v8;
  return result;
}
