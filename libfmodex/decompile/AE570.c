/*
 * func-name: sub_AE570
 * func-address: 0xae570
 * export-type: decompile
 * callers: 0x2f518, 0x2f6b8, 0xa7fe4
 * callees: 0xadbbc
 */

int sub_AE570()
{
  if ( dword_134028 > 0 && !--dword_134028 )
  {
    if ( dword_134024 )
    {
      sub_ADBBC((pthread_mutex_t *)dword_134024, 0);
      dword_134024 = 0;
    }
  }
  return 0;
}
