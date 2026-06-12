/*
 * func-name: sub_385540
 * func-address: 0x385540
 * export-type: decompile
 * callers: none
 * callees: none
 */

char *__fastcall sub_385540(char *a1)
{
  unsigned int *v2; // r3
  unsigned int v3; // r1

  if ( a1 != (char *)&unk_2788880 )
  {
    v2 = (unsigned int *)(a1 + 8);
    __dmb(0xFu);
    do
      v3 = __ldrex(v2);
    while ( __strex(v3 + 1, v2) );
    __dmb(0xFu);
  }
  return a1 + 12;
}
