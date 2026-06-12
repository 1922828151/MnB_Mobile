/*
 * func-name: sem_post
 * func-address: 0x12dac
 * export-type: decompile
 * callers: 0xada50
 * callees: none
 */

// attributes: thunk
int sem_post(sem_t *sem)
{
  return __imp_sem_post(sem);
}
