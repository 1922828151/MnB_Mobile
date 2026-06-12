/*
 * func-name: putwc
 * func-address: 0x51d6c
 * export-type: decompile
 * callers: 0x39b3f8, 0x39b6f8
 * callees: none
 */

// attributes: thunk
wint_t putwc(wchar_t wc, __FILE *stream)
{
  return __imp_putwc(wc, stream);
}
