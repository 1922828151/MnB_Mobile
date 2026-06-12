/*
 * func-name: ldexp
 * func-address: 0x129b0
 * export-type: decompile
 * callers: 0x4b778, 0xc0878, 0xc53ec
 * callees: none
 */

// attributes: thunk
double ldexp(double x, int exponent)
{
  return __imp_ldexp(x, exponent);
}
