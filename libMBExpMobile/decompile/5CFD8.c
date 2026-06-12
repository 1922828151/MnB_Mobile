/*
 * func-name: _Z23get_move_look_angle_difRK7rglVec2S1_
 * func-address: 0x5cfd8
 * export-type: decompile
 * callers: 0x2da320
 * callees: 0x516b8, 0x51cac
 */

float __fastcall get_move_look_angle_dif(float *a1, float *a2)
{
  float v2; // s2
  float v3; // s6
  float v4; // s18
  float v5; // s16
  float v6; // r0
  float v7; // s0
  float v8; // s2

  v2 = a2[1];
  v3 = a1[1];
  v4 = (float)(*a2 * *a1) + (float)(v3 * v2);
  v5 = (float)(v3 * *a2) - (float)(*a1 * v2);
  v6 = sqrtf((float)(v5 * v5) + (float)(v4 * v4));
  if ( v6 <= 0.0 )
  {
    v7 = 1.0;
    v8 = 0.0;
  }
  else
  {
    v7 = v4 / v6;
    v8 = v5 / v6;
  }
  return atan2f(COERCE_FLOAT(LODWORD(v8) ^ 0x80000000), v7);
}
