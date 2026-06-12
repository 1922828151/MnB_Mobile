/*
 * func-name: sub_3A0BF8
 * func-address: 0x3a0bf8
 * export-type: decompile
 * callers: none
 * callees: 0x50f74, 0x389748
 */

int __fastcall sub_3A0BF8(pthread_cond_t *a1)
{
  int result; // r0

  result = pthread_cond_signal(a1);
  if ( result )
    sub_389748(result);
  return result;
}
