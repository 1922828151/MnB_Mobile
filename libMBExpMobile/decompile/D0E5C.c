/*
 * func-name: _ZN7Missile22get_trajectory_capsuleER10rglCapsuleRK7rglVec3
 * func-address: 0xd0e5c
 * export-type: decompile
 * callers: 0xfa740
 * callees: none
 */

int __fastcall Missile::get_trajectory_capsule(int a1, int a2, float *a3)
{
  int v3; // r3
  float v4; // s0
  float v5; // s2
  float v6; // s4
  float v7; // s8
  float v8; // s6
  float v9; // s0
  float v10; // s10
  __int64 v11; // d17

  v3 = *(_DWORD *)(a1 + 8264);
  if ( v3 < 0 )
    v4 = 0.8;
  else
    v4 = (float)*(int *)(item_kinds + 3120 * v3 + 3080) * 0.01;
  v5 = v4 * *a3;
  v6 = v4 * a3[1];
  v7 = *(float *)(a1 + 144);
  v8 = v4 * a3[2];
  v9 = *(float *)(a1 + 140);
  v10 = *(float *)(a1 + 148);
  v11 = *(_QWORD *)(a1 + 164);
  *(_QWORD *)(a2 + 68) = *(_QWORD *)(a1 + 156);
  *(_QWORD *)(a2 + 76) = v11;
  *(_DWORD *)(a2 + 132) = 1008981770;
  *(float *)(a2 + 84) = v5 + v9;
  *(float *)(a2 + 88) = v6 + v7;
  *(float *)(a2 + 92) = v8 + v10;
  return (*(int (__fastcall **)(int))(*(_DWORD *)a2 + 60))(a2);
}
