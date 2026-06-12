/*
 * func-name: sub_338D88
 * func-address: 0x338d88
 * export-type: decompile
 * callers: 0x338470
 * callees: 0x50e24, 0x5104c, 0x512f8, 0x514d8, 0x51514, 0x51760, 0x518e0
 */

int __fastcall sub_338D88(int a1)
{
  int v2; // r6
  int v3; // r0
  int *v4; // r0
  char buf; // [sp+7h] [bp-11h] BYREF

  _android_log_print();
  v2 = *(_DWORD *)(a1 + 28);
  pthread_mutex_lock((pthread_mutex_t *)(v2 + 68));
  v3 = *(_DWORD *)(v2 + 80);
  buf = 14;
  if ( write(v3, &buf, 1u) != 1 )
  {
    v4 = (int *)_errno();
    strerror(*v4);
    _android_log_print();
  }
  while ( *(_DWORD *)(v2 + 64) != 14 )
    pthread_cond_wait((pthread_cond_t *)(v2 + 72), (pthread_mutex_t *)(v2 + 68));
  return pthread_mutex_unlock((pthread_mutex_t *)(v2 + 68));
}
