/*
 * func-name: sub_ADBBC
 * func-address: 0xadbbc
 * export-type: decompile
 * callers: 0x178b0, 0x27c2c, 0x27ca8, 0x2a76c, 0x2f518, 0x40b4c, 0x43a6c, 0xa04dc, 0xa5ca8, 0xa5e4c, 0xa5ecc, 0xa89d0, 0xae570
 * callees: 0x123f8, 0xa87e0
 */

char *__fastcall sub_ADBBC(pthread_mutex_t *a1, int a2)
{
  if ( !a1 )
    return (char *)&dword_24 + 1;
  pthread_mutex_destroy(a1);
  if ( !a2 )
    sub_A87E0(_data_start[1], &a1->__lock);
  return 0;
}
