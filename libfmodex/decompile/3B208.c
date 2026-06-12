/*
 * func-name: sub_3B208
 * func-address: 0x3b208
 * export-type: decompile
 * callers: 0xa3cc0
 * callees: none
 */

int __fastcall sub_3B208(int a1, int a2, unsigned int a3)
{
  bool v4; // cc
  int result; // r0

  if ( !a2 )
    return 37;
  v4 = a3 > 4;
  if ( a3 != 4 )
    v4 = a3 - 1 > 1;
  if ( v4 && a3 != 8 )
    return 37;
  result = 0;
  *(_DWORD *)(a1 + 22404) = a3;
  *(_DWORD *)(a1 + 22400) = a2;
  return result;
}
