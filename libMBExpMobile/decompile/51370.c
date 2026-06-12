/*
 * func-name: pthread_mutex_destroy
 * func-address: 0x51370
 * export-type: decompile
 * callers: 0x1536ac, 0x1cef3c, 0x242304, 0x3388cc
 * callees: none
 */

// attributes: thunk
int pthread_mutex_destroy(pthread_mutex_t *mutex)
{
  return __imp_pthread_mutex_destroy(mutex);
}
