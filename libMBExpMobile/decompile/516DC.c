/*
 * func-name: pthread_setspecific
 * func-address: 0x516dc
 * export-type: decompile
 * callers: 0x352ac0
 * callees: none
 */

// attributes: thunk
int pthread_setspecific(pthread_key_t key, const void *pointer)
{
  return __imp_pthread_setspecific(key, pointer);
}
