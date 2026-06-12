/*
 * func-name: strncmp
 * func-address: 0x50fd4
 * export-type: decompile
 * callers: 0x23b578, 0x33f2dc, 0x33f46c, 0x3957e4, 0x39a1a4
 * callees: none
 */

// attributes: thunk
int strncmp(const char *s1, const char *s2, size_t n)
{
  return __imp_strncmp(s1, s2, n);
}
