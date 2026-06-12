/*
 * func-name: sub_2D2EC
 * func-address: 0x2d2ec
 * export-type: decompile
 * callers: 0x278b0, 0x28628
 * callees: 0x2cd64
 */

int __fastcall sub_2D2EC(int *a1, int a2, int a3, float *a4, float *a5)
{
  int v5; // r12
  float v9; // r0
  float v10; // r1
  float v11; // r2
  _DWORD v12[2]; // [sp+14h] [bp-1Ch] BYREF
  unsigned __int8 v13; // [sp+1Ch] [bp-14h]

  v5 = *a1;
  if ( !*a1 )
    return 1;
  v9 = *a5;
  v10 = a5[1];
  v11 = a5[2];
  v13 = 0;
  v12[0] = a2;
  v12[1] = a3;
  sub_2CD64(v5, *a4, a4[1], a4[2], v9, v10, v11, (int)v12);
  return v13 ^ 1;
}
