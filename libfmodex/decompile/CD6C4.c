/*
 * func-name: Biquad_Filter
 * func-address: 0xcd6c4
 * export-type: decompile
 * callers: 0x12b24
 * callees: 0x12ea8
 */

int __fastcall Biquad_Filter(int a1, int a2, int a3, int a4, float *a5, float *a6, __int16 a7)
{
  float v11; // s22
  float v12; // s23
  float v13; // s18
  float v14; // s17
  float v15; // s19
  float v16; // s16
  float v17; // s24
  float v18; // s20
  float v19; // s21
  float v20; // s23
  int v21; // r3
  int v22; // r12
  int v23; // r0
  int v24; // r8
  int v25; // r10
  int v26; // r2
  unsigned int v27; // r1
  float v28; // s24
  float v29; // s12
  float v30; // s13
  float v31; // s15
  float v32; // s14

  v11 = a5[4];
  v12 = a5[1];
  v13 = a6[1];
  v14 = *a6;
  v15 = a6[3];
  v16 = a6[2];
  v17 = *a5;
  v18 = a5[2];
  v19 = a5[3];
  if ( (a7 & 1) != 0 )
    _assert2();
  if ( a7 )
  {
    v20 = -v12;
    v21 = 0;
    v22 = a1 + 4 * a2;
    v23 = a3 + 4 * a4;
    v24 = 8 * a2;
    v25 = 8 * a4;
    v26 = 0;
    v27 = 0;
    v28 = -v17;
    do
    {
      v29 = *(float *)(v22 + v26);
      v30 = *(float *)(v26 + a1);
      v27 += 2;
      v26 += v24;
      v31 = (float)((float)((float)((float)(v14 * v28) + (float)(v13 * v20)) + (float)(v16 * v19)) + (float)(v15 * v11))
          + (float)(v30 * v18);
      *(float *)(v21 + a3) = v31;
      v32 = (float)((float)((float)((float)(v16 * v11) + (float)(v14 * v20)) + (float)(v29 * v18)) + (float)(v30 * v19))
          + (float)(v31 * v28);
      v16 = v29;
      *(float *)(v23 + v21) = v32;
      v21 += v25;
      v15 = v30;
      v13 = v31;
      v14 = v32;
    }
    while ( v27 < a7 );
  }
  a6[2] = v16;
  a6[1] = v13;
  *a6 = v14;
  a6[3] = v15;
  return 0;
}
