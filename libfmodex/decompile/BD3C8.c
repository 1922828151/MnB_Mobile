/*
 * func-name: sub_BD3C8
 * func-address: 0xbd3c8
 * export-type: decompile
 * callers: 0xc3f68
 * callees: none
 */

int __fastcall sub_BD3C8(int a1, int a2)
{
  int v2; // r3

  v2 = *(_DWORD *)(a1 + 28);
  if ( v2 )
    return *(_DWORD *)(v2 + 4 * a2);
  else
    return -1;
}
