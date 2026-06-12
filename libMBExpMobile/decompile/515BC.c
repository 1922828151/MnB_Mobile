/*
 * func-name: wcsftime
 * func-address: 0x515bc
 * export-type: decompile
 * callers: 0x39d3a0
 * callees: none
 */

// attributes: thunk
size_t wcsftime(wchar_t *s, size_t maxsize, const wchar_t *format, const struct tm *tp)
{
  return __imp_wcsftime(s, maxsize, format, tp);
}
