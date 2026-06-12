/*
 * func-name: pthread_cond_broadcast
 * func-address: 0x51670
 * export-type: decompile
 * callers: 0x1cec0c, 0x337df4, 0x338390, 0x3394e0, 0x3a0c0c
 * callees: none
 */

// attributes: thunk
int pthread_cond_broadcast(pthread_cond_t *cond)
{
  return __imp_pthread_cond_broadcast(cond);
}
