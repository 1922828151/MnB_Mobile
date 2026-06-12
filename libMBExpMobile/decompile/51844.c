/*
 * func-name: pthread_attr_init
 * func-address: 0x51844
 * export-type: decompile
 * callers: 0x338470
 * callees: none
 */

// attributes: thunk
int pthread_attr_init(pthread_attr_t *attr)
{
  return __imp_pthread_attr_init(attr);
}
