/*
 * func-name: sub_22CF4
 * func-address: 0x22cf4
 * export-type: decompile
 * callers: 0x9dec8
 * callees: none
 */

int __fastcall sub_22CF4(int result, int a2)
{
  int v2; // r2

  v2 = *(_DWORD *)(result + 72);
  if ( v2 )
    *(_DWORD *)(result + 484) = a2;
  else
    result = 36;
  if ( v2 )
    return 0;
  return result;
}
