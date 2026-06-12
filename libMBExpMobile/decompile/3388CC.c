/*
 * func-name: sub_3388CC
 * func-address: 0x3388cc
 * export-type: decompile
 * callers: 0x338470
 * callees: 0x50e24, 0x50f20, 0x5104c, 0x51058, 0x512f8, 0x51370, 0x514d8, 0x51514, 0x51760, 0x518e0, 0x51cdc
 */

void __fastcall sub_3388CC(int a1)
{
  int v2; // r4
  int v3; // r0
  int *v4; // r0
  int i; // r0
  char buf; // [sp+7h] [bp-11h] BYREF

  _android_log_print();
  v2 = *(_DWORD *)(a1 + 28);
  pthread_mutex_lock((pthread_mutex_t *)(v2 + 68));
  v3 = *(_DWORD *)(v2 + 80);
  buf = 15;
  if ( write(v3, &buf, 1u) != 1 )
  {
    v4 = (int *)_errno();
    strerror(*v4);
    _android_log_print();
  }
  for ( i = *(_DWORD *)(v2 + 124); !i; i = *(_DWORD *)(v2 + 124) )
    pthread_cond_wait((pthread_cond_t *)(v2 + 72), (pthread_mutex_t *)(v2 + 68));
  pthread_mutex_unlock((pthread_mutex_t *)(v2 + 68));
  (*(void (__fastcall **)(_DWORD, _DWORD))(**(_DWORD **)(*(_DWORD *)(v2 + 12) + 8) + 88))(
    *(_DWORD *)(*(_DWORD *)(v2 + 12) + 8),
    *(_DWORD *)(v2 + 60));
  (*(void (__fastcall **)(_DWORD, _DWORD))(**(_DWORD **)(*(_DWORD *)(v2 + 12) + 8) + 88))(
    *(_DWORD *)(*(_DWORD *)(v2 + 12) + 8),
    *(_DWORD *)(v2 + 156));
  close(*(_DWORD *)(v2 + 76));
  close(*(_DWORD *)(v2 + 80));
  pthread_cond_destroy((pthread_cond_t *)(v2 + 72));
  pthread_mutex_destroy((pthread_mutex_t *)(v2 + 68));
  free((void *)v2);
}
