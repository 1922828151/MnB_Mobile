/*
 * func-name: sub_83BF4
 * func-address: 0x83bf4
 * export-type: decompile
 * callers: 0x83e40
 * callees: none
 */

int __fastcall sub_83BF4(
        int a1,
        float a2,
        float a3,
        float a4,
        float a5,
        float a6,
        float a7,
        float *a8,
        float a9,
        float *a10)
{
  int result; // r0
  float v11; // s8
  float v12; // s5
  float v13; // s14
  float v14; // s13

  result = 0;
  v11 = (float)(a9 * a9) * a7;
  v12 = (float)(a9 * a9) * a4;
  v13 = (float)((float)((float)(a9 * a3) + (float)(a9 * a3)) + a2) + (float)(v12 * 4.0);
  v14 = 1.0 / (float)((float)((float)((float)(a9 * a6) + (float)(a9 * a6)) + a5) + (float)(v11 * 4.0));
  *a8 = (float)(v13 * *a8) * v14;
  *a10 = v14 * (float)((float)(a5 + a5) + (float)(v11 * -8.0));
  a10[1] = v14 * (float)((float)(a5 + (float)((float)(a9 * a6) * -2.0)) + (float)(v11 * 4.0));
  a10[3] = (float)((float)(a2 + (float)((float)(a9 * a3) * -2.0)) + (float)(v12 * 4.0)) / v13;
  a10[2] = (float)((float)(a2 + a2) + (float)(v12 * -8.0)) / v13;
  return result;
}
