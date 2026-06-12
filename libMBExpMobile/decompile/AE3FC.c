/*
 * func-name: _ZN9rglSphere8box_min_Ev
 * func-address: 0xae3fc
 * export-type: decompile
 * callers: none
 * callees: none
 */

float *__fastcall rglSphere::box_min_(float *this, float *a2)
{
  float v2; // s4
  float v3; // s0
  float v4; // s2

  v2 = a2[25];
  v3 = a2[22] - v2;
  v4 = a2[23] - v2;
  *this = a2[21] - v2;
  this[1] = v3;
  this[2] = v4;
  return this;
}
