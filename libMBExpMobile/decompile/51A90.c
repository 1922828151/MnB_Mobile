/*
 * func-name: pthread_mutexattr_init
 * func-address: 0x51a90
 * export-type: decompile
 * callers: 0x1420f8, 0x256f38
 * callees: none
 */

// attributes: thunk
int pthread_mutexattr_init(pthread_mutexattr_t *attr)
{
  return __imp_pthread_mutexattr_init(attr);
}
