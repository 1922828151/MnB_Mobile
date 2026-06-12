/*
 * func-name: sub_3867E4
 * func-address: 0x3867e4
 * export-type: decompile
 * callers: none
 * callees: none
 */

bool __fastcall sub_3867E4(unsigned int *a1, unsigned int a2)
{
  return a2 < *a1 || a2 > *a1 + *(_DWORD *)(*a1 - 12);
}
