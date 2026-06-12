/*
 * func-name: sub_2239C
 * func-address: 0x2239c
 * export-type: decompile
 * callers: 0x9dbe4
 * callees: none
 */

int __fastcall sub_2239C(int a1, _DWORD *a2, _DWORD *a3, int a4)
{
  int result; // r0

  if ( a2 )
  {
    a4 = *(_DWORD *)(a1 + 456);
    *a2 = a4;
  }
  if ( a3 )
    a4 = *(_DWORD *)(a1 + 460);
  result = 0;
  if ( a3 )
    *a3 = a4;
  return result;
}
