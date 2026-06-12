/*
 * func-name: sub_A4A68
 * func-address: 0xa4a68
 * export-type: decompile
 * callers: 0xa640c
 * callees: 0xaa1c4
 */

int __fastcall sub_A4A68(int a1, int a2)
{
  int result; // r0

  if ( !a2 )
    return 37;
  sub_AA1C4(a1 + 44, a2, 256);
  result = 0;
  *(_BYTE *)(a1 + 299) = 0;
  return result;
}
