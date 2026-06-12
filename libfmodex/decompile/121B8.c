/*
 * func-name: pthread_once
 * func-address: 0x121b8
 * export-type: decompile
 * callers: 0xc9ce0
 * callees: none
 */

// attributes: thunk
int pthread_once(pthread_once_t *once_control, void (*init_routine)(void))
{
  return __imp_pthread_once(once_control, init_routine);
}
