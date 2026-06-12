/*
 * func-name: pthread_getspecific
 * func-address: 0x51238
 * export-type: decompile
 * callers: 0x352a78, 0x352ac0
 * callees: none
 */

// attributes: thunk
void *pthread_getspecific(pthread_key_t key)
{
  return __imp_pthread_getspecific(key);
}
