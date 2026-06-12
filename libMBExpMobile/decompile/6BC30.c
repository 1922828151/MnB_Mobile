/*
 * func-name: _ZNK5Agent14get_eye_heightEv
 * func-address: 0x6bc30
 * export-type: decompile
 * callers: 0x2294f4, 0x2b39f8, 0x2dd700, 0x2e4338
 * callees: none
 */

float __fastcall Agent::get_eye_height(Agent *this)
{
  int v2; // r1
  float *v3; // r0

  if ( *((_DWORD *)this + 10) )
    return 1.5;
  v2 = *((_DWORD *)this + 68);
  v3 = &flt_6BC60;
  if ( v2 == -1 )
    v3 = &flt_6BC64;
  return *v3;
}
