/*
 * func-name: towupper
 * func-address: 0x517f0
 * export-type: decompile
 * callers: 0x39fbf0, 0x39fbf8
 * callees: none
 */

// attributes: thunk
wint_t towupper(wint_t wc)
{
  return __imp_towupper(wc);
}
