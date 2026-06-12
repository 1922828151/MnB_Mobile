/*
 * func-name: sub_388570
 * func-address: 0x388570
 * export-type: decompile
 * callers: none
 * callees: none
 */

int *__fastcall sub_388570(int *a1, int a2)
{
  unsigned int *v4; // r2
  unsigned int v5; // r0

  if ( a1[2] < 0 )
    return (int *)sub_387F28((int)a1, a2, 0);
  if ( a1 != &dword_2788890 )
  {
    v4 = (unsigned int *)(a1 + 2);
    __dmb(0xFu);
    do
      v5 = __ldrex(v4);
    while ( __strex(v5 + 1, v4) );
    __dmb(0xFu);
  }
  return a1 + 3;
}
