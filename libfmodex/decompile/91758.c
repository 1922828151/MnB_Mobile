/*
 * func-name: sub_91758
 * func-address: 0x91758
 * export-type: decompile
 * callers: 0x92034, 0x92a00
 * callees: 0x916d0
 */

int __fastcall sub_91758(int a1, int a2)
{
  float v2; // s15
  int v3; // s14
  float v4; // s14
  int v5; // r1
  int v6; // r2

  v2 = *(float *)(a2 + 20);
  v3 = 0;
  if ( v2 < 0.0 || (v3 = 1050253722, v2 > 0.3) )
  {
    v2 = *(float *)&v3;
    *(_DWORD *)(a2 + 20) = v3;
  }
  v4 = (float)*(int *)(a1 + 1880);
  v5 = *(_DWORD *)(a1 + 1752);
  *(float *)(v5 + 20) = v2;
  *(float *)(a1 + 1388) = v2;
  v6 = (int)(float)(v4 * *(float *)(v5 + 20));
  if ( !v6 )
    v6 = 1;
  *(_DWORD *)(a1 + 1424) = v6;
  sub_916D0(a1, v5);
  return 0;
}
