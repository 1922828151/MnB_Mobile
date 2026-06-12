/*
 * func-name: getenv
 * func-address: 0x5140c
 * export-type: decompile
 * callers: 0x348a38
 * callees: none
 */

// attributes: thunk
char *getenv(const char *name)
{
  return __imp_getenv(name);
}
