/*
 * func-name: _Z24rgl_quaternion_from_mat3R13rglQuaternionRK7rglMat3
 * func-address: 0x10cc90
 * export-type: decompile
 * callers: 0xf43e4, 0x209b6c
 * callees: 0x516b8
 */

float __fastcall rgl_quaternion_from_mat3(int a1, float *a2)
{
  float v4; // s4
  float v5; // s0
  float v6; // s6
  float result; // r0
  int v8; // r2
  int v9; // r6
  int v10; // r4
  int v11; // r7
  float v12; // r0
  float v13; // s0
  int v14; // lr
  _DWORD v15[3]; // [sp+0h] [bp-28h]
  float v16; // [sp+Ch] [bp-1Ch]

  v4 = a2[5];
  v5 = a2[10];
  v6 = (float)(*a2 + v4) + v5;
  if ( v6 <= 0.0 )
  {
    v8 = 0;
    v9 = 0;
    if ( v4 > *a2 )
    {
      v8 = 5;
      v9 = 1;
    }
    if ( v5 > a2[v8] )
      v9 = 2;
    v10 = dword_3A54F0[v9];
    v11 = dword_3A54F0[v10];
    v12 = sqrtf((float)(a2[v9 | (4 * v9)] - (float)(a2[5 * v10] + a2[5 * v11])) + 1.0);
    v13 = v12;
    v14 = 4 * v9;
    *(float *)&v15[v9] = v12 * 0.5;
    if ( v12 != 0.0 )
      v13 = 0.5 / v12;
    v16 = v13 * (float)(a2[4 * v10 + v11] - a2[4 * v11 + v10]);
    *(float *)&v15[v10] = v13 * (float)(a2[v14 + v10] + a2[(4 * v10) | v9]);
    *(float *)&v15[v11] = v13 * (float)(a2[v14 + v11] + a2[(4 * v11) | v9]);
    *(_DWORD *)(a1 + 4) = v15[0];
    *(_DWORD *)(a1 + 8) = v15[1];
    *(_DWORD *)(a1 + 12) = v15[2];
    result = v16;
    *(float *)a1 = v16;
  }
  else
  {
    result = sqrtf(v6 + 1.0);
    *(float *)a1 = result * 0.5;
    *(float *)(a1 + 4) = (float)(0.5 / result) * (float)(a2[6] - a2[9]);
    *(float *)(a1 + 8) = (float)(0.5 / result) * (float)(a2[8] - a2[2]);
    *(float *)(a1 + 12) = (float)(0.5 / result) * (float)(a2[1] - a2[4]);
  }
  return result;
}
