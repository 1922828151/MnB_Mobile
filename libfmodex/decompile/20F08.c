/*
 * func-name: sub_20F08
 * func-address: 0x20f08
 * export-type: decompile
 * callers: 0x3cfdc, 0x9ed80
 * callees: none
 */

int __fastcall sub_20F08(_DWORD *a1)
{
  if ( *(_DWORD **)(a1[5] + 22156) == a1 )
    return 36;
  else
    return sub_20C6C(a1, 0);
}
