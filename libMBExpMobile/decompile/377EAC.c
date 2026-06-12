/*
 * func-name: sub_377EAC
 * func-address: 0x377eac
 * export-type: decompile
 * callers: 0x353c10, 0x354e4c, 0x383370, 0x3837d4, 0x38394c, 0x38af9c, 0x38dd28, 0x39baec, 0x39bb6c
 * callees: 0x50e24, 0x512f8, 0x351aa0, 0x3528a4, 0x375cb8, 0x376e5c, 0x376eb4, 0x377e38
 */

_DWORD *__fastcall sub_377EAC(_DWORD *a1)
{
  unsigned int *v2; // r3
  pthread_mutex_t *v3; // r7
  unsigned int *v4; // r3
  unsigned int v5; // r1
  unsigned int v7; // r1

  *a1 = 0;
  sub_377E38();
  v2 = (unsigned int *)dword_2787A9C;
  *a1 = dword_2787A9C;
  if ( v2 == (unsigned int *)dword_2787A98 )
  {
    __dmb(0xFu);
    do
      v7 = __ldrex(v2);
    while ( __strex(v7 + 1, v2) );
    __dmb(0xFu);
    return a1;
  }
  else
  {
    v3 = (pthread_mutex_t *)sub_376E5C();
    if ( pthread_mutex_lock(v3) )
      sub_376EB4();
    v4 = (unsigned int *)dword_2787A9C;
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 + 1, v4) );
    __dmb(0xFu);
    *a1 = dword_2787A9C;
    if ( pthread_mutex_unlock(v3) )
      sub_375CB8();
    return a1;
  }
}
