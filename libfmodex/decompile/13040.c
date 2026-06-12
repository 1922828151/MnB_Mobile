/*
 * func-name: puts
 * func-address: 0x13040
 * export-type: decompile
 * callers: 0x5c140
 * callees: none
 */

// attributes: thunk
int puts(const char *s)
{
  return __imp_puts(s);
}
