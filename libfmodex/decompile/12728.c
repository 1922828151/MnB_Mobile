/*
 * func-name: pthread_mutexattr_init
 * func-address: 0x12728
 * export-type: decompile
 * callers: 0xadc14
 * callees: none
 */

// attributes: thunk
int pthread_mutexattr_init(pthread_mutexattr_t *attr)
{
  return __imp_pthread_mutexattr_init(attr);
}
