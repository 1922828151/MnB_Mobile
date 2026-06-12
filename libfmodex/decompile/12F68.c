/*
 * func-name: cos
 * func-address: 0x12f68
 * export-type: decompile
 * callers: 0x192b8, 0x61d40, 0x67848, 0x78390, 0x7f780, 0x812c8, 0x82240, 0x87d94, 0x8a818, 0x91588, 0x9195c, 0xbe660
 * callees: none
 */

// attributes: thunk
double cos(double x)
{
  return __imp_cos(x);
}
