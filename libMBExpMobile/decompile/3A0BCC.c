/*
 * func-name: sub_3A0BCC
 * func-address: 0x3a0bcc
 * export-type: decompile
 * callers: 0x390c68
 * callees: 0x51cdc
 */

pthread_cond_t *__fastcall sub_3A0BCC(pthread_cond_t *a1)
{
  pthread_cond_destroy(a1);
  return a1;
}
