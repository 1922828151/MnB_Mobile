/*
 * func-name: pthread_create
 * func-address: 0x125cc
 * export-type: decompile
 * callers: 0xadd5c
 * callees: none
 */

// attributes: thunk
int pthread_create(pthread_t *newthread, const pthread_attr_t *attr, void *(*start_routine)(void *), void *arg)
{
  return __imp_pthread_create(newthread, attr, start_routine, arg);
}
