/*
 * func-name: sub_3528FC
 * func-address: 0x3528fc
 * export-type: decompile
 * callers: none
 * callees: 0x351aa0, 0x351ab0, 0x352730, 0x352a78, 0x391220, 0x391300, 0x39144c, 0x3914fc, 0x39a6e4
 */

void __fastcall __noreturn sub_3528FC(void *a1, int a2, int a3, int a4, int a5, int a6, int a7, _DWORD *a8)
{
  int v8; // r4
  void (__fastcall *v9)(void (*)(void)); // r5
  int v10; // r6
  int *v11; // r8
  int v12; // r9
  void *v13; // r0
  int globals_fast; // r0
  _DWORD *v15; // r3
  _DWORD *v16; // r2
  int v17; // r7
  int v18; // r10
  int v19; // r9
  _DWORD *exception; // r0
  unsigned int v21; // [sp+0h] [bp+0h]
  _BYTE *v22; // [sp+4h] [bp+4h]

  v13 = _cxa_begin_catch(a1);
  globals_fast = _cxa_get_globals_fast(v13);
  v15 = *(_DWORD **)globals_fast;
  if ( *(_BYTE *)(*(_DWORD *)globals_fast + 39) == 1 )
    v16 = (_DWORD *)*v15;
  else
    v16 = v15 + 30;
  v17 = 0;
  v18 = 0;
  v21 = v12 & 0xFFFFFFFC;
  v22 = v15 + 8;
  a8 = v16;
  while ( v18 < v10 )
  {
    v19 = *v11;
    if ( *v11 )
      v19 = *(int *)((char *)v11 + v19);
    if ( _cxa_type_match(v22, v19, 0, &a8) )
      _cxa_rethrow();
    ++v18;
    if ( (*(int (__fastcall **)(int, _DWORD, _DWORD, int))(*(_DWORD *)v19 + 16))(v19, *(_DWORD *)(v8 + 3448), 0, 1) )
      v17 = 1;
    v11 = (int *)((char *)v11 + v21);
  }
  if ( v17 )
  {
    exception = _cxa_allocate_exception(4u);
    *exception = *(_DWORD *)(v8 + 2304) + 8;
    _cxa_throw(exception, *(struct type_info **)(v8 + 3448), *(void (**)(void *))(v8 + 2088));
  }
  __cxxabiv1::__terminate(v9);
}
