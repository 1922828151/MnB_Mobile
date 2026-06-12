/*
 * func-name: sub_34253C
 * func-address: 0x34253c
 * export-type: decompile
 * callers: 0x34252c, 0x342d6e
 * callees: 0x342d3e
 */

int __fastcall sub_34253C(int a1)
{
  int v1; // r4
  int v2; // r7

  if ( !*(_DWORD *)(v1 + 896) )
    a1 = ((int (*)(void))sub_342D3E)();
  if ( !*(_DWORD *)(v2 + 488) )
    a1 = sub_342D3E(a1);
  return sub_34257C(a1);
}
