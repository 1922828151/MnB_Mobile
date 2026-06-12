/*
 * func-name: exp
 * func-address: 0x12bf0
 * export-type: decompile
 * callers: 0x30b30, 0x30d88, 0x30f88, 0x79b90, 0x91e38
 * callees: none
 */

// attributes: thunk
double exp(double x)
{
  return __imp_exp(x);
}
