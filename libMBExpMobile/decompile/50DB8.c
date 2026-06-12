/*
 * func-name: wcrtomb
 * func-address: 0x50db8
 * export-type: decompile
 * callers: 0x382948
 * callees: none
 */

// attributes: thunk
size_t wcrtomb(char *s, wchar_t wc, mbstate_t *ps)
{
  return __imp_wcrtomb(s, wc, ps);
}
