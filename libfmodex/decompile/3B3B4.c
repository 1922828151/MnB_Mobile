/*
 * func-name: sub_3B3B4
 * func-address: 0x3b3b4
 * export-type: decompile
 * callers: 0xa4348
 * callees: 0x3b310
 */

int __fastcall sub_3B3B4(int a1, int a2, int a3, int a4, int a5, int a6, int a7, int a8)
{
  int result; // r0

  sub_3B310(a1, a2, a3, a4, a5, a6, a7);
  result = 0;
  if ( a8 >= 0 )
    *(_DWORD *)(a1 + 22308) = a8;
  return result;
}
