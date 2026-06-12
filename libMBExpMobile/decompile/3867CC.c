/*
 * func-name: sub_3867CC
 * func-address: 0x3867cc
 * export-type: decompile
 * callers: none
 * callees: none
 */

unsigned int __fastcall sub_3867CC(_DWORD *a1, int a2, unsigned int a3)
{
  unsigned int result; // r0

  result = *(_DWORD *)(*a1 - 12) - a2;
  if ( result >= a3 )
    return a3;
  return result;
}
