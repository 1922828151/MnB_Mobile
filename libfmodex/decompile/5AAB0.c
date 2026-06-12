/*
 * func-name: sub_5AAB0
 * func-address: 0x5aab0
 * export-type: decompile
 * callers: 0x5ad00, 0x5cb18, 0x5d888
 * callees: none
 */

int __fastcall sub_5AAB0(int a1)
{
  unsigned int v2; // s12
  int v3; // s13
  unsigned int v4; // r1
  float v5; // s14
  float v6; // r12
  float v7; // s15
  unsigned int v8; // r2
  int result; // r0
  float v10; // s15
  float v11; // s14

  v2 = *(_DWORD *)(a1 + 12748);
  v3 = *(_DWORD *)(*(_DWORD *)(a1 + 32) + 264);
  v4 = *(_DWORD *)(a1 + 12704);
  v5 = (float)*(int *)(a1 + 12728) * *(float *)(a1 + 12764);
  *(_DWORD *)(a1 + 12708) = 1065353216;
  v6 = (float)((float)v2 / v5) * 0.001;
  *(float *)(a1 + 12756) = v6;
  v7 = (float)((float)v3 * 0.001) * v6;
  v8 = (unsigned int)(float)(v7 + 0.5);
  *(_DWORD *)(a1 + 12700) = v8;
  if ( v8 < v4 )
  {
    v8 = v4;
    *(_DWORD *)(a1 + 12700) = v4;
  }
  result = 0;
  v10 = (float)v8 / v7;
  v11 = v10 * *(float *)(a1 + 12756);
  *(float *)(a1 + 12708) = v10;
  *(float *)(a1 + 12756) = v11;
  return result;
}
