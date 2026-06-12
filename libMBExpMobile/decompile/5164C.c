/*
 * func-name: pthread_kill
 * func-address: 0x5164c
 * export-type: decompile
 * callers: 0x152be8
 * callees: none
 */

// attributes: thunk
int pthread_kill(pthread_t threadid, int signo)
{
  return __imp_pthread_kill(threadid, signo);
}
