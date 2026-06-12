/*
 * func-name: sub_3A0BE0
 * func-address: 0x3a0be0
 * export-type: decompile
 * callers: none
 * callees: 0x51514, 0x389748
 */

int __fastcall sub_3A0BE0(pthread_cond_t *a1, pthread_mutex_t **a2)
{
  int result; // r0

  result = pthread_cond_wait(a1, *a2);
  if ( result )
    sub_389748(result);
  return result;
}
