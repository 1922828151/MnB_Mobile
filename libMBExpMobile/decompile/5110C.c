/*
 * func-name: strtoll
 * func-address: 0x5110c
 * export-type: decompile
 * callers: 0x33f46c, 0x3410c0, 0x34f4f4, 0x34ff20
 * callees: none
 */

// attributes: thunk
__int64 strtoll(const char *nptr, char **endptr, int base)
{
  return __imp_strtoll(nptr, endptr, base);
}
