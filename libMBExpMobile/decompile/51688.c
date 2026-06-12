/*
 * func-name: strftime
 * func-address: 0x51688
 * export-type: decompile
 * callers: 0x39cf2c
 * callees: none
 */

// attributes: thunk
size_t strftime(char *s, size_t maxsize, const char *format, const struct tm *tp)
{
  return __imp_strftime(s, maxsize, format, tp);
}
