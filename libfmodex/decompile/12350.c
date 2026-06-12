/*
 * func-name: sem_destroy
 * func-address: 0x12350
 * export-type: decompile
 * callers: 0xada98
 * callees: none
 */

// attributes: thunk
int sem_destroy(sem_t *sem)
{
  return __imp_sem_destroy(sem);
}
