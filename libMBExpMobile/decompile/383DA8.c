/*
 * func-name: sub_383DA8
 * func-address: 0x383da8
 * export-type: decompile
 * callers: none
 * callees: none
 */

bool __fastcall sub_383DA8(unsigned int *a1, unsigned int a2)
{
  return a2 < *a1 || a2 > *a1 + 4 * *(_DWORD *)(*a1 - 12);
}
