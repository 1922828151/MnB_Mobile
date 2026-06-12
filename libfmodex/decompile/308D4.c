/*
 * func-name: sub_308D4
 * func-address: 0x308d4
 * export-type: decompile
 * callers: 0x3c4a0, 0xa197c
 * callees: none
 */

int __fastcall sub_308D4(int a1, _BYTE *a2)
{
  int result; // r0
  char v3; // r3

  if ( !a2 )
    return 37;
  v3 = *(_BYTE *)(a1 + 386);
  result = 0;
  *a2 = v3;
  return result;
}
