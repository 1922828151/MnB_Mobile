/*
 * func-name: sub_20884
 * func-address: 0x20884
 * export-type: decompile
 * callers: 0x9ec58
 * callees: none
 */

int __fastcall sub_20884(int a1, float a2, float a3)
{
  float v3; // s14
  float v4; // s13

  v3 = 1.0;
  v4 = a2;
  if ( a2 > 1.0 )
    v4 = 1.0;
  if ( a3 <= 1.0 )
    v3 = a3;
  if ( v4 < 0.0 )
    v4 = 0.0;
  if ( v3 < 0.0 )
    v3 = 0.0;
  *(float *)(a1 + 72) = v4;
  *(float *)(a1 + 76) = v3;
  return sub_207A0(a1);
}
