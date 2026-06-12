/*
 * func-name: strncat
 * func-address: 0x51cc4
 * export-type: decompile
 * callers: 0x242cd0, 0x2505ac, 0x25799c
 * callees: none
 */

// attributes: thunk
char *strncat(char *dest, const char *src, size_t n)
{
  return __imp_strncat(dest, src, n);
}
