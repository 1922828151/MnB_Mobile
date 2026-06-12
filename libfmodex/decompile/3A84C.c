/*
 * func-name: sub_3A84C
 * func-address: 0x3a84c
 * export-type: decompile
 * callers: 0xa44c8
 * callees: none
 */

int __fastcall sub_3A84C(int a1, int a2, int a3)
{
  int result; // r0

  result = *(unsigned __int8 *)(a1 + 17);
  if ( result )
    return 32;
  if ( a2 < -1 )
    result = 37;
  else
    a3 = 22144;
  if ( a2 >= -1 )
    *(_DWORD *)(a1 + a3) = a2;
  return result;
}
