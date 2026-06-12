/*
 * func-name: sub_376680
 * func-address: 0x376680
 * export-type: decompile
 * callers: 0x35aae4, 0x35b194, 0x35bcc0, 0x35c128, 0x35c428, 0x35c574, 0x35c674, 0x36ae2c, 0x36b42c, 0x36bf44, 0x36c268, 0x36c6d8, 0x36c9e0, 0x36cb2c, 0x36cc2c
 * callees: 0x50e24, 0x512f8, 0x3518fc, 0x351a4c, 0x351aa0, 0x375cb8, 0x39144c, 0x39a6e4
 */

int __fastcall sub_376680(int a1, unsigned int *a2, int a3)
{
  int result; // r0
  unsigned int *v7; // r3
  unsigned int v8; // r1
  _DWORD *exception; // r0

  if ( (dword_2787A90 & 1) == 0 && _cxa_guard_acquire(&dword_2787A90) )
  {
    dword_2787A88 = 0;
    _cxa_guard_release(&dword_2787A90);
  }
  if ( pthread_mutex_lock((pthread_mutex_t *)&dword_2787A88) )
  {
    exception = _cxa_allocate_exception(4u);
    *exception = off_3D5FA8;
    _cxa_throw(
      exception,
      (struct type_info *)&`typeinfo for'__gnu_cxx::__concurrence_lock_error,
      (void (*)(void *))sub_375C60);
  }
  if ( *(_DWORD *)(*(_DWORD *)(a1 + 12) + 4 * a3) )
  {
    if ( a2 )
      (*(void (__fastcall **)(unsigned int *))(*a2 + 4))(a2);
  }
  else
  {
    v7 = a2 + 1;
    __dmb(0xFu);
    do
      v8 = __ldrex(v7);
    while ( __strex(v8 + 1, v7) );
    __dmb(0xFu);
    *(_DWORD *)(*(_DWORD *)(a1 + 12) + 4 * a3) = a2;
  }
  result = pthread_mutex_unlock((pthread_mutex_t *)&dword_2787A88);
  if ( result )
    sub_375CB8();
  return result;
}
