/*
 * func-name: sub_91C1C
 * func-address: 0x91c1c
 * export-type: decompile
 * callers: 0x91cd4, 0x92034, 0x92a00
 * callees: 0x12da0, 0x9195c
 */

int __fastcall sub_91C1C(int a1, int a2)
{
  int v2; // r3
  bool v3; // cc
  float v6; // s15
  int result; // r0
  float v8; // [sp+Ch] [bp-14h] BYREF

  v2 = *(_DWORD *)(a2 + 4);
  v3 = v2 < -10000;
  if ( v2 < -10000 )
  {
    *(_DWORD *)(a2 + 4) = -10000;
    v2 = -10000;
  }
  if ( !v3 && v2 > 0 )
  {
    v2 = 0;
    *(_DWORD *)(a2 + 4) = 0;
  }
  *(_DWORD *)(*(_DWORD *)(a1 + 1752) + 4) = v2;
  v6 = pow(10.0, (float)((float)*(int *)(a2 + 4) * 0.00025));
  result = sub_9195C(a1, v6, *(float *)(a2 + 40), (float)*(int *)(a1 + 1880), &v8);
  *(float *)(a1 + 312) = 1.0 - v8;
  return result;
}
