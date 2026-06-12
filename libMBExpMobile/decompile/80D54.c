/*
 * func-name: _Z22get_rotational_nearestRKfS0_S0_
 * func-address: 0x80d54
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall get_rotational_nearest(const float *a1, const float *a2, const float *a3)
{
  float v3; // s0
  float v4; // s2

  v3 = fabsf(*a2 - *a1);
  if ( v3 > 3.1416 )
    v3 = 6.2832 - v3;
  v4 = fabsf(*a3 - *a1);
  if ( v4 > 3.1416 )
    v4 = 6.2832 - v4;
  if ( v4 > v3 )
    a3 = a2;
  return *(_DWORD *)a3;
}
