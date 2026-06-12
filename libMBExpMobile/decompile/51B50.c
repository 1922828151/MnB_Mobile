/*
 * func-name: pthread_attr_setdetachstate
 * func-address: 0x51b50
 * export-type: decompile
 * callers: 0x338470
 * callees: none
 */

// attributes: thunk
int pthread_attr_setdetachstate(pthread_attr_t *attr, int detachstate)
{
  return __imp_pthread_attr_setdetachstate(attr, detachstate);
}
