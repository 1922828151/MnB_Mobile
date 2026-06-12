/*
 * func-name: _ZN9rglEntity10set_radiusERKfb
 * func-address: 0x1d93e4
 * export-type: decompile
 * callers: none
 * callees: none
 */

float *__fastcall rglEntity::set_radius(float *this, float *a2, int a3)
{
  float v3; // s0
  float v4; // s2
  float v5; // s4
  float v6; // s6

  v3 = *a2;
  this[60] = *a2;
  if ( a3 == 1 )
  {
    v4 = this[56];
    v5 = this[57];
    v6 = this[58];
    this[52] = v3 + v4;
    this[53] = v3 + v5;
    this[54] = v3 + v6;
    this[48] = v4 - v3;
    this[49] = v5 - v3;
    this[50] = v6 - v3;
  }
  return this;
}
