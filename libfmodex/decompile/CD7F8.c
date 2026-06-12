/*
 * func-name: Pole_Zero_Filter_Phase
 * func-address: 0xcd7f8
 * export-type: decompile
 * callers: 0x12998
 * callees: 0x12ea8
 */

int __fastcall Pole_Zero_Filter_Phase(int a1, int a2, int a3, int a4, float *a5, float *a6, __int16 a7)
{
  float v11; // s18
  float v12; // s19
  float v13; // s17
  float v14; // s16
  float v15; // s19
  int v16; // r3
  int v17; // r12
  int v18; // r0
  int v19; // r8
  int v20; // r10
  int v21; // r2
  unsigned int v22; // r1
  float v23; // s15
  float v24; // s17
  float v25; // s14
  float v26; // s15

  v11 = a5[1];
  v12 = *a5;
  v13 = *a6;
  v14 = a6[1];
  if ( (a7 & 1) != 0 )
    _assert2();
  if ( a7 )
  {
    v15 = -v12;
    v16 = 0;
    v17 = a1 + 4 * a2;
    v18 = a3 + 4 * a4;
    v19 = 8 * a2;
    v20 = 8 * a4;
    v21 = 0;
    v22 = 0;
    do
    {
      v22 += 2;
      v23 = v14 + (float)(v13 * v15);
      v24 = *(float *)(v21 + a1);
      v25 = *(float *)(v17 + v21);
      v21 += v19;
      v26 = v23 + (float)(v24 * v11);
      *(float *)(v16 + a3) = v26;
      v13 = (float)(v24 + (float)(v25 * v11)) + (float)(v26 * v15);
      v14 = v25;
      *(float *)(v18 + v16) = v13;
      v16 += v20;
    }
    while ( v22 < a7 );
  }
  a6[1] = v14;
  *a6 = v13;
  return 0;
}
