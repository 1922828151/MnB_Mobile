/*
 * func-name: realpath
 * func-address: 0x51700
 * export-type: decompile
 * callers: 0xb7998, 0x28e84c
 * callees: none
 */

// attributes: thunk
char *realpath(const char *name, char *resolved)
{
  return __imp_realpath(name, resolved);
}
