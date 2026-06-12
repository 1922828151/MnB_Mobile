/*
 * func-name: _ZN8neosmart12WaitForEventEPNS_17neosmart_event_t_Ey
 * func-address: 0x1cee6c
 * export-type: decompile
 * callers: 0xcb30c, 0xcb688, 0xcbb80, 0x242b58, 0x24ecd8, 0x24edd4, 0x25301c, 0x2531e8, 0x2533b4, 0x253588, 0x25375c, 0x25392c, 0x253afc, 0x253ccc, 0x253e9c, 0x25406c, 0x256f38, 0x2571d0
 * callees: 0x50e24, 0x512f8, 0x516a0, 0x51cd0, 0x1ced64
 */

int __fastcall neosmart::WaitForEvent(int a1, __int64 a2)
{
  pthread_mutex_t *v4; // r4
  unsigned int v5; // r8
  unsigned int v6; // r6
  pthread_mutex_t *v7; // r0
  int v8; // r0
  int v9; // r5

  v4 = (pthread_mutex_t *)(a1 + 8);
  v5 = HIDWORD(a2);
  v6 = a2;
  v7 = (pthread_mutex_t *)(a1 + 8);
  if ( a2 )
  {
    v8 = pthread_mutex_lock(v7);
  }
  else
  {
    v8 = pthread_mutex_trylock(v7);
    v9 = 110;
    if ( v8 == 16 )
      return v9;
  }
  if ( v8 )
    _assert2();
  v9 = neosmart::UnlockedWaitForEvent(a1, __SPAIR64__(v5, v6));
  if ( pthread_mutex_unlock(v4) )
    _assert2();
  return v9;
}
