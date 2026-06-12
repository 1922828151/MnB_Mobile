/*
 * func-name: sub_35690
 * func-address: 0x35690
 * export-type: decompile
 * callers: 0xa2da4
 * callees: 0xaa1c4
 */

int __fastcall sub_35690(int a1, int a2, int a3)
{
  int v4; // r4

  if ( !a2 )
    return 37;
  v4 = *(_DWORD *)(a1 + 52);
  if ( a3 >= 256 )
    a3 = 256;
  if ( v4 )
    sub_AA1C4(a2, v4, a3);
  else
    sub_AA1C4(a2, "(null)", a3);
  return 0;
}
