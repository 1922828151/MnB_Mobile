/*
 * func-name: sub_83DD4
 * func-address: 0x83dd4
 * export-type: decompile
 * callers: 0x83e40
 * callees: 0x120b0
 */

int __fastcall sub_83DD4(int a1, int a2, float *a3, float *a4, float a5, float a6)
{
  float v8; // s15
  int result; // r0
  float v10; // s15

  v8 = tan((float)((float)(a5 * 3.1416) / a6));
  result = 0;
  v10 = (float)(a6 + a6) * v8;
  *a4 = *a4 / (float)(v10 * v10);
  *a3 = *a3 / v10;
  return result;
}
