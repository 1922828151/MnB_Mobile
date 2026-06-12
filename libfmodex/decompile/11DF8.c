/*
 * func-name: pthread_mutex_init
 * func-address: 0x11df8
 * export-type: decompile
 * callers: 0xadc14
 * callees: none
 */

// attributes: thunk
int pthread_mutex_init(pthread_mutex_t *mutex, const pthread_mutexattr_t *mutexattr)
{
  return __imp_pthread_mutex_init(mutex, mutexattr);
}
