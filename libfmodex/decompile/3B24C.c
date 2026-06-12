/*
 * func-name: sub_3B24C
 * func-address: 0x3b24c
 * export-type: decompile
 * callers: 0xa3c88
 * callees: none
 */

int __fastcall sub_3B24C(int a1, _DWORD *a2, _DWORD *a3, int a4)
{
  int result; // r0

  if ( a2 )
  {
    a4 = *(_DWORD *)(a1 + 22400);
    *a2 = a4;
  }
  if ( a3 )
    a4 = *(_DWORD *)(a1 + 22404);
  result = 0;
  if ( a3 )
    *a3 = a4;
  return result;
}
