/*
 * func-name: sub_367BF0
 * func-address: 0x367bf0
 * export-type: decompile
 * callers: none
 * callees: 0x352dec, 0x391220, 0x3914fc
 */

void __fastcall __noreturn sub_367BF0(void *a1)
{
  int v1; // r4
  void *v2; // r5
  void *v3; // r0

  _cxa_begin_catch(a1);
  v3 = *(void **)(v1 + 16);
  if ( v2 != v3 )
  {
    if ( v3 )
      operator delete[](v3);
  }
  _cxa_rethrow();
}
