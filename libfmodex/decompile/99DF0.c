/*
 * func-name: FMOD_DSP_Connection_MixMonoToStereo_VFP
 * func-address: 0x99df0
 * export-type: decompile
 * callers: 0x11dec
 * callees: none
 */

float **__fastcall FMOD_DSP_Connection_MixMonoToStereo_VFP(float **result, float **a2, int a3, float a4, float a5)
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
  float v22; // s18
  float v23; // s19
  float v24; // s20
  float v25; // s21
  float v26; // s22
  float v27; // s23
  float v28; // s24
  float v29; // s25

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
    v15 = v6[1] + (float)(v7 * a5);
    v16 = v6[2] + (float)(v8 * a4);
    v17 = v6[3] + (float)(v8 * a5);
    v18 = v6[4] + (float)(v9 * a4);
    v19 = v6[5] + (float)(v9 * a5);
    v20 = v6[6] + (float)(v10 * a4);
    v21 = v6[7] + (float)(v10 * a5);
    v22 = v6[8] + (float)(v11 * a4);
    v23 = v6[9] + (float)(v11 * a5);
    v24 = v6[10] + (float)(v12 * a4);
    v25 = v6[11] + (float)(v12 * a5);
    v26 = v6[12] + (float)(v13 * a4);
    v27 = v6[13] + (float)(v13 * a5);
    v28 = v6[14] + (float)(v14 * a4);
    v29 = v6[15] + (float)(v14 * a5);
    *v6 = *v6 + (float)(v7 * a4);
    v6[1] = v15;
    v6[2] = v16;
    v6[3] = v17;
    v6[4] = v18;
    v6[5] = v19;
    v6[6] = v20;
    v6[7] = v21;
    v6[8] = v22;
    v6[9] = v23;
    v6[10] = v24;
    v6[11] = v25;
    v6[12] = v26;
    v6[13] = v27;
    v6[14] = v28;
    v6[15] = v29;
    v6 += 16;
    --a3;
  }
  while ( a3 );
  *result = v5;
  *a2 = v6;
  return result;
}
