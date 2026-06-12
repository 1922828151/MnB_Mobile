/*
 * func-name: _ZN5Agent21set_look_dir_z_serverERKf
 * func-address: 0x90b20
 * export-type: decompile
 * callers: 0x221dc4
 * callees: 0x516b8
 */

float __fastcall Agent::set_look_dir_z_server(Agent *this, float *a2)
{
  int v2; // s2
  float v3; // s0
  int *v4; // r7
  bool v5; // fnf
  float *v6; // r5
  float *v7; // r6
  float v8; // r4
  float result; // r0
  float v10; // s0

  v2 = -1082147209;
  v3 = *a2;
  v4 = (int *)((char *)this + 24208);
  v5 = *a2 < -0.999;
  *((float *)this + 6052) = *a2;
  if ( !v5 )
  {
    if ( v3 >= 0.999 )
      v3 = 0.999;
    v2 = LODWORD(v3);
  }
  v6 = (float *)((char *)this + 24204);
  v7 = (float *)((char *)this + 24200);
  *v4 = v2;
  v8 = sqrtf(
         (float)(*((float *)this + 6050) * *((float *)this + 6050))
       + (float)(*((float *)this + 6051) * *((float *)this + 6051)));
  result = sqrtf(1.0 - (float)(*(float *)v4 * *(float *)v4));
  v10 = result;
  if ( v8 < (float)(result + -0.0000001) || v8 > (float)(result + 0.0000001) )
  {
    if ( v8 <= 0.000000001 )
    {
      result = 0.0;
      *v7 = 0.0;
    }
    else
    {
      *v7 = (float)(result / v8) * *v7;
      v10 = (float)(result / v8) * *v6;
    }
    *v6 = v10;
  }
  return result;
}
