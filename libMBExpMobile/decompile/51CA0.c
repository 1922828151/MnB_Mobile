/*
 * func-name: strtol
 * func-address: 0x51ca0
 * export-type: decompile
 * callers: 0x33f46c, 0x345b82, 0x348d80, 0x34dfe8
 * callees: none
 */

// attributes: thunk
int strtol(const char *nptr, char **endptr, int base)
{
  return __imp_strtol(nptr, endptr, base);
}
