/*
 * func-name: sub_23888
 * func-address: 0x23888
 * export-type: decompile
 * callers: none
 * callees: 0xa9238
 */

int __fastcall sub_23888(int a1, int a2)
{
  int v4; // r2
  int v5; // r7
  int i; // r6
  void (__fastcall ***v7)(_DWORD, int); // r3
  void (__fastcall ***v8)(_DWORD, int); // t1
  void (__fastcall ***v9)(_DWORD, _DWORD); // r0

  sub_A9238(a2, 0, 32, 488);
  v4 = *(_DWORD *)(a1 + 68);
  if ( v4 > 0 )
  {
    v5 = a1 + 68;
    for ( i = 0; i < v4; ++i )
    {
      v8 = *(void (__fastcall ****)(_DWORD, int))(v5 + 4);
      v5 += 4;
      v7 = v8;
      v9 = v8;
      if ( v8 )
      {
        (**v7)(v9, a2);
        v4 = *(_DWORD *)(a1 + 68);
      }
    }
  }
  return 0;
}
