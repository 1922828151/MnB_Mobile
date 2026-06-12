/*
 * func-name: pthread_cond_timedwait
 * func-address: 0x51694
 * export-type: decompile
 * callers: 0x1ced64
 * callees: none
 */

// attributes: thunk
int pthread_cond_timedwait(pthread_cond_t *cond, pthread_mutex_t *mutex, const struct timespec *abstime)
{
  return __imp_pthread_cond_timedwait(cond, mutex, abstime);
}
