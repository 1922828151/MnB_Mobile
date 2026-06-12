/*
 * func-name: sub_2B9DC
 * func-address: 0x2b9dc
 * export-type: decompile
 * callers: 0x53e90, 0x5ea88, 0x6d600, 0x74348
 * callees: none
 */

int __fastcall sub_2B9DC(int a1, int a2)
{
  if ( a1 )
    a1 -= 28;
  *(_DWORD *)(a1 + 2164) = a2;
  return sub_2B664(a1, *(_DWORD *)(a1 + 2196));
}
