/*
 * func-name: sub_35569C
 * func-address: 0x35569c
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_35569C(int a1, int *a2, unsigned int a3)
{
  int result; // r0
  int v4; // t1

  for ( result = 0; a3 > (unsigned int)a2; result = v4 + __ROR4__(result, 25) )
    v4 = *a2++;
  return result;
}
