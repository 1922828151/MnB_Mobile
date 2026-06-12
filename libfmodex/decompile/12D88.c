/*
 * func-name: raise
 * func-address: 0x12d88
 * export-type: decompile
 * callers: 0xca958
 * callees: none
 */

// attributes: thunk
int raise(int sig)
{
  return __imp_raise(sig);
}
