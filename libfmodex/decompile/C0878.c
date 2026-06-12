/*
 * func-name: sub_C0878
 * func-address: 0xc0878
 * export-type: decompile
 * callers: 0xc08b4
 * callees: 0x129b0
 */

int __fastcall sub_C0878(int a1)
{
  double v1; // d7
  float v2; // s15

  v1 = (double)(a1 & 0x1FFFFF);
  if ( a1 < 0 )
    v1 = -v1;
  v2 = ldexp(v1, (((unsigned int)a1 >> 21) & 0x3FF) - 788);
  return LODWORD(v2);
}
