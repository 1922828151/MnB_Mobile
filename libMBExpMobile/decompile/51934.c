/*
 * func-name: pthread_join
 * func-address: 0x51934
 * export-type: decompile
 * callers: 0x1ceb2c
 * callees: none
 */

// attributes: thunk
int pthread_join(pthread_t th, void **thread_return)
{
  return __imp_pthread_join(th, thread_return);
}
