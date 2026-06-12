/*
 * func-name: pthread_attr_setstacksize
 * func-address: 0x120ec
 * export-type: decompile
 * callers: 0xadd5c
 * callees: none
 */

// attributes: thunk
int pthread_attr_setstacksize(pthread_attr_t *attr, size_t stacksize)
{
  return __imp_pthread_attr_setstacksize(attr, stacksize);
}
