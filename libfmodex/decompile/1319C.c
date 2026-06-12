/*
 * func-name: sem_wait
 * func-address: 0x1319c
 * export-type: decompile
 * callers: 0xada74
 * callees: none
 */

// attributes: thunk
int sem_wait(sem_t *sem)
{
  return __imp_sem_wait(sem);
}
