/*
 * func-name: sub_22114
 * func-address: 0x22114
 * export-type: decompile
 * callers: 0x9dd98
 * callees: none
 */

int __fastcall sub_22114(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  int v4; // r0
  int result; // r0

  v4 = a1[18];
  if ( !v4 )
    return 36;
  if ( (*(_DWORD *)(v4 + 36) & 0x10) == 0 )
    return 47;
  if ( a2 )
    *a2 = a1[97];
  result = 0;
  if ( a3 )
    *a3 = a1[98];
  return result;
}
