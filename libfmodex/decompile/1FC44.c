/*
 * func-name: sub_1FC44
 * func-address: 0x1fc44
 * export-type: decompile
 * callers: 0x2bb5c, 0x9ebbc
 * callees: none
 */

int __fastcall sub_1FC44(int a1, _BYTE *a2)
{
  int result; // r0
  char v3; // r3

  if ( !a2 )
    return 37;
  v3 = *(_BYTE *)(a1 + 97);
  result = 0;
  *a2 = v3;
  return result;
}
