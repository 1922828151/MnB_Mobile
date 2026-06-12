/*
 * func-name: _ZN17rglDynamic_entity11velocity_atERK7rglVec3
 * func-address: 0x20696c
 * export-type: decompile
 * callers: none
 * callees: none
 */

float *__fastcall rglDynamic_entity::velocity_at(float *result, float *a2, float *a3)
{
  float v3; // s2
  float v4; // s4
  float v5; // s10
  float v6; // s8
  float v7; // s1
  float v8; // s6
  float v9; // s14
  float v10; // s10
  float v11; // s4
  float v12; // s6
  float v13; // s0
  float v14; // s2
  float v15; // s4

  v3 = a3[1] - a2[35];
  v4 = *a3 - a2[34];
  v5 = a2[100];
  v6 = a3[2] - a2[36];
  v7 = a2[101];
  v8 = a2[99];
  v9 = v5 * v6;
  v10 = v4 * v5;
  v11 = (float)(v4 * v7) - (float)(v6 * v8);
  v12 = (float)(v3 * v8) - v10;
  v13 = a2[95] + (float)(v9 - (float)(v3 * v7));
  v14 = a2[96] + v11;
  v15 = v12 + a2[97];
  *result = v13;
  result[1] = v14;
  result[2] = v15;
  return result;
}
