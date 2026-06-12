/*
 * func-name: sub_216CC
 * func-address: 0x216cc
 * export-type: decompile
 * callers: 0x209a8, 0x5c140, 0x9e580
 * callees: none
 */

int __fastcall sub_216CC(int result, _DWORD *a2)
{
  int v2; // s15
  int v3; // r2

  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(result + 72);
  if ( v3 )
    v2 = *(_DWORD *)(result + 236);
  else
    result = 36;
  if ( v3 )
  {
    result = 0;
    *a2 = v2;
  }
  return result;
}
