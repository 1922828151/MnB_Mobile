/*
 * func-name: sub_182D4
 * func-address: 0x182d4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_182D4(int a1)
{
  int v1; // r3

  v1 = *(_DWORD *)(a1 + 16);
  if ( v1 )
    ++*(_DWORD *)(v1 + 8);
  *(_DWORD *)(a1 + 48) = 0;
  return 0;
}
