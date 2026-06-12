/*
 * func-name: sub_3818C0
 * func-address: 0x3818c0
 * export-type: decompile
 * callers: none
 * callees: 0x351aa0, 0x352dec, 0x391220, 0x391300, 0x3914fc
 */

void __fastcall sub_3818C0(void *a1, int a2)
{
  _DWORD *v2; // r6
  void *v3; // r9
  char *v6; // r6
  int v7; // r2
  char *v8; // r3
  int v9; // r1

  if ( v3 )
    operator delete[](v3);
  if ( a2 == 1 )
  {
    _cxa_begin_catch(a1);
    v6 = (char *)v2 + *(_DWORD *)(*v2 - 12);
    v7 = *((_DWORD *)v6 + 4);
    *((_DWORD *)v6 + 5) |= 1u;
    if ( (v7 & 1) != 0 )
      _cxa_rethrow();
    _cxa_rethrow();
  }
  _cxa_begin_catch(a1);
  v8 = (char *)v2 + *(_DWORD *)(*v2 - 12);
  v9 = *((_DWORD *)v8 + 4);
  *((_DWORD *)v8 + 5) |= 1u;
  if ( (v9 & 1) == 0 )
  {
    _cxa_end_catch();
    JUMPOUT(0x381898);
  }
  _cxa_rethrow();
}
