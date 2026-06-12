/*
 * func-name: sub_385BC4
 * func-address: 0x385bc4
 * export-type: decompile
 * callers: none
 * callees: none
 */

_DWORD *__fastcall sub_385BC4(int a1, int a2)
{
  unsigned int *v4; // r2
  unsigned int v5; // r0

  if ( *(int *)(a1 + 8) < 0 )
    return sub_385580(a1, a2, 0);
  if ( (_UNKNOWN *)a1 != &unk_2788880 )
  {
    v4 = (unsigned int *)(a1 + 8);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 + 1, v4) );
    __dmb(0xFu);
  }
  return (_DWORD *)(a1 + 12);
}
