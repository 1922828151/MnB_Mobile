/*
 * func-name: wctob
 * func-address: 0x518a4
 * export-type: decompile
 * callers: 0x39fe80, 0x39fec0, 0x39ff84
 * callees: none
 */

// attributes: thunk
int wctob(wint_t c)
{
  return __imp_wctob(c);
}
