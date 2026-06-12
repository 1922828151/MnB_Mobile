/*
 * func-name: sub_28438
 * func-address: 0x28438
 * export-type: decompile
 * callers: 0x9ffd4
 * callees: 0x280f8
 */

int __fastcall sub_28438(int a1, char a2)
{
  int result; // r0

  sub_280F8(a1);
  result = 0;
  *(_BYTE *)(a1 + 84) = a2;
  return result;
}
