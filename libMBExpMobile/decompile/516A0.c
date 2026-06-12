/*
 * func-name: pthread_mutex_trylock
 * func-address: 0x516a0
 * export-type: decompile
 * callers: 0xcbb80, 0x1cee6c, 0x1ec694
 * callees: none
 */

// attributes: thunk
int pthread_mutex_trylock(pthread_mutex_t *mutex)
{
  return __imp_pthread_mutex_trylock(mutex);
}
