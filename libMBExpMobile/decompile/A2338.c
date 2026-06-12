/*
 * func-name: _ZN5Agent14set_hit_pointsERKf
 * func-address: 0xa2338
 * export-type: decompile
 * callers: 0xf6120, 0x108468, 0x1555e0, 0x2c0464, 0x2e4338
 * callees: 0x5173c
 */

char *__fastcall Agent::set_hit_points(Agent *this, float *a2)
{
  int v2; // s16
  int v4; // s0
  char *result; // r0

  v2 = *(_DWORD *)a2;
  v4 = (int)ceilf(*a2);
  *((_DWORD *)this + 5926) = v2;
  result = (char *)this + 23708;
  *((_DWORD *)this + 5927) = v4;
  return result;
}
