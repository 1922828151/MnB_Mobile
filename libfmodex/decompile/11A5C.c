/*
 * func-name: sem_init
 * func-address: 0x11a5c
 * export-type: decompile
 * callers: 0xadad8
 * callees: none
 */

// attributes: thunk
int sem_init(sem_t *sem, int pshared, unsigned int value)
{
  return __imp_sem_init(sem, pshared, value);
}
