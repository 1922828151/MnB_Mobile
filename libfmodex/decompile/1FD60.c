/*
 * func-name: sub_1FD60
 * func-address: 0x1fd60
 * export-type: decompile
 * callers: 0x9e908
 * callees: none
 */

int __fastcall sub_1FD60(int a1, _DWORD *a2)
{
  int result; // r0
  int v3; // r3

  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(a1 + 36);
  result = 0;
  *a2 = v3;
  return result;
}
