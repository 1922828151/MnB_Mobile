/*
 * func-name: ungetwc
 * func-address: 0x519f4
 * export-type: decompile
 * callers: 0x39b5f8, 0x39b614
 * callees: none
 */

// attributes: thunk
wint_t ungetwc(wint_t wc, __FILE *stream)
{
  return __imp_ungetwc(wc, stream);
}
