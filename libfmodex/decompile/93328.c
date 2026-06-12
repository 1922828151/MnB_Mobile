/*
 * func-name: sub_93328
 * func-address: 0x93328
 * export-type: decompile
 * callers: 0x93ed8, 0x9400c
 * callees: none
 */

float *__fastcall sub_93328(float *result)
{
  float v1; // s15
  float v2; // s14
  float v3; // s10
  float v4; // s14
  float v5; // s12
  float v6; // s13
  float v7; // s15
  float v8; // s10
  float v9; // s11
  float v10; // s12
  float v11; // s15

  v1 = (float)(result[80] * 0.5) + 0.5;
  v2 = result[82];
  v3 = v1 + (float)((float)(1.0 - v1) * v2);
  v4 = (float)(1.0 - v2) * v1;
  v5 = v1 - v4;
  v6 = v3;
  v7 = v3 - v1;
  v8 = 1.0 - v3;
  v9 = 1.0 - result[84];
  if ( v5 > v4 )
    v5 = v4;
  if ( v7 > v8 )
    v7 = v8;
  v10 = v5 * v9;
  v11 = v7 * v9;
  result[92] = v10 + v4;
  result[94] = v11 + v6;
  result[91] = v4 - v10;
  result[93] = v6 - v11;
  return result;
}
