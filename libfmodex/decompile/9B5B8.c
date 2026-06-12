/*
 * func-name: FMOD_Resampler_Linear_16Bit_Mono_VFP
 * func-address: 0x9b5b8
 * export-type: decompile
 * callers: 0x1295c
 * callees: none
 */

float **__fastcall FMOD_Resampler_Linear_16Bit_Mono_VFP(float **a1, int a2, int a3, __int64 *a4, __int64 a5, float a6)
{
  float *v6; // r5
  __int64 v7; // r6
  __int16 *v8; // r0
  unsigned int v9; // s8
  int v10; // r3
  int v11; // r4
  __int64 v12; // r6
  __int16 *v13; // r0
  unsigned int v14; // s9
  __int64 v15; // r6
  float v16; // s16
  float v17; // s17
  float v18; // s24
  float v19; // s25
  __int16 *v20; // r0
  unsigned int v21; // s10
  int v22; // r3
  int v23; // r4
  __int64 v24; // r6
  __int16 *v25; // r0
  unsigned int v26; // s11
  __int64 v27; // r6
  float v28; // s18
  float v29; // s19
  float v30; // s26
  float v31; // s27
  __int16 *v32; // r0
  unsigned int v33; // s12
  int v34; // r3
  int v35; // r4
  __int64 v36; // r6
  __int16 *v37; // r0
  unsigned int v38; // s13
  __int64 v39; // r6
  float v40; // s20
  float v41; // s21
  float v42; // s28
  float v43; // s29
  __int16 *v44; // r0
  unsigned int v45; // s14
  int v46; // r3
  int v47; // r4
  __int64 v48; // r6
  __int16 *v49; // r0
  unsigned int v50; // s15
  float v51; // s31
  float **result; // r0

  v6 = *a1;
  v7 = *a4;
  do
  {
    v8 = (__int16 *)(a3 + 2 * HIDWORD(v7));
    v9 = v7;
    v10 = *v8;
    v11 = v8[1];
    v12 = v7 + a5;
    v13 = (__int16 *)(a3 + 2 * HIDWORD(v12));
    v14 = v12;
    v15 = v12 + a5;
    v16 = (float)v10;
    v17 = (float)*v13;
    v18 = (float)v11;
    v19 = (float)v13[1];
    v20 = (__int16 *)(a3 + 2 * HIDWORD(v15));
    v21 = v15;
    v22 = *v20;
    v23 = v20[1];
    v24 = v15 + a5;
    v25 = (__int16 *)(a3 + 2 * HIDWORD(v24));
    v26 = v24;
    v27 = v24 + a5;
    v28 = (float)v22;
    v29 = (float)*v25;
    v30 = (float)v23;
    v31 = (float)v25[1];
    v32 = (__int16 *)(a3 + 2 * HIDWORD(v27));
    v33 = v27;
    v34 = *v32;
    v35 = v32[1];
    v36 = v27 + a5;
    v37 = (__int16 *)(a3 + 2 * HIDWORD(v36));
    v38 = v36;
    v39 = v36 + a5;
    v40 = (float)v34;
    v41 = (float)*v37;
    v42 = (float)v35;
    v43 = (float)v37[1];
    v44 = (__int16 *)(a3 + 2 * HIDWORD(v39));
    v45 = v39;
    v46 = *v44;
    v47 = v44[1];
    v48 = v39 + a5;
    v49 = (__int16 *)(a3 + 2 * HIDWORD(v48));
    v50 = v48;
    v7 = v48 + a5;
    v51 = (float)((float)((float)v49[1] * a6) * (float)((float)v50 * 2.3e-10))
        + (float)((float)((float)*v49 * a6) * (float)(1.0 - (float)((float)v50 * 2.3e-10)));
    --a2;
    *v6 = (float)((float)(v18 * a6) * (float)((float)v9 * 2.3e-10))
        + (float)((float)(v16 * a6) * (float)(1.0 - (float)((float)v9 * 2.3e-10)));
    v6[1] = (float)((float)(v19 * a6) * (float)((float)v14 * 2.3e-10))
          + (float)((float)(v17 * a6) * (float)(1.0 - (float)((float)v14 * 2.3e-10)));
    v6[2] = (float)((float)(v30 * a6) * (float)((float)v21 * 2.3e-10))
          + (float)((float)(v28 * a6) * (float)(1.0 - (float)((float)v21 * 2.3e-10)));
    v6[3] = (float)((float)(v31 * a6) * (float)((float)v26 * 2.3e-10))
          + (float)((float)(v29 * a6) * (float)(1.0 - (float)((float)v26 * 2.3e-10)));
    v6[4] = (float)((float)(v42 * a6) * (float)((float)v33 * 2.3e-10))
          + (float)((float)(v40 * a6) * (float)(1.0 - (float)((float)v33 * 2.3e-10)));
    v6[5] = (float)((float)(v43 * a6) * (float)((float)v38 * 2.3e-10))
          + (float)((float)(v41 * a6) * (float)(1.0 - (float)((float)v38 * 2.3e-10)));
    v6[6] = (float)((float)((float)v47 * a6) * (float)((float)v45 * 2.3e-10))
          + (float)((float)((float)v46 * a6) * (float)(1.0 - (float)((float)v45 * 2.3e-10)));
    v6[7] = v51;
    v6 += 8;
  }
  while ( a2 );
  result = a1;
  *a1 = v6;
  *a4 = v7;
  return result;
}
