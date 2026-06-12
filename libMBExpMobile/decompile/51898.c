/*
 * func-name: pthread_key_delete
 * func-address: 0x51898
 * export-type: decompile
 * callers: 0x352a08
 * callees: none
 */

// attributes: thunk
int pthread_key_delete(pthread_key_t key)
{
  return __imp_pthread_key_delete(key);
}
