/*
 * func-name: pthread_mutex_init
 * func-address: 0x51a54
 * export-type: decompile
 * callers: 0x1420f8, 0x1ceb44, 0x256f38, 0x338470
 * callees: none
 */

// attributes: thunk
int pthread_mutex_init(pthread_mutex_t *mutex, const pthread_mutexattr_t *mutexattr)
{
  return __imp_pthread_mutex_init(mutex, mutexattr);
}
