/*
 * func-name: sub_3B1C4
 * func-address: 0x3b1c4
 * export-type: decompile
 * callers: 0xa35a4
 * callees: none
 */

int __fastcall sub_3B1C4(int a1, _DWORD *a2, _DWORD *a3, int a4)
{
  int result; // r0

  if ( a2 )
  {
    a4 = *(_DWORD *)(a1 + 2020);
    *a2 = a4;
  }
  if ( a3 )
    a4 = *(_DWORD *)(a1 + 2016);
  result = 0;
  if ( a3 )
    *a3 = a4;
  return result;
}
