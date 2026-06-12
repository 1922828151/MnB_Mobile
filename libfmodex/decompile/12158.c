/*
 * func-name: pthread_mutex_lock
 * func-address: 0x12158
 * export-type: decompile
 * callers: 0xadb98
 * callees: none
 */

// attributes: thunk
int pthread_mutex_lock(pthread_mutex_t *mutex)
{
  return __imp_pthread_mutex_lock(mutex);
}
