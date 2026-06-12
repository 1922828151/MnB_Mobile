/*
 * func-name: sub_C871C
 * func-address: 0xc871c
 * export-type: decompile
 * callers: 0xc87a0
 * callees: none
 */

float *__fastcall sub_C871C(float *result)
{
  float v1; // s6
  float v2; // s9
  float v3; // s4
  float v4; // s5
  float v5; // s11
  float v6; // s10
  float v7; // s7
  float v8; // s12
  float v9; // s15
  float v10; // s13
  float v11; // s10
  float v12; // s9
  float v13; // s8
  float v14; // s14
  float v15; // s12

  v1 = result[5];
  v2 = result[6];
  v3 = result[2];
  v4 = result[4];
  v5 = v2 - v3;
  v6 = result[1];
  v7 = result[7];
  v8 = result[3];
  v9 = v6 + v1;
  v10 = v4 - *result;
  v11 = v1 - v6;
  v12 = v3 + v2;
  v13 = v4 + *result;
  v14 = v8 + v7;
  v15 = v7 - v8;
  result[4] = v12 - v13;
  result[2] = v5 - v11;
  result[1] = v15 - v10;
  result[6] = v13 + v12;
  result[5] = v14 - v9;
  *result = v11 + v5;
  result[3] = v15 + v10;
  result[7] = v14 + v9;
  return result;
}
