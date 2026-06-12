/*
 * func-name: sub_383D90
 * func-address: 0x383d90
 * export-type: decompile
 * callers: none
 * callees: none
 */

unsigned int __fastcall sub_383D90(_DWORD *a1, int a2, unsigned int a3)
{
  unsigned int result; // r0

  result = *(_DWORD *)(*a1 - 12) - a2;
  if ( result >= a3 )
    return a3;
  return result;
}
