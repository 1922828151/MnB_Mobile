/*
 * func-name: wcsxfrm
 * func-address: 0x51208
 * export-type: decompile
 * callers: 0x39bc44
 * callees: none
 */

// attributes: thunk
size_t wcsxfrm(wchar_t *s1, const wchar_t *s2, size_t n)
{
  return __imp_wcsxfrm(s1, s2, n);
}
