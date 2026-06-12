/*
 * func-name: sub_366AC
 * func-address: 0x366ac
 * export-type: decompile
 * callers: 0x32f14
 * callees: none
 */

int __fastcall sub_366AC(int a1, int a2, int a3, int a4)
{
  if ( a2 < -1 )
    a4 = 37;
  else
    *(_DWORD *)(a1 + 56) = a2;
  if ( a2 >= -1 )
    return 0;
  return a4;
}
