/*
 * func-name: sub_3913EC
 * func-address: 0x3913ec
 * export-type: decompile
 * callers: 0x39144c
 * callees: 0x352730
 */

void __fastcall sub_3913EC(unsigned int a1, int a2)
{
  unsigned int *v2; // r3
  unsigned int v3; // r2
  unsigned int v4; // r2
  void (__fastcall *v5)(int); // r3
  void *v6; // r4

  if ( a1 > 1 )
    __cxxabiv1::__terminate(*(void (__fastcall **)(void (*)(void)))(a2 - 20));
  v2 = (unsigned int *)(a2 - 40);
  __dmb(0xFu);
  do
  {
    v3 = __ldrex(v2);
    v4 = v3 - 1;
  }
  while ( __strex(v4, v2) );
  __dmb(0xFu);
  if ( !v4 )
  {
    v5 = *(void (__fastcall **)(int))(a2 - 28);
    v6 = (void *)(a2 + 88);
    if ( v5 )
      v5(a2 + 88);
    _cxa_free_exception(v6);
  }
}
