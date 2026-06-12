/*
 * func-name: _ZN8neosmart8SetEventEPNS_17neosmart_event_t_E
 * func-address: 0x1cec0c
 * export-type: decompile
 * callers: 0xcaf90, 0xcb688, 0xcbb80, 0x1ceb44, 0x1ec694, 0x242b58, 0x242c9c, 0x24ecd8, 0x24edd4, 0x24f514, 0x25301c, 0x2531e8, 0x2533b4, 0x253588, 0x25375c, 0x25392c, 0x253afc, 0x253ccc, 0x253e9c, 0x25406c, 0x256f38, 0x2571d0
 * callees: 0x50e24, 0x50f74, 0x512f8, 0x51670, 0x51cd0
 */

int __fastcall neosmart::SetEvent(unsigned __int8 *a1)
{
  pthread_mutex_t *v2; // r5
  int v3; // r6
  int v4; // r0

  v2 = (pthread_mutex_t *)(a1 + 8);
  if ( pthread_mutex_lock((pthread_mutex_t *)(a1 + 8)) )
    _assert2();
  a1[12] = 1;
  v3 = *a1;
  v4 = pthread_mutex_unlock(v2);
  if ( v3 )
  {
    if ( v4 )
      _assert2();
    if ( pthread_cond_signal((pthread_cond_t *)(a1 + 4)) )
LABEL_11:
      _assert2();
  }
  else
  {
    if ( v4 )
      _assert2();
    if ( pthread_cond_broadcast((pthread_cond_t *)(a1 + 4)) )
      goto LABEL_11;
  }
  return 0;
}
