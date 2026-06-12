/*
 * func-name: sub_7A648
 * func-address: 0x7a648
 * export-type: decompile
 * callers: 0x7a4a4
 * callees: none
 */

int __fastcall sub_7A648(int a1, _DWORD *a2)
{
  int result; // r0
  int v3; // r3

  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(a1 + 116);
  if ( v3 )
  {
    result = 0;
    *a2 = v3;
  }
  else
  {
    result = 54;
    *a2 = 0;
  }
  return result;
}
