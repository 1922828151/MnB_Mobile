/*
 * func-name: sub_91588
 * func-address: 0x91588
 * export-type: decompile
 * callers: 0x92034, 0x92a00
 * callees: 0x120b0, 0x12da0, 0x12f68
 */

int __fastcall sub_91588(int a1, int a2)
{
  float v2; // s15
  int v3; // s14
  double v5; // d8
  float v6; // s15
  float v7; // s15
  float v8; // s15
  int result; // r0

  v2 = *(float *)(a2 + 32);
  v3 = 0;
  if ( v2 < 0.0 || (v3 = 1120403456, v2 > 100.0) )
  {
    v2 = *(float *)&v3;
    *(_DWORD *)(a2 + 32) = v3;
  }
  *(float *)(*(_DWORD *)(a1 + 1752) + 32) = v2;
  v5 = (float)(*(float *)(a2 + 32) * 0.007854);
  v6 = tan(v5);
  *(float *)(a1 + 932) = v6;
  v7 = cos(v5);
  v8 = pow(v7, (double)*(int *)(a1 + 1748));
  result = 0;
  *(float *)(a1 + 992) = v8;
  return result;
}
