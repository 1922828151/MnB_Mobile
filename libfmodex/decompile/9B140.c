/*
 * func-name: FMOD_Resampler_Linear_8Bit_Mono_VFP
 * func-address: 0x9b140
 * export-type: decompile
 * callers: 0x11f00
 * callees: none
 */

float **__fastcall FMOD_Resampler_Linear_8Bit_Mono_VFP(
        float **result,
        int a2,
        int a3,
        __int64 *a4,
        __int64 a5,
        float a6)
{
  float *v6; // r5
  __int64 v7; // r6
  unsigned int v8; // s8
  int v9; // r3
  int v10; // r4
  __int64 v11; // r6
  unsigned int v12; // s9
  int v13; // r10
  int v14; // r11
  __int64 v15; // r6
  float v16; // s16
  float v17; // s17
  float v18; // s24
  float v19; // s25
  unsigned int v20; // s10
  int v21; // r3
  int v22; // r4
  __int64 v23; // r6
  unsigned int v24; // s11
  int v25; // r10
  int v26; // r11
  __int64 v27; // r6
  float v28; // s18
  float v29; // s19
  float v30; // s26
  float v31; // s27
  unsigned int v32; // s12
  int v33; // r3
  int v34; // r4
  __int64 v35; // r6
  unsigned int v36; // s13
  int v37; // r10
  int v38; // r11
  __int64 v39; // r6
  float v40; // s20
  float v41; // s21
  float v42; // s28
  float v43; // s29
  unsigned int v44; // s14
  int v45; // r3
  int v46; // r4
  __int64 v47; // r6
  unsigned int v48; // s15
  int v49; // r10
  int v50; // r11

  v6 = *result;
  v7 = *a4;
  do
  {
    v8 = v7;
    v9 = *(char *)(a3 + HIDWORD(v7));
    v10 = *(char *)(a3 + HIDWORD(v7) + 1);
    v11 = v7 + a5;
    v12 = v11;
    v13 = *(char *)(a3 + HIDWORD(v11));
    v14 = *(char *)(a3 + HIDWORD(v11) + 1);
    v15 = v11 + a5;
    v16 = (float)v9;
    v17 = (float)v13;
    v18 = (float)v10;
    v19 = (float)v14;
    v20 = v15;
    v21 = *(char *)(a3 + HIDWORD(v15));
    v22 = *(char *)(a3 + HIDWORD(v15) + 1);
    v23 = v15 + a5;
    v24 = v23;
    v25 = *(char *)(a3 + HIDWORD(v23));
    v26 = *(char *)(a3 + HIDWORD(v23) + 1);
    v27 = v23 + a5;
    v28 = (float)v21;
    v29 = (float)v25;
    v30 = (float)v22;
    v31 = (float)v26;
    v32 = v27;
    v33 = *(char *)(a3 + HIDWORD(v27));
    v34 = *(char *)(a3 + HIDWORD(v27) + 1);
    v35 = v27 + a5;
    v36 = v35;
    v37 = *(char *)(a3 + HIDWORD(v35));
    v38 = *(char *)(a3 + HIDWORD(v35) + 1);
    v39 = v35 + a5;
    v40 = (float)v33;
    v41 = (float)v37;
    v42 = (float)v34;
    v43 = (float)v38;
    v44 = v39;
    v45 = *(char *)(a3 + HIDWORD(v39));
    v46 = *(char *)(a3 + HIDWORD(v39) + 1);
    v47 = v39 + a5;
    v48 = v47;
    v49 = *(char *)(a3 + HIDWORD(v47));
    v50 = *(char *)(a3 + HIDWORD(v47) + 1);
    v7 = v47 + a5;
    --a2;
    *v6 = (float)((float)(v18 * a6) * (float)((float)v8 * 2.3e-10))
        + (float)((float)(v16 * a6) * (float)(1.0 - (float)((float)v8 * 2.3e-10)));
    v6[1] = (float)((float)(v19 * a6) * (float)((float)v12 * 2.3e-10))
          + (float)((float)(v17 * a6) * (float)(1.0 - (float)((float)v12 * 2.3e-10)));
    v6[2] = (float)((float)(v30 * a6) * (float)((float)v20 * 2.3e-10))
          + (float)((float)(v28 * a6) * (float)(1.0 - (float)((float)v20 * 2.3e-10)));
    v6[3] = (float)((float)(v31 * a6) * (float)((float)v24 * 2.3e-10))
          + (float)((float)(v29 * a6) * (float)(1.0 - (float)((float)v24 * 2.3e-10)));
    v6[4] = (float)((float)(v42 * a6) * (float)((float)v32 * 2.3e-10))
          + (float)((float)(v40 * a6) * (float)(1.0 - (float)((float)v32 * 2.3e-10)));
    v6[5] = (float)((float)(v43 * a6) * (float)((float)v36 * 2.3e-10))
          + (float)((float)(v41 * a6) * (float)(1.0 - (float)((float)v36 * 2.3e-10)));
    v6[6] = (float)((float)((float)v46 * a6) * (float)((float)v44 * 2.3e-10))
          + (float)((float)((float)v45 * a6) * (float)(1.0 - (float)((float)v44 * 2.3e-10)));
    v6[7] = (float)((float)((float)v50 * a6) * (float)((float)v48 * 2.3e-10))
          + (float)((float)((float)v49 * a6) * (float)(1.0 - (float)((float)v48 * 2.3e-10)));
    v6 += 8;
  }
  while ( a2 );
  *result = v6;
  *a4 = v7;
  return result;
}
