/*
 * func-name: sub_3793F4
 * func-address: 0x3793f4
 * export-type: decompile
 * callers: 0x3793f4
 * callees: 0x351aa0, 0x352ef4, 0x3782e0, 0x391220, 0x391300, 0x3914fc
 */

// positive sp value has been detected, the output may be wrong!
void __fastcall sub_3793F4(void *a1, int a2, int a3, int a4, int a5, int a6, int a7)
{
  _DWORD *v7; // r4
  char *v8; // r4
  int v9; // r2

  _cxa_begin_catch(a1);
  v8 = (char *)v7 + *(_DWORD *)(*v7 - 12);
  v9 = *((_DWORD *)v8 + 4);
  *((_DWORD *)v8 + 5) |= 1u;
  if ( (v9 & 1) == 0 )
  {
    _cxa_end_catch();
    __asm { POP             {R4,R5,PC} }
  }
  _cxa_rethrow();
}
