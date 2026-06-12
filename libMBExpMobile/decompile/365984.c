/*
 * func-name: sub_365984
 * func-address: 0x365984
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_365984(int a1, unsigned __int8 *a2, unsigned __int8 *a3)
{
  int result; // r0
  int v4; // t1

  result = 0;
  if ( a2 < a3 )
  {
    do
    {
      v4 = *a2++;
      result = v4 + __ROR4__(result, 25);
    }
    while ( a2 != a3 );
  }
  return result;
}
