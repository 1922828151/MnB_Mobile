/*
 * func-name: sub_339874
 * func-address: 0x339874
 * export-type: decompile
 * callers: 0x33903c
 * callees: 0x50e24, 0x512f8, 0x51514, 0x339810
 */

int __fastcall sub_339874(int a1, int a2)
{
  pthread_mutex_t *v3; // r4
  int v5; // r0

  v3 = (pthread_mutex_t *)(a1 + 68);
  pthread_mutex_lock((pthread_mutex_t *)(a1 + 68));
  if ( *(_DWORD *)(a1 + 136) )
    sub_339810(*(_DWORD *)(a1 + 80), 2);
  v5 = 0;
  *(_DWORD *)(a1 + 136) = a2;
  if ( a2 )
  {
    sub_339810(*(_DWORD *)(a1 + 80), 1);
    v5 = *(_DWORD *)(a1 + 136);
  }
  if ( *(_DWORD *)(a1 + 36) != v5 )
  {
    do
      pthread_cond_wait((pthread_cond_t *)(a1 + 72), v3);
    while ( *(_DWORD *)(a1 + 36) != *(_DWORD *)(a1 + 136) );
  }
  return pthread_mutex_unlock(v3);
}
