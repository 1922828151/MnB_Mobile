/*
 * func-name: sub_28364
 * func-address: 0x28364
 * export-type: decompile
 * callers: 0x29750, 0xa014c
 * callees: none
 */

int __fastcall sub_28364(int a1, _DWORD *a2, _DWORD *a3, int a4)
{
  int result; // r0

  if ( a2 )
  {
    a4 = *(_DWORD *)(a1 + 32);
    *a2 = a4;
  }
  if ( a3 )
    a4 = *(_DWORD *)(a1 + 24);
  result = 0;
  if ( a3 )
    *a3 = a4;
  return result;
}
