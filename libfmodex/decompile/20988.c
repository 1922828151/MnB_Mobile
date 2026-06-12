/*
 * func-name: sub_20988
 * func-address: 0x20988
 * export-type: decompile
 * callers: 0x9ecc0
 * callees: none
 */

int __fastcall sub_20988(int a1, float a2)
{
  float v2; // s15

  v2 = 0.0;
  if ( a2 >= 0.0 )
    v2 = a2;
  *(float *)(a1 + 88) = v2;
  return sub_208D8(a1);
}
