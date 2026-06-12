/*
 * func-name: sub_C53EC
 * func-address: 0xc53ec
 * export-type: decompile
 * callers: 0xc5c58
 * callees: 0x129b0
 */

double __fastcall sub_C53EC(int a1)
{
  double v1; // d7

  v1 = (double)(a1 & 0x1FFFFF);
  if ( a1 < 0 )
    v1 = -v1;
  return ldexp(v1, (((unsigned int)a1 >> 21) & 0x3FF) - 788);
}
