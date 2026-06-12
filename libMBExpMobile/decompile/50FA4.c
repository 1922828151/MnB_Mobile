/*
 * func-name: towlower
 * func-address: 0x50fa4
 * export-type: decompile
 * callers: 0x39fc3c, 0x39fc44
 * callees: none
 */

// attributes: thunk
wint_t towlower(wint_t wc)
{
  return __imp_towlower(wc);
}
