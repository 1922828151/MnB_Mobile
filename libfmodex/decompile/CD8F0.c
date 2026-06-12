/*
 * func-name: Pole_Zero_Filter
 * func-address: 0xcd8f0
 * export-type: decompile
 * callers: 0x1268c
 * callees: 0x12ea8
 */

int __fastcall Pole_Zero_Filter(int a1, int a2, int a3, int a4, float *a5, float *a6, __int16 a7)
{
  float v11; // s19
  float v12; // s20
  float v13; // s17
  float v14; // s16
  float v15; // s18
  float v16; // s20
  int v17; // r3
  int v18; // r12
  int v19; // r0
  int v20; // r8
  int v21; // r10
  int v22; // r2
  unsigned int v23; // r1
  float v24; // s15
  float v25; // s13
  float v26; // s14
  float v27; // s14

  v11 = a5[2];
  v12 = *a5;
  v13 = *a6;
  v14 = a6[1];
  v15 = a5[1];
  if ( (a7 & 1) != 0 )
    _assert2();
  if ( a7 )
  {
    v16 = -v12;
    v17 = 0;
    v18 = a1 + 4 * a2;
    v19 = a3 + 4 * a4;
    v20 = 8 * a2;
    v21 = 8 * a4;
    v22 = 0;
    v23 = 0;
    do
    {
      v24 = *(float *)(v18 + v22);
      v25 = *(float *)(v22 + a1);
      v23 += 2;
      v22 += v20;
      v26 = (float)(v14 * v11) + (float)(v13 * v16);
      v14 = v24;
      v27 = v26 + (float)(v25 * v15);
      *(float *)(v17 + a3) = v27;
      v13 = (float)((float)(v24 * v15) + (float)(v25 * v11)) + (float)(v27 * v16);
      *(float *)(v19 + v17) = v13;
      v17 += v21;
    }
    while ( v23 < a7 );
  }
  a6[1] = v14;
  *a6 = v13;
  return 0;
}
