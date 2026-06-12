/*
 * func-name: wcscoll
 * func-address: 0x517cc
 * export-type: decompile
 * callers: 0x39bc20
 * callees: none
 */

// attributes: thunk
int wcscoll(const wchar_t *s1, const wchar_t *s2)
{
  return __imp_wcscoll(s1, s2);
}
