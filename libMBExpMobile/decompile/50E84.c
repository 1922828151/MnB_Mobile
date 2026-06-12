/*
 * func-name: strstr
 * func-address: 0x50e84
 * export-type: decompile
 * callers: 0x20b5d4, 0x342232, 0x345686, 0x34a8b8
 * callees: none
 */

// attributes: thunk
char *strstr(const char *haystack, const char *needle)
{
  return __imp_strstr(haystack, needle);
}
