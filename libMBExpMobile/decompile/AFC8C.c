/*
 * func-name: _ZN10rglCapsule8box_min_Ev
 * func-address: 0xafc8c
 * export-type: decompile
 * callers: none
 * callees: none
 */

float *__fastcall rglCapsule::box_min_(float *this, float *a2)
{
  float v2; // s6
  float v3; // s0
  float v4; // s2
  float v5; // s4

  v2 = a2[21];
  v3 = a2[22];
  v4 = a2[23];
  if ( a2[17] < v2 )
    v2 = a2[17];
  if ( a2[18] < v3 )
    v3 = a2[18];
  if ( a2[19] < v4 )
    v4 = a2[19];
  v5 = a2[33];
  *this = v2 - v5;
  this[1] = v3 - v5;
  this[2] = v4 - v5;
  return this;
}
