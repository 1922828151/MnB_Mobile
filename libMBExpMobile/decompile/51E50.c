/*
 * func-name: wmemset
 * func-address: 0x51e50
 * export-type: decompile
 * callers: 0x35ba70, 0x35c9a0, 0x383e04, 0x38493c, 0x384ed4, 0x3859d0
 * callees: none
 */

// attributes: thunk
wchar_t *wmemset(wchar_t *s, wchar_t c, size_t n)
{
  return __imp_wmemset(s, c, n);
}
