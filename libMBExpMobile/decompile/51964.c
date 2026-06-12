/*
 * func-name: pthread_create
 * func-address: 0x51964
 * export-type: decompile
 * callers: 0x1ceb04, 0x338470
 * callees: none
 */

// attributes: thunk
int pthread_create(pthread_t *newthread, const pthread_attr_t *attr, void *(*start_routine)(void *), void *arg)
{
  return __imp_pthread_create(newthread, attr, start_routine, arg);
}
