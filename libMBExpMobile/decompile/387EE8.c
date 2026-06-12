/*
 * func-name: sub_387EE8
 * func-address: 0x387ee8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int *__fastcall sub_387EE8(int *a1)
{
  unsigned int *v2; // r3
  unsigned int v3; // r1

  if ( a1 != &dword_2788890 )
  {
    v2 = (unsigned int *)(a1 + 2);
    __dmb(0xFu);
    do
      v3 = __ldrex(v2);
    while ( __strex(v3 + 1, v2) );
    __dmb(0xFu);
  }
  return a1 + 3;
}
