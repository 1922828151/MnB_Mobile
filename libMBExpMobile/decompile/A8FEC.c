/*
 * func-name: _ZN5Agent21set_hit_points_clientERKi
 * func-address: 0xa8fec
 * export-type: decompile
 * callers: 0xc6864
 * callees: 0x5173c
 */

char *__fastcall Agent::set_hit_points_client(Agent *this, const int *a2)
{
  float v3; // s16
  int v4; // s0
  char *result; // r0

  v3 = (float)*a2;
  v4 = (int)ceilf(v3);
  *((float *)this + 5926) = v3;
  result = (char *)this + 23708;
  *((_DWORD *)this + 5927) = v4;
  return result;
}
