/*
 * func-name: sub_1FD78
 * func-address: 0x1fd78
 * export-type: decompile
 * callers: 0x9e8d8
 * callees: none
 */

int __fastcall sub_1FD78(int a1, _DWORD *a2)
{
  int result; // r0
  int v3; // r3

  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(a1 + 28);
  if ( v3 )
  {
    result = 0;
    *a2 = v3;
  }
  else
  {
    result = 16;
    *a2 = 0;
  }
  return result;
}
