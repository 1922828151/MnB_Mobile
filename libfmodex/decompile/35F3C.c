/*
 * func-name: sub_35F3C
 * func-address: 0x35f3c
 * export-type: decompile
 * callers: 0x33038
 * callees: none
 */

int __fastcall sub_35F3C(int a1, float a2, float a3)
{
  if ( a2 < 0.0 || a3 < 0.0 || a2 > a3 )
    return 37;
  *(float *)(a1 + 108) = a3;
  *(float *)(a1 + 104) = a2;
  return 0;
}
