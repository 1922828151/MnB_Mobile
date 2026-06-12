/*
 * func-name: pthread_cond_init
 * func-address: 0x51aa8
 * export-type: decompile
 * callers: 0x1ceb44, 0x338470
 * callees: none
 */

// attributes: thunk
int pthread_cond_init(pthread_cond_t *cond, const pthread_condattr_t *cond_attr)
{
  return __imp_pthread_cond_init(cond, cond_attr);
}
