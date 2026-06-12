/*
 * func-name: tan
 * func-address: 0x120b0
 * export-type: decompile
 * callers: 0x67848, 0x83dd4, 0x91588, 0x91e38
 * callees: none
 */

// attributes: thunk
double tan(double x)
{
  return __imp_tan(x);
}
