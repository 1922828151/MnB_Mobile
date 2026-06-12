/*
 * func-name: strlen
 * func-address: 0x12140
 * export-type: decompile
 * callers: 0xc9d14, 0xc9de4
 * callees: none
 */

// attributes: thunk
size_t strlen(const char *s)
{
  return __imp_strlen(s);
}
