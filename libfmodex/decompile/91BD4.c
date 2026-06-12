/*
 * func-name: sub_91BD4
 * func-address: 0x91bd4
 * export-type: decompile
 * callers: 0x92034, 0x92a00
 * callees: none
 */

int __fastcall sub_91BD4(int a1, float *a2)
{
  int v2; // s14
  float v3; // s15

  v2 = 1036831949;
  v3 = a2[3];
  if ( v3 < 0.1 || (v2 = 0x40000000, v3 > 2.0) )
  {
    v3 = *(float *)&v2;
    *((_DWORD *)a2 + 3) = v2;
  }
  *(float *)(*(_DWORD *)(a1 + 1752) + 12) = v3;
  return sub_91A4C((float *)a1, a2);
}
