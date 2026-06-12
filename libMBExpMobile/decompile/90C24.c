/*
 * func-name: _ZN5Agent20set_look_dirf_serverERKf
 * func-address: 0x90c24
 * export-type: decompile
 * callers: 0x221dc4
 * callees: 0xa7df4
 */

int __fastcall Agent::set_look_dirf_server(Agent *this, float *a2)
{
  Control_rec *v3; // r0
  float i; // s0

  v3 = (Agent *)((char *)this + 24196);
  for ( i = *(float *)v3 - *a2; i > 3.1416; i = i + -6.2832 )
    ;
  for ( ; i < -3.1416; i = i + 6.2832 )
    ;
  *((float *)this + 29) = i + *((float *)this + 29);
  return Control_rec::set_look_dirf(v3, *a2);
}
