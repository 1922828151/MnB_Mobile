/*
 * func-name: pthread_cond_wait
 * func-address: 0x51514
 * export-type: decompile
 * callers: 0x1ced64, 0x338470, 0x3388cc, 0x3389f8, 0x338ad0, 0x338ba8, 0x338cb0, 0x338d88, 0x339134, 0x339228, 0x339314, 0x339874, 0x3a0be0
 * callees: none
 */

// attributes: thunk
int pthread_cond_wait(pthread_cond_t *cond, pthread_mutex_t *mutex)
{
  return __imp_pthread_cond_wait(cond, mutex);
}
