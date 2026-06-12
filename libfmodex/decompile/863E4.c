/*
 * func-name: sub_863E4
 * func-address: 0x863e4
 * export-type: decompile
 * callers: 0x86418
 * callees: none
 */

int __fastcall sub_863E4(int a1, int a2, int a3)
{
  if ( !a2 )
  {
    *(_DWORD *)(a1 + 308) = a3;
    return 0;
  }
  if ( a2 != 1 )
    return 0;
  *(_DWORD *)(a1 + 300) = a3;
  return 0;
}
