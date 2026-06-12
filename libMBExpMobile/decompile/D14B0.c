/*
 * func-name: _ZNK7Missile16get_velocity_vecEv
 * func-address: 0xd14b0
 * export-type: decompile
 * callers: 0xeafb4, 0xf8ac0
 * callees: none
 */

float *__fastcall Missile::get_velocity_vec(float *this, int a2)
{
  int v2; // r3
  int v3; // r2
  int v4; // r1
  float *v5; // r3
  float *v6; // r1
  float v7; // s2
  float v8; // s4

  v2 = *(_DWORD *)(a2 + 16);
  v3 = *(_DWORD *)(a2 + 20);
  v4 = a2 + 220;
  v5 = (float *)(v4 + 16 * v2);
  v6 = (float *)(v4 + 16 * v3);
  v7 = (float)(v6[1] - v5[1]) * 50.0;
  v8 = (float)(v6[2] - v5[2]) * 50.0;
  *this = (float)(*v6 - *v5) * 50.0;
  this[1] = v7;
  this[2] = v8;
  return this;
}
