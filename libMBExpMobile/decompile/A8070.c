/*
 * func-name: _ZN5Agent20set_look_dirf_clientERKf
 * func-address: 0xa8070
 * export-type: decompile
 * callers: 0xc6864
 * callees: 0xa7df4
 */

float __fastcall Agent::set_look_dirf_client(Agent *this, float *a2)
{
  float *v3; // r5
  float v4; // s16
  float result; // r0
  float i; // s0

  v3 = (float *)((char *)this + 24196);
  v4 = *((float *)this + 6049);
  result = Control_rec::set_look_dirf((Agent *)((char *)this + 24196), *a2);
  for ( i = v4 - *v3; i > 3.1416; i = i + -6.2832 )
    ;
  for ( ; i < -3.1416; i = i + 6.2832 )
    ;
  *((float *)this + 29) = i + *((float *)this + 29);
  return result;
}
