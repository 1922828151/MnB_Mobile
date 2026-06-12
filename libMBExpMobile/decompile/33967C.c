/*
 * func-name: sub_33967C
 * func-address: 0x33967c
 * export-type: decompile
 * callers: 0x3394e0
 * callees: 0x50e24, 0x51058, 0x512f8, 0x514d8, 0x51598, 0x337df4, 0x338390
 */

int __fastcall sub_33967C(int a1)
{
  char v2; // r0
  void *v3; // r0
  int v4; // r5
  void (__fastcall *v5)(int, int); // r2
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
      v2 = 12;
    }
  }
  else
  {
    _android_log_print();
    v2 = -1;
  }
  v4 = v2;
  android_app_pre_exec_cmd(a1, v2);
  v5 = *(void (__fastcall **)(int, int))(a1 + 4);
  if ( v5 )
    v5(a1, v4);
  return android_app_post_exec_cmd(a1, v4);
}
