/*
 * func-name: raise
 * func-address: 0x50d64
 * export-type: decompile
 * callers: 0x3a1240
 * callees: none
 */

// attributes: thunk
int raise(int sig)
{
  return __imp_raise(sig);
}
