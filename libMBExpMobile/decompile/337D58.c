/*
 * func-name: android_app_read_cmd
 * func-address: 0x337d58
 * export-type: decompile
 * callers: none
 * callees: 0x50e24, 0x51058, 0x512f8, 0x514d8, 0x51598
 */

int __fastcall android_app_read_cmd(int a1)
{
  char v2; // r6
  void *v3; // r0
  char buf; // [sp+7h] [bp-11h] BYREF

  if ( read(*(_DWORD *)(a1 + 76), &buf, 1u) == 1 )
  {
    v2 = buf;
    if ( buf == 12 )
    {
      pthread_mutex_lock((pthread_mutex_t *)(a1 + 68));
      v3 = *(void **)(a1 + 20);
      if ( v3 )
      {
        free(v3);
        *(_QWORD *)(a1 + 20) = 0;
      }
      pthread_mutex_unlock((pthread_mutex_t *)(a1 + 68));
    }
  }
  else
  {
    _android_log_print();
    return -1;
  }
  return v2;
}
