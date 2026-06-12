/*
 * func-name: sub_27FB4
 * func-address: 0x27fb4
 * export-type: decompile
 * callers: 0x28628, 0x28874
 * callees: none
 */

float *__fastcall sub_27FB4(float *result, float *a2, float *a3)
{
  float v3; // s12
  float v4; // s14
  float v5; // s13

  v3 = a2[1];
  v4 = a2[2];
  *a3 = (float)((float)(*a2 * *result) + (float)(v3 * result[1])) + (float)(v4 * result[2]);
  v5 = *a2;
  a3[1] = (float)((float)(*a2 * result[4]) + (float)(v3 * result[5])) + (float)(v4 * result[6]);
  a3[2] = (float)((float)(v5 * result[8]) + (float)(a2[1] * result[9])) + (float)(v4 * result[10]);
  return result;
}
