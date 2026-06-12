/*
 * func-name: sub_398D4C
 * func-address: 0x398d4c
 * export-type: decompile
 * callers: 0x3957e4, 0x3994e4, 0x39987c
 * callees: none
 */

unsigned int __fastcall sub_398D4C(unsigned int result, unsigned int a2, int *a3)
{
  if ( a3 )
  {
    if ( !*(_DWORD *)(result + 280) )
      return sub_3957E4(result, a2, a3);
  }
  else
  {
    *(_DWORD *)(result + 280) = 1;
  }
  return result;
}
