/*
 * func-name: sub_22BC0
 * func-address: 0x22bc0
 * export-type: decompile
 * callers: 0x24e00, 0x3ba88
 * callees: none
 */

int __fastcall sub_22BC0(int a1, _DWORD *a2)
{
  int result; // r0
  int v3; // r3

  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(a1 + 72);
  if ( v3 )
  {
    result = 0;
    *a2 = *(_DWORD *)(v3 + 32);
  }
  else
  {
    result = 36;
    *a2 = 0;
  }
  return result;
}
