/*
 * func-name: FMOD_DSP_Connection_MixStereoToStereo_Neon
 * func-address: 0x99da4
 * export-type: decompile
 * callers: 0x1277c
 * callees: none
 */

int *__fastcall FMOD_DSP_Connection_MixStereoToStereo_Neon(
        int *result,
        float32x4_t **a2,
        int a3,
        unsigned int a4,
        unsigned int a5)
{
  int v5; // r4
  float32x4_t *v6; // r5
  float32x4_t v7; // q0
  float32x4_t v8; // q3
  float32x4_t v9; // q4
  float32x4_t v10; // q2

  v5 = *result;
  v6 = *a2;
  v7.n128_u64[0] = __PAIR64__(a5, a4);
  v7.n128_u64[1] = __PAIR64__(a5, a4);
  do
  {
    v8 = *(float32x4_t *)v5;
    v9 = *(float32x4_t *)(v5 + 16);
    v5 += 32;
    --a3;
    v10 = vmlaq_f32(v6[1], v9, v7);
    *v6 = vmlaq_f32(*v6, v8, v7);
    v6[1] = v10;
    v6 += 2;
  }
  while ( a3 );
  *result = v5;
  *a2 = v6;
  return result;
}
