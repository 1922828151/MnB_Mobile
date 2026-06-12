/*
 * func-name: sin
 * func-address: 0x12c08
 * export-type: decompile
 * callers: 0x192b8, 0x5b730, 0x5bcb0, 0x67848, 0x82240, 0x877cc, 0x87d94, 0x93d48, 0xa14ec, 0xbe660, 0xc1318
 * callees: none
 */

// attributes: thunk
double sin(double x)
{
  return __imp_sin(x);
}
