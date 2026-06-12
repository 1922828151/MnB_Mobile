/*
 * func-name: sub_ADD5C
 * func-address: 0xadd5c
 * export-type: decompile
 * callers: 0xaa9b4
 * callees: 0x11bf4, 0x11e70, 0x120ec, 0x1256c, 0x125cc
 */

int __fastcall sub_ADD5C(int a1, void *(*a2)(void *), void *a3, int a4, int a5, int a6, _DWORD *a7)
{
  int result; // r0
  size_t v10; // r1
  pthread_attr_t attr; // [sp+4h] [bp-34h] BYREF

  if ( pthread_attr_init(&attr) || pthread_attr_setdetachstate(&attr, 1) )
    return 33;
  if ( a6 )
  {
    v10 = a6 < 0x2000 ? 0x2000 : a6;
    if ( pthread_attr_setstacksize(&attr, v10) )
      return 33;
  }
  if ( pthread_create((pthread_t *)&attr.__align + 6, &attr, a2, a3) )
    return 33;
  result = pthread_attr_destroy(&attr);
  if ( result )
    return 33;
  *a7 = *(&attr.__align + 6);
  return result;
}
