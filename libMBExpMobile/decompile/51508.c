/*
 * func-name: pthread_key_create
 * func-address: 0x51508
 * export-type: decompile
 * callers: 0x54fa8
 * callees: none
 */

// attributes: thunk
int pthread_key_create(pthread_key_t *key, void (*destr_function)(void *))
{
  return __imp_pthread_key_create(key, destr_function);
}
