/*
 * func-name: sub_1FC5C
 * func-address: 0x1fc5c
 * export-type: decompile
 * callers: 0x9eb58
 * callees: none
 */

int __fastcall sub_1FC5C(int a1, _BYTE *a2)
{
  int result; // r0
  char v3; // r3

  if ( !a2 )
    return 37;
  v3 = *(_BYTE *)(a1 + 96);
  result = 0;
  *a2 = v3;
  return result;
}
