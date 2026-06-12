/*
 * func-name: iswctype
 * func-address: 0x51bd4
 * export-type: decompile
 * callers: 0x39fc88, 0x39fce8
 * callees: none
 */

// attributes: thunk
int iswctype(wint_t wc, wctype_t desc)
{
  return __imp_iswctype(wc, desc);
}
