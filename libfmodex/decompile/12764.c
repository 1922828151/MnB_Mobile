/*
 * func-name: pthread_self
 * func-address: 0x12764
 * export-type: decompile
 * callers: 0xade04
 * callees: none
 */

// attributes: thunk
pthread_t pthread_self(void)
{
  return __imp_pthread_self();
}
