/*
 * func-name: _ZN15Network_manager21network_thread_activeEv
 * func-address: 0x152be8
 * export-type: decompile
 * callers: 0x122c38, 0x2505ac, 0x259078, 0x27a344
 * callees: 0x5164c
 */

bool __fastcall Network_manager::network_thread_active(Network_manager *this)
{
  pthread_t v1; // r0
  int v2; // r4

  v1 = *((_DWORD *)this + 32);
  v2 = 0;
  if ( v1 )
    return pthread_kill(v1, 0) == 0;
  return v2;
}
