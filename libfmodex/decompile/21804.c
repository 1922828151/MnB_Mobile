/*
 * func-name: sub_21804
 * func-address: 0x21804
 * export-type: decompile
 * callers: 0x9e494
 * callees: none
 */

int __fastcall sub_21804(int a1, _DWORD *a2)
{
  int v2; // s15
  int v3; // r2
  int result; // r0

  v3 = *(_DWORD *)(a1 + 72);
  if ( !v3 )
    return 36;
  result = *(_DWORD *)(v3 + 36) & 0x10;
  if ( result )
    return 46;
  if ( a2 )
    v2 = *(_DWORD *)(a1 + 244);
  else
    result = 37;
  if ( a2 )
    *a2 = v2;
  return result;
}
