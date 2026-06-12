/*
 * func-name: sub_235B4
 * func-address: 0x235b4
 * export-type: decompile
 * callers: 0x3fea0, 0x9d670
 * callees: none
 */

int __fastcall sub_235B4(int a1, _DWORD *a2)
{
  int result; // r0
  int v3; // r3

  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(a1 + 72);
  if ( !v3 )
    return 36;
  result = 0;
  *a2 = *(_DWORD *)(v3 + 36);
  return result;
}
