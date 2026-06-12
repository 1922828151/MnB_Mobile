/*
 * func-name: sub_339228
 * func-address: 0x339228
 * export-type: decompile
 * callers: 0x338470
 * callees: 0x50e24, 0x5104c, 0x512f8, 0x514d8, 0x51514, 0x51760, 0x518e0
 */

int __fastcall sub_339228(int a1, int a2)
{
  int v4; // r6
  int v5; // r0
  int *v6; // r0
  char buf; // [sp+7h] [bp-19h] BYREF

  _android_log_print();
  v4 = *(_DWORD *)(a1 + 28);
  pthread_mutex_lock((pthread_mutex_t *)(v4 + 68));
  *(_DWORD *)(v4 + 132) = a2;
  v5 = *(_DWORD *)(v4 + 80);
  buf = 0;
  if ( write(v5, &buf, 1u) != 1 )
  {
    v6 = (int *)_errno();
    strerror(*v6);
    _android_log_print();
  }
  while ( *(_DWORD *)(v4 + 32) != *(_DWORD *)(v4 + 132) )
    pthread_cond_wait((pthread_cond_t *)(v4 + 72), (pthread_mutex_t *)(v4 + 68));
  return pthread_mutex_unlock((pthread_mutex_t *)(v4 + 68));
}
