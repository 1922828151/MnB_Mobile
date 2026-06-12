/*
 * func-name: _ZN17rglDynamic_entity12apply_torqueERK7rglVec3
 * func-address: 0x207850
 * export-type: decompile
 * callers: none
 * callees: none
 */

float *__fastcall rglDynamic_entity::apply_torque(float *result, float *a2)
{
  result[91] = *a2 + result[91];
  result[92] = a2[1] + result[92];
  result[93] = a2[2] + result[93];
  return result;
}
