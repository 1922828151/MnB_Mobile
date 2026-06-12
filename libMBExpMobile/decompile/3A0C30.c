/*
 * func-name: sub_3A0C30
 * func-address: 0x3a0c30
 * export-type: decompile
 * callers: none
 * callees: 0x51cdc
 */

pthread_cond_t *__fastcall sub_3A0C30(pthread_cond_t *a1)
{
  pthread_cond_destroy(a1);
  return a1;
}
