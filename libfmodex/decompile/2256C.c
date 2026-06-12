/*
 * func-name: sub_2256C
 * func-address: 0x2256c
 * export-type: decompile
 * callers: 0x9d9f8
 * callees: none
 */

int __fastcall sub_2256C(int result, _DWORD *a2)
{
  int v2; // s15
  int v3; // r2

  v3 = *(_DWORD *)(result + 72);
  if ( !v3 )
    return 36;
  if ( (*(_DWORD *)(v3 + 36) & 0x10) == 0 )
    return 47;
  if ( a2 )
    v2 = *(_DWORD *)(result + 472);
  else
    result = 37;
  if ( a2 )
  {
    result = 0;
    *a2 = v2;
  }
  return result;
}
