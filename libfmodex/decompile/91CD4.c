/*
 * func-name: sub_91CD4
 * func-address: 0x91cd4
 * export-type: decompile
 * callers: 0x92034, 0x92a00
 * callees: 0x91a4c, 0x91c1c
 */

int __fastcall sub_91CD4(int a1, int a2)
{
  int v2; // s14
  float v3; // s15
  int v5; // r1

  v2 = 1101004800;
  v3 = *(float *)(a2 + 40);
  if ( v3 < 20.0 || (v2 = 1184645120, v3 > 20000.0) )
  {
    v3 = *(float *)&v2;
    *(_DWORD *)(a2 + 40) = v2;
  }
  v5 = *(_DWORD *)(a1 + 1752);
  *(float *)(v5 + 40) = v3;
  sub_91C1C(a1, v5);
  sub_91A4C((float *)a1, *(float **)(a1 + 1752));
  return 0;
}
