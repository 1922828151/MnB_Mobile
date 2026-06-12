/*
 * func-name: sub_916D0
 * func-address: 0x916d0
 * export-type: decompile
 * callers: 0x91758, 0x92034, 0x92a00
 * callees: 0x9ba6c
 */

int __fastcall sub_916D0(int a1, int a2)
{
  float v2; // s15
  int v3; // s14
  int v4; // r3
  int v5; // s13
  int v6; // s14

  v2 = *(float *)(a2 + 28);
  v3 = 0;
  if ( v2 < 0.0 || (v3 = 1036831949, v2 > 0.1) )
  {
    v2 = *(float *)&v3;
    *(_DWORD *)(a2 + 28) = v3;
  }
  v4 = *(_DWORD *)(a1 + 1752);
  *(float *)&v5 = v2 + *(float *)(v4 + 20);
  v6 = *(_DWORD *)(a1 + 1880);
  *(float *)(v4 + 28) = v2;
  sub_9BA6C(a1 + 296, v5, 1016672446, 1067785912, (float)v6);
  return 0;
}
