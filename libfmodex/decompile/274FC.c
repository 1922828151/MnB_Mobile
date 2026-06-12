/*
 * func-name: sub_274FC
 * func-address: 0x274fc
 * export-type: decompile
 * callers: 0xa06b0
 * callees: 0xa9238
 */

int __fastcall sub_274FC(int a1, int a2)
{
  sub_A9238(a2, 0, 32, 24);
  if ( *(_DWORD *)(a1 + 20) )
    sub_A9238(a2, 0, 32, 4 * *(_DWORD *)(a1 + 4));
  return 0;
}
