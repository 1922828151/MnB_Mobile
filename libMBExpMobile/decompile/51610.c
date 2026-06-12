/*
 * func-name: pthread_once
 * func-address: 0x51610
 * export-type: decompile
 * callers: 0x376224, 0x377e38
 * callees: none
 */

// attributes: thunk
int pthread_once(pthread_once_t *once_control, void (*init_routine)(void))
{
  return __imp_pthread_once(once_control, init_routine);
}
