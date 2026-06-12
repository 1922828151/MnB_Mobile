/*
 * func-name: _ZN17rglDynamic_entity21apply_torque_force_atERK7rglVec3S2_
 * func-address: 0x207884
 * export-type: decompile
 * callers: none
 * callees: none
 */

float *__fastcall rglDynamic_entity::apply_torque_force_at(float *result, float *a2, float *a3)
{
  float v3; // s4
  float v4; // s14
  float v5; // s12
  float v6; // s8
  float v7; // s2
  float v8; // s3
  float v9; // s4
  float v10; // s1
  float v11; // s12

  v3 = a2[1] - result[35];
  v4 = a3[2];
  v5 = a2[2] - result[36];
  v6 = a3[1];
  v7 = *a2 - result[34];
  v8 = v3 * v4;
  v9 = v3 * *a3;
  v10 = v5 * v6;
  v11 = v5 * *a3;
  result[91] = (float)(v8 - v10) + result[91];
  result[92] = (float)(v11 - (float)(v7 * v4)) + result[92];
  result[93] = (float)((float)(v7 * v6) - v9) + result[93];
  return result;
}
