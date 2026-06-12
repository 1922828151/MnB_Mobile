/*
 * func-name: strtoul
 * func-address: 0x51b68
 * export-type: decompile
 * callers: 0x345fa2, 0x348a74, 0x34c4f0
 * callees: none
 */

// attributes: thunk
unsigned int strtoul(const char *nptr, char **endptr, int base)
{
  return __imp_strtoul(nptr, endptr, base);
}
