/*
 * func-name: pthread_attr_destroy
 * func-address: 0x1256c
 * export-type: decompile
 * callers: 0xadd5c
 * callees: none
 */

// attributes: thunk
int pthread_attr_destroy(pthread_attr_t *attr)
{
  return __imp_pthread_attr_destroy(attr);
}
