/*
 * func-name: setlocale
 * func-address: 0x50e48
 * export-type: decompile
 * callers: 0x3564f4, 0x36540c, 0x365550, 0x365698, 0x39cf2c, 0x39d3a0
 * callees: none
 */

// attributes: thunk
char *setlocale(int category, const char *locale)
{
  return __imp_setlocale(category, locale);
}
