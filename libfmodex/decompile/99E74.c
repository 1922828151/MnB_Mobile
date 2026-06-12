/*
 * func-name: FMOD_DSP_Connection_MixStereoToStereo_VFP
 * func-address: 0x99e74
 * export-type: decompile
 * callers: 0x11bd0
 * callees: none
 */

float **__fastcall FMOD_DSP_Connection_MixStereoToStereo_VFP(float **result, float **a2, int a3, float a4, float a5)
{
  float *v5; // r4
  float *v6; // r5
  float v7; // s2
  float v8; // s3
  float v9; // s4
  float v10; // s5
  float v11; // s6
  float v12; // s7
  float v13; // s8
  float v14; // s9
  float v15; // s11
  float v16; // s12
  float v17; // s13
  float v18; // s14
  float v19; // s15
  float v20; // s16
  float v21; // s17

  v5 = *result;
  v6 = *a2;
  do
  {
    v7 = *v5;
    v8 = v5[1];
    v9 = v5[2];
    v10 = v5[3];
    v11 = v5[4];
    v12 = v5[5];
    v13 = v5[6];
    v14 = v5[7];
    v5 += 8;
    v15 = v6[1] + (float)(v8 * a5);
    v16 = v6[2] + (float)(v9 * a4);
    v17 = v6[3] + (float)(v10 * a5);
    v18 = v6[4] + (float)(v11 * a4);
    v19 = v6[5] + (float)(v12 * a5);
    v20 = v6[6] + (float)(v13 * a4);
    v21 = v6[7] + (float)(v14 * a5);
    *v6 = *v6 + (float)(v7 * a4);
    v6[1] = v15;
    v6[2] = v16;
    v6[3] = v17;
    v6[4] = v18;
    v6[5] = v19;
    v6[6] = v20;
    v6[7] = v21;
    v6 += 8;
    --a3;
  }
  while ( a3 );
  *result = v5;
  *a2 = v6;
  return result;
}
