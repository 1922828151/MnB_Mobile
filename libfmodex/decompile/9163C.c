/*
 * func-name: sub_9163C
 * func-address: 0x9163c
 * export-type: decompile
 * callers: 0x918f8, 0x92034, 0x92a00
 * callees: 0x12da0
 */

int __fastcall sub_9163C(int a1, int *a2)
{
  int v2; // r2
  int v4; // r12
  float v5; // s14
  int result; // r0

  v2 = a2[4];
  if ( v2 >= -10000 )
  {
    if ( v2 > 1000 )
    {
      v2 = 1000;
      a2[4] = 1000;
    }
  }
  else
  {
    a2[4] = -10000;
    v2 = -10000;
  }
  v4 = *a2;
  *(_DWORD *)(*(_DWORD *)(a1 + 1752) + 16) = v2;
  v5 = pow(10.0, (float)((float)(v4 + a2[4]) * 0.0005));
  result = 0;
  *(float *)(a1 + 952) = v5 * 0.35355;
  return result;
}
