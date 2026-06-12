/*
 * func-name: strrchr
 * func-address: 0x51028
 * export-type: decompile
 * callers: 0x33d45c, 0x33f46c, 0x345760, 0x34a8b8
 * callees: none
 */

// attributes: thunk
char *strrchr(const char *s, int c)
{
  return __imp_strrchr(s, c);
}
