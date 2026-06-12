/*
 * func-name: _ZN10rglCapsule8box_max_Ev
 * func-address: 0xafce8
 * export-type: decompile
 * callers: 0xfa740
 * callees: none
 */

float *__fastcall rglCapsule::box_max_(float *this, float *a2)
{
  float v2; // s6
  float v3; // s0
  float v4; // s2
  float v5; // s4

  v2 = a2[21];
  v3 = a2[22];
  v4 = a2[23];
  if ( a2[17] > v2 )
    v2 = a2[17];
  if ( a2[18] > v3 )
    v3 = a2[18];
  if ( a2[19] > v4 )
    v4 = a2[19];
  v5 = a2[33];
  *this = v5 + v2;
  this[1] = v5 + v3;
  this[2] = v5 + v4;
  return this;
}
