/*
 * func-name: pthread_mutex_unlock
 * func-address: 0x12d4c
 * export-type: decompile
 * callers: 0xadb74
 * callees: none
 */

// attributes: thunk
int pthread_mutex_unlock(pthread_mutex_t *mutex)
{
  return __imp_pthread_mutex_unlock(mutex);
}
