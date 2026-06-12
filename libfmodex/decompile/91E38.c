/*
 * func-name: sub_91E38
 * func-address: 0x91e38
 * export-type: decompile
 * callers: 0x91f48
 * callees: 0x120b0, 0x12bf0
 */

int __fastcall sub_91E38(int a1, float a2, float a3, float a4, float *a5, float *a6, float *a7, float *a8, float *a9)
{
  float v11; // s18
  float v12; // s15
  int result; // r0
  float v14; // s13

  v11 = exp((float)(a2 * 0.057565));
  v12 = tan((float)((float)(a3 * 3.1416) / a4));
  result = 0;
  v14 = 1.0 / (float)((float)((float)((float)(v12 / v11) + 1.4142) * (float)(v12 / v11)) + 1.0);
  *a5 = v14 * (float)((float)((float)(v12 + 1.4142) * v12) + 1.0);
  *a6 = (float)((float)((float)(v12 * v12) + -1.0) + (float)((float)(v12 * v12) + -1.0)) * v14;
  *a7 = v14 * (float)((float)((float)(v12 + -1.4142) * v12) + 1.0);
  *a8 = (float)((float)((float)((float)(v12 / v11) * (float)(v12 / v11)) + -1.0) * -2.0) * v14;
  *a9 = (float)((float)((float)(1.4142 - (float)(v12 / v11)) * (float)(v12 / v11)) + -1.0) * v14;
  return result;
}
