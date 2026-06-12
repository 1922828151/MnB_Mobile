/*
 * func-name: sub_354A4
 * func-address: 0x354a4
 * export-type: decompile
 * callers: 0xa2f54
 * callees: none
 */

int __fastcall sub_354A4(int a1, int a2, int a3, int a4)
{
  if ( a2 < -1 )
    a4 = 37;
  else
    *(_DWORD *)(a1 + 56) = a2;
  if ( a2 >= -1 )
    return 0;
  return a4;
}
