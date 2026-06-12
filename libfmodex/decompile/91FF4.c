/*
 * func-name: sub_91FF4
 * func-address: 0x91ff4
 * export-type: decompile
 * callers: 0x92034, 0x92a00
 * callees: 0x91f48
 */

int __fastcall sub_91FF4(int a1, int a2)
{
  int v2; // s14
  float v3; // s15

  v2 = 1101004800;
  v3 = *(float *)(a2 + 4);
  if ( v3 < 20.0 || (v2 = 1148846080, v3 > 1000.0) )
    *(_DWORD *)(a2 + 4) = v2;
  sub_91F48(a1, a2);
  return 0;
}
