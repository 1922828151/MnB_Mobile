/*
 * func-name: sub_28028
 * func-address: 0x28028
 * export-type: decompile
 * callers: 0x287b4, 0x29080, 0x29200
 * callees: none
 */

float *__fastcall sub_28028(float *result)
{
  float v1; // s13
  float v2; // s6
  float v3; // s5
  float v4; // s7
  float v5; // s4
  float v6; // s8
  float v7; // s14
  float v8; // s15
  float v9; // s9
  float v10; // s12
  float v11; // s11
  float v12; // s10

  v1 = result[32];
  v2 = result[27];
  v3 = result[26];
  v4 = result[22];
  v5 = result[25];
  v6 = result[23];
  v7 = result[33];
  v8 = result[31];
  v9 = result[24];
  result[55] = v2 / v1;
  v10 = (float)(v6 * v5) - (float)(v4 * v3);
  result[56] = v9 / v7;
  result[54] = v10 / v8;
  result[47] = v5 / v1;
  result[51] = v3 / v1;
  result[48] = v4 / v7;
  result[52] = v6 / v7;
  v11 = (float)(v4 * v2) - (float)(v9 * v5);
  v12 = (float)(v9 * v3) - (float)(v6 * v2);
  result[50] = v11 / v8;
  result[46] = v12 / v8;
  result[38] = v1 * v5;
  result[39] = v1 * v3;
  result[40] = v1 * v2;
  result[42] = v7 * v4;
  result[43] = v7 * v6;
  result[44] = v7 * v9;
  result[34] = v12 * v8;
  result[35] = v11 * v8;
  result[36] = v10 * v8;
  return result;
}
