/*
 * func-name: sub_85870
 * func-address: 0x85870
 * export-type: decompile
 * callers: 0x8594c, 0x859e4
 * callees: none
 */

int __fastcall sub_85870(int a1)
{
  int v1; // r3

  v1 = 0;
  do
  {
    ++v1;
    *(_DWORD *)(a1 + 308) = 0;
    *(_DWORD *)(a1 + 304) = 0;
    a1 += 8;
  }
  while ( v1 != 16 );
  return 0;
}
