/*
 * func-name: sub_AA77C
 * func-address: 0xaa77c
 * export-type: decompile
 * callers: 0x44910
 * callees: 0xaa180
 */

unsigned __int8 *__fastcall sub_AA77C(unsigned __int8 *a1, int a2)
{
  int v5; // r0
  unsigned __int8 *v6; // r3
  unsigned __int8 *v7; // r0
  unsigned __int8 v8; // t1

  if ( !a1 )
    return 0;
  v5 = sub_AA180(a1);
  if ( a2 < 2 * (v5 + 1) )
    return 0;
  if ( v5 >= 0 )
  {
    v6 = &a1[v5 + 1];
    v7 = &a1[2 * v5];
    do
    {
      v8 = *--v6;
      v7[1] = 0;
      *v7 = v8;
      v7 -= 2;
    }
    while ( v6 != a1 );
  }
  return a1;
}
