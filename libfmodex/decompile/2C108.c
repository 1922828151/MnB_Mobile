/*
 * func-name: sub_2C108
 * func-address: 0x2c108
 * export-type: decompile
 * callers: 0x2c1d8, 0x2c3dc
 * callees: none
 */

float *__fastcall sub_2C108(float *result, float *a2, float *a3)
{
  float v3; // s5
  float v4; // s7
  float v5; // s6
  float v6; // s9
  float v7; // s8
  float v8; // s11
  float v9; // s10
  float v10; // s13
  float v11; // s12
  float v12; // s15
  float v13; // s14

  v3 = *result;
  v4 = result[1];
  v5 = a2[1];
  v6 = result[2];
  v7 = a2[2];
  v8 = result[3];
  v9 = a2[3];
  v10 = result[4];
  v11 = a2[4];
  v12 = result[5];
  v13 = a2[5];
  if ( *a2 <= *result )
    v3 = *a2;
  *a3 = v3;
  if ( v5 >= v4 )
    v4 = v5;
  a3[1] = v4;
  if ( v7 <= v6 )
    v6 = v7;
  a3[2] = v6;
  if ( v9 >= v8 )
    v8 = v9;
  a3[3] = v8;
  if ( v11 <= v10 )
    v10 = v11;
  if ( v13 >= v12 )
    v12 = v13;
  a3[4] = v10;
  a3[5] = v12;
  return result;
}
