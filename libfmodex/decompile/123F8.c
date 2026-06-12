/*
 * func-name: pthread_mutex_destroy
 * func-address: 0x123f8
 * export-type: decompile
 * callers: 0xadbbc
 * callees: none
 */

// attributes: thunk
int pthread_mutex_destroy(pthread_mutex_t *mutex)
{
  return __imp_pthread_mutex_destroy(mutex);
}
