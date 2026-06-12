/*
 * func-name: _ZN5Agent24set_movement_dirf_clientERKf
 * func-address: 0xa7cc4
 * export-type: decompile
 * callers: 0xc6864
 * callees: 0x50ec0, 0x5113c
 */

float __fastcall Agent::set_movement_dirf_client(Agent *this, float *a2)
{
  float v3; // s0
  float v4; // s18
  bool v5; // fnf
  float v6; // r6
  float result; // r0
  float v8; // s0
  float v9; // s2
  float i; // s0

  v3 = *a2;
  v4 = *((float *)this + 8);
  v5 = *a2 < -3.1416;
  *((float *)this + 8) = *a2;
  if ( v5 )
  {
    do
      v3 = v3 + 6.2832;
    while ( v3 < -3.1416 );
    *((float *)this + 8) = v3;
  }
  if ( v3 > 3.1416 )
  {
    do
      v3 = v3 + -6.2832;
    while ( v3 > 3.1416 );
    *((float *)this + 8) = v3;
  }
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 1065353216;
  *((_DWORD *)this + 6) = 0;
  v6 = sinf(v3);
  result = cosf(v3);
  v8 = *((float *)this + 4);
  v9 = *((float *)this + 5);
  *((float *)this + 4) = (float)(result * v8) - (float)(v6 * v9);
  *((float *)this + 5) = (float)(v6 * v8) + (float)(result * v9);
  for ( i = v4 - *((float *)this + 8); i > 3.1416; i = i + -6.2832 )
    ;
  for ( ; i < -3.1416; i = i + 6.2832 )
    ;
  *((float *)this + 28) = i + *((float *)this + 28);
  return result;
}
