/*
 * func-name: sub_863B8
 * func-address: 0x863b8
 * export-type: decompile
 * callers: 0x86fe0
 * callees: none
 */

int __fastcall sub_863B8(int a1)
{
  int v1; // r3

  v1 = 0;
  do
  {
    ++v1;
    *(_DWORD *)(a1 + 316) = 0;
    *(_DWORD *)(a1 + 312) = 0;
    a1 += 8;
  }
  while ( v1 != 16 );
  return 0;
}
