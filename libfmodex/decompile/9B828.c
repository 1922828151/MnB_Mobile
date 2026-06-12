/*
 * func-name: FMOD_Resampler_Linear_16Bit_Stereo_VFP
 * func-address: 0x9b828
 * export-type: decompile
 * callers: 0x13148
 * callees: none
 */

float **__fastcall FMOD_Resampler_Linear_16Bit_Stereo_VFP(
        float **result,
        int a2,
        int a3,
        __int64 *a4,
        __int64 a5,
        float a6)
{
  float *v6; // r5
  __int64 v7; // r6
  __int16 *v8; // r4
  float v9; // s8
  float v10; // s16
  float v11; // s17
  __int64 v12; // r6
  float v13; // s24
  float v14; // s25
  __int16 *v15; // r4
  float v16; // s9
  float v17; // s18
  float v18; // s19
  __int64 v19; // r6
  float v20; // s26
  float v21; // s27
  __int16 *v22; // r4
  float v23; // s10
  float v24; // s20
  float v25; // s21
  __int64 v26; // r6
  float v27; // s28
  float v28; // s29
  __int16 *v29; // r4
  float v30; // s11
  float v31; // s8
  float v32; // s9
  float v33; // s10
  float v34; // s11
  float v35; // s24
  float v36; // s25
  float v37; // s26
  float v38; // s27
  float v39; // s28
  float v40; // s29
  float v41; // s30
  float v42; // s31
  float v43; // s8
  float v44; // s9
  float v45; // s10
  float v46; // s11
  float v47; // s30
  float v48; // s31

  v6 = *result;
  v7 = *a4;
  do
  {
    v8 = (__int16 *)(a3 + 4 * HIDWORD(v7));
    v9 = (float)(unsigned int)v7;
    v10 = (float)*v8;
    v11 = (float)v8[1];
    v12 = v7 + a5;
    v13 = (float)v8[2];
    v14 = (float)v8[3];
    v15 = (__int16 *)(a3 + 4 * HIDWORD(v12));
    v16 = (float)(unsigned int)v12;
    v17 = (float)*v15;
    v18 = (float)v15[1];
    v19 = v12 + a5;
    v20 = (float)v15[2];
    v21 = (float)v15[3];
    v22 = (__int16 *)(a3 + 4 * HIDWORD(v19));
    v23 = (float)(unsigned int)v19;
    v24 = (float)*v22;
    v25 = (float)v22[1];
    v26 = v19 + a5;
    v27 = (float)v22[2];
    v28 = (float)v22[3];
    v29 = (__int16 *)(a3 + 4 * HIDWORD(v26));
    v30 = (float)(unsigned int)v26;
    v7 = v26 + a5;
    v31 = v9 * 2.3e-10;
    v32 = v16 * 2.3e-10;
    v33 = v23 * 2.3e-10;
    v34 = v30 * 2.3e-10;
    v35 = (float)(v13 * a6) * v31;
    v36 = (float)(v14 * a6) * v31;
    v37 = (float)(v20 * a6) * v32;
    v38 = (float)(v21 * a6) * v32;
    v39 = (float)(v27 * a6) * v33;
    v40 = (float)(v28 * a6) * v33;
    v41 = (float)((float)v29[2] * a6) * v34;
    v42 = (float)((float)v29[3] * a6) * v34;
    v43 = 1.0 - v31;
    v44 = 1.0 - v32;
    v45 = 1.0 - v33;
    v46 = 1.0 - v34;
    v47 = v41 + (float)((float)((float)*v29 * a6) * v46);
    v48 = v42 + (float)((float)((float)v29[1] * a6) * v46);
    --a2;
    *v6 = v35 + (float)((float)(v10 * a6) * v43);
    v6[1] = v36 + (float)((float)(v11 * a6) * v43);
    v6[2] = v37 + (float)((float)(v17 * a6) * v44);
    v6[3] = v38 + (float)((float)(v18 * a6) * v44);
    v6[4] = v39 + (float)((float)(v24 * a6) * v45);
    v6[5] = v40 + (float)((float)(v25 * a6) * v45);
    v6[6] = v47;
    v6[7] = v48;
    v6 += 8;
  }
  while ( a2 );
  *result = v6;
  *a4 = v7;
  return result;
}
