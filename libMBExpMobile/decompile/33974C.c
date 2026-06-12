/*
 * func-name: sub_33974C
 * func-address: 0x33974c
 * export-type: decompile
 * callers: 0x3394e0
 * callees: 0x50f14, 0x5104c, 0x514d8, 0x51760, 0x51820, 0x51874
 */

int __fastcall sub_33974C(int a1)
{
  int v1; // r6
  int result; // r0
  void (__fastcall *v4)(int, _DWORD, _DWORD); // r3
  int *v5; // r0

  v1 = 0;
  while ( 1 )
  {
    result = AInputQueue_getEvent();
    if ( result < 0 )
      break;
    if ( !AInputQueue_preDispatchEvent() )
    {
      v4 = *(void (__fastcall **)(int, _DWORD, _DWORD))(a1 + 8);
      if ( v4 )
        v4(a1, 0, 0);
      AInputQueue_finishEvent();
      v1 = 1;
    }
  }
  if ( !v1 )
  {
    v5 = (int *)_errno();
    strerror(*v5);
    return _android_log_print();
  }
  return result;
}
