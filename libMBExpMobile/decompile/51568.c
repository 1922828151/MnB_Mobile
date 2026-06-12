/*
 * func-name: strncasecmp
 * func-address: 0x51568
 * export-type: decompile
 * callers: 0x34c440
 * callees: none
 */

// attributes: thunk
int strncasecmp(const char *s1, const char *s2, size_t n)
{
  return __imp_strncasecmp(s1, s2, n);
}
