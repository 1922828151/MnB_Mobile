/*
 * func-name: sprintf
 * func-address: 0x51bb0
 * export-type: decompile
 * callers: 0xc4750, 0xc483c, 0xc4928, 0x20e888, 0x2710cc, 0x29f534, 0x2a5000, 0x2c3f78, 0x308d3c, 0x348d80, 0x3957e4, 0x3994e4
 * callees: none
 */

// attributes: thunk
int sprintf(char *s, const char *format, ...)
{
  return __imp_sprintf(s, format);
}
