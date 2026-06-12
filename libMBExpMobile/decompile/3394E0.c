/*
 * func-name: sub_3394E0
 * func-address: 0x3394e0
 * export-type: decompile
 * callers: 0x338470
 * callees: 0x50e24, 0x51058, 0x51148, 0x512f8, 0x51430, 0x514d8, 0x51670, 0x518f8, 0x51940, 0x51ce8, 0x51d54, 0x256f38, 0x338214
 */

int __fastcall sub_3394E0(int a1)
{
  int v2; // r5
  void *v3; // r0

  *(_DWORD *)(a1 + 16) = AConfiguration_new();
  AConfiguration_fromAssetManager();
  sub_338214();
  *(_DWORD *)(a1 + 92) = 1;
  *(_DWORD *)(a1 + 96) = a1;
  *(_DWORD *)(a1 + 100) = sub_33967C;
  *(_DWORD *)(a1 + 104) = 2;
  *(_DWORD *)(a1 + 108) = a1;
  *(_DWORD *)(a1 + 112) = sub_33974C;
  v2 = ALooper_prepare();
  ALooper_addFd();
  *(_DWORD *)(a1 + 28) = v2;
  if ( (*(int (__fastcall **)(_DWORD, int, _DWORD, _DWORD, _DWORD, int))(**(_DWORD **)(*(_DWORD *)(a1 + 12) + 4) + 16))(
         *(_DWORD *)(*(_DWORD *)(a1 + 12) + 4),
         a1 + 56,
         0,
         *(_DWORD *)(**(_DWORD **)(*(_DWORD *)(a1 + 12) + 4) + 16),
         0,
         a1 + 92) )
  {
    *(_DWORD *)(a1 + 56) = 0;
  }
  pthread_mutex_lock((pthread_mutex_t *)(a1 + 68));
  *(_DWORD *)(a1 + 116) = 1;
  pthread_cond_broadcast((pthread_cond_t *)(a1 + 72));
  pthread_mutex_unlock((pthread_mutex_t *)(a1 + 68));
  android_main(a1);
  (*(void (__fastcall **)(_DWORD))(**(_DWORD **)(*(_DWORD *)(a1 + 12) + 4) + 20))(*(_DWORD *)(*(_DWORD *)(a1 + 12) + 4));
  _android_log_print();
  pthread_mutex_lock((pthread_mutex_t *)(a1 + 68));
  v3 = *(void **)(a1 + 20);
  if ( v3 )
  {
    free(v3);
    *(_QWORD *)(a1 + 20) = 0;
  }
  pthread_mutex_unlock((pthread_mutex_t *)(a1 + 68));
  pthread_mutex_lock((pthread_mutex_t *)(a1 + 68));
  if ( *(_DWORD *)(a1 + 32) )
    AInputQueue_detachLooper();
  AConfiguration_delete();
  *(_DWORD *)(a1 + 124) = 1;
  pthread_cond_broadcast((pthread_cond_t *)(a1 + 72));
  pthread_mutex_unlock((pthread_mutex_t *)(a1 + 68));
  return 0;
}
