/*
 * func-name: sub_22404
 * func-address: 0x22404
 * export-type: decompile
 * callers: 0x9db54
 * callees: none
 */

int __fastcall sub_22404(_DWORD *a1, _DWORD *a2, _DWORD *a3)
{
  int v4; // r0
  int result; // r0

  v4 = a1[18];
  if ( !v4 )
    return 36;
  if ( (*(_DWORD *)(v4 + 36) & 0x10) == 0 )
    return 47;
  if ( a2 )
    *a2 = a1[110];
  result = 0;
  if ( a3 )
    *a3 = a1[111];
  return result;
}
