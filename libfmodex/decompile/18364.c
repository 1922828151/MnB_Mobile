/*
 * func-name: sub_18364
 * func-address: 0x18364
 * export-type: decompile
 * callers: 0x1cacc
 * callees: none
 */

int __fastcall sub_18364(int a1, bool *a2)
{
  int result; // r0
  int v3; // r3

  if ( !a2 )
    return 37;
  v3 = *(_DWORD *)(a1 + 40);
  result = 0;
  *a2 = (v3 & 0x20) != 0;
  return result;
}
