/*
 * func-name: FMOD_DSP_Connection_MixMonoToStereo_Neon
 * func-address: 0x99d40
 * export-type: decompile
 * callers: 0x12860
 * callees: none
 */

int *__fastcall FMOD_DSP_Connection_MixMonoToStereo_Neon(
        int *result,
        float **a2,
        int a3,
        unsigned int a4,
        unsigned int a5)
{
  int v5; // r4
  float *v6; // r5
  float32x4_t v7; // q5
  float32x4_t v8; // q6
  float *v9; // r6
  float *v10; // r6
  float32x2x4_t v11; // 0:d2.8,8:d3.8,16:d4.8,24:d5.8
  float32x2x4_t v12; // 0:d6.8,8:d7.8,16:d8.8,24:d9.8

  v5 = *result;
  v6 = *a2;
  do
  {
    v7 = *(float32x4_t *)v5;
    v8 = *(float32x4_t *)(v5 + 16);
    v5 += 32;
    v9 = v6 + 8;
    v11 = vld2q_f32(v6);
    *(float32x4_t *)v11.val[0].n64_u64 = vmlaq_lane_f32(
                                           *(float32x4_t *)v11.val[0].n64_u64,
                                           v7,
                                           (float32x2_t)__PAIR64__(a5, a4),
                                           0);
    v12 = vld2q_f32(v9);
    *(float32x4_t *)v11.val[2].n64_u64 = vmlaq_lane_f32(
                                           *(float32x4_t *)v11.val[2].n64_u64,
                                           v7,
                                           (float32x2_t)__PAIR64__(a5, a4),
                                           1);
    *(float32x4_t *)v12.val[0].n64_u64 = vmlaq_lane_f32(
                                           *(float32x4_t *)v12.val[0].n64_u64,
                                           v8,
                                           (float32x2_t)__PAIR64__(a5, a4),
                                           0);
    *(float32x4_t *)v12.val[2].n64_u64 = vmlaq_lane_f32(
                                           *(float32x4_t *)v12.val[2].n64_u64,
                                           v8,
                                           (float32x2_t)__PAIR64__(a5, a4),
                                           1);
    --a3;
    vst2q_f32(v6, v11);
    vst2q_f32(v9, v12);
    v10 = v9 + 8;
    v6 = v10;
  }
  while ( a3 );
  *result = v5;
  *a2 = v10;
  return result;
}
