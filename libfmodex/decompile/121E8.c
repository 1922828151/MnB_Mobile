/*
 * func-name: strtol
 * func-address: 0x121e8
 * export-type: decompile
 * callers: 0xc9eb8
 * callees: none
 */

// attributes: thunk
int strtol(const char *nptr, char **endptr, int base)
{
  return __imp_strtol(nptr, endptr, base);
}
