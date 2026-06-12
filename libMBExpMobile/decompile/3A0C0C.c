/*
 * func-name: sub_3A0C0C
 * func-address: 0x3a0c0c
 * export-type: decompile
 * callers: none
 * callees: 0x51670, 0x389748
 */

int __fastcall sub_3A0C0C(pthread_cond_t *a1)
{
  int result; // r0

  result = pthread_cond_broadcast(a1);
  if ( result )
    sub_389748(result);
  return result;
}
