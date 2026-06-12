/*
 * func-name: sub_B1298
 * func-address: 0xb1298
 * export-type: decompile
 * callers: 0xb55c0, 0xb5af8
 * callees: none
 */

int __fastcall sub_B1298(int a1)
{
  return 8 - (*(_DWORD *)(a1 + 20) & 7);
}
