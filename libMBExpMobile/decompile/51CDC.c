/*
 * func-name: pthread_cond_destroy
 * func-address: 0x51cdc
 * export-type: decompile
 * callers: 0x1cef3c, 0x3388cc, 0x3a0bcc, 0x3a0c30
 * callees: none
 */

// attributes: thunk
int pthread_cond_destroy(pthread_cond_t *cond)
{
  return __imp_pthread_cond_destroy(cond);
}
