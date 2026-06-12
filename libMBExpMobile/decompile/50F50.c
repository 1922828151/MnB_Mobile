/*
 * func-name: pthread_self
 * func-address: 0x50f50
 * export-type: decompile
 * callers: 0x1ceaf8
 * callees: none
 */

// attributes: thunk
pthread_t pthread_self(void)
{
  return __imp_pthread_self();
}
