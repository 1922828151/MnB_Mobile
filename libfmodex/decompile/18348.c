/*
 * func-name: sub_18348
 * func-address: 0x18348
 * export-type: decompile
 * callers: 0x1cb5c, 0x1f3b0
 * callees: none
 */

int __fastcall sub_18348(int a1, int a2)
{
  int v2; // r3
  unsigned int v3; // r3

  v2 = *(_DWORD *)(a1 + 40);
  if ( a2 )
    v3 = v2 | 0x20;
  else
    v3 = v2 & 0xFFFFFFDF;
  *(_DWORD *)(a1 + 40) = v3;
  return 0;
}
