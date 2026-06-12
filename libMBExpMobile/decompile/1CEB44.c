/*
 * func-name: _ZN8neosmart11CreateEventEbb
 * func-address: 0x1ceb44
 * export-type: decompile
 * callers: 0xcb688, 0x256f38
 * callees: 0x51a54, 0x51aa8, 0x51cd0, 0x1cec0c, 0x352b90
 */

int __fastcall neosmart::CreateEvent(neosmart *this, int a2, bool a3)
{
  char v3; // r6
  int v5; // r4

  v3 = (char)this;
  v5 = operator new(0x10u);
  if ( pthread_cond_init((pthread_cond_t *)(v5 + 4), 0) )
    _assert2();
  if ( pthread_mutex_init((pthread_mutex_t *)(v5 + 8), 0) )
    _assert2();
  *(_BYTE *)(v5 + 12) = 0;
  *(_BYTE *)v5 = v3 ^ 1;
  if ( a2 == 1 )
    neosmart::SetEvent(v5);
  return v5;
}
