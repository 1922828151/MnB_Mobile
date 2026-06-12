/*
 * func-name: strtok
 * func-address: 0x5137c
 * export-type: decompile
 * callers: 0x2139e0
 * callees: none
 */

// attributes: thunk
char *strtok(char *s, const char *delim)
{
  return __imp_strtok(s, delim);
}
