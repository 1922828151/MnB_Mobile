/*
 * func-name: pthread_cond_signal
 * func-address: 0x50f74
 * export-type: decompile
 * callers: 0x1cec0c, 0x3a0bf8
 * callees: none
 */

// attributes: thunk
int pthread_cond_signal(pthread_cond_t *cond)
{
  return __imp_pthread_cond_signal(cond);
}
