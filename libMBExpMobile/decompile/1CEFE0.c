/*
 * func-name: _ZN8neosmart10ResetEventEPNS_17neosmart_event_t_E
 * func-address: 0x1cefe0
 * export-type: decompile
 * callers: 0xcbb80, 0x1ec694, 0x242b58, 0x24edd4
 * callees: 0x50e24, 0x512f8, 0x51cd0
 */

int __fastcall neosmart::ResetEvent(int a1)
{
  pthread_mutex_t *v2; // r4

  v2 = (pthread_mutex_t *)(a1 + 8);
  if ( pthread_mutex_lock((pthread_mutex_t *)(a1 + 8)) )
    _assert2();
  *(_BYTE *)(a1 + 12) = 0;
  if ( pthread_mutex_unlock(v2) )
    _assert2();
  return 0;
}
