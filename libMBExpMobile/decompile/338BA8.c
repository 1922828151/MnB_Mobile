/*
 * func-name: sub_338BA8
 * func-address: 0x338ba8
 * export-type: decompile
 * callers: 0x338470
 * callees: 0x50e24, 0x5104c, 0x512f8, 0x514d8, 0x51514, 0x51760, 0x518e0
 */

int __fastcall sub_338BA8(int a1, _DWORD *a2)
{
  int v3; // r7
  int v4; // r0
  int *v5; // r0
  int v6; // r6
  char buf; // [sp+7h] [bp-19h] BYREF

  v3 = *(_DWORD *)(a1 + 28);
  _android_log_print();
  pthread_mutex_lock((pthread_mutex_t *)(v3 + 68));
  *(_DWORD *)(v3 + 120) = 0;
  v4 = *(_DWORD *)(v3 + 80);
  buf = 12;
  if ( write(v4, &buf, 1u) != 1 )
  {
    v5 = (int *)_errno();
    strerror(*v5);
    _android_log_print();
  }
  while ( !*(_DWORD *)(v3 + 120) )
    pthread_cond_wait((pthread_cond_t *)(v3 + 72), (pthread_mutex_t *)(v3 + 68));
  v6 = 0;
  if ( *(_DWORD *)(v3 + 20) )
  {
    v6 = *(_DWORD *)(v3 + 20);
    *a2 = *(_DWORD *)(v3 + 24);
    *(_QWORD *)(v3 + 20) = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(v3 + 68));
  return v6;
}
