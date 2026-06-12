/*
 * func-name: sub_3A9A4
 * func-address: 0x3a9a4
 * export-type: decompile
 * callers: 0xa3ef8
 * callees: none
 */

int __fastcall sub_3A9A4(float *a1, float a2, float a3, float a4)
{
  bool v5; // fnf
  int result; // r0

  v5 = a2 < 0.0;
  if ( v5 || a3 <= 0.0 || a4 < 0.0 )
    return 37;
  result = 0;
  a1[5420] = a2;
  a1[5419] = a4;
  a1[5418] = a3;
  return result;
}
