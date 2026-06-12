/*
 * func-name: wmemmove
 * func-address: 0x5188c
 * export-type: decompile
 * callers: 0x383dec, 0x384a9c, 0x385114
 * callees: none
 */

// attributes: thunk
wchar_t *wmemmove(wchar_t *s1, const wchar_t *s2, size_t n)
{
  return __imp_wmemmove(s1, s2, n);
}
