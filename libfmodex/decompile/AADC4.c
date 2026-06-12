/*
 * func-name: sub_AADC4
 * func-address: 0xaadc4
 * export-type: decompile
 * callers: 0x20f2c, 0x27b20, 0x3da34, 0x408f0, 0x478b8, 0xabaa4, 0xae938
 * callees: 0xadea0
 */

int __fastcall sub_AADC4(int a1)
{
  int result; // r0

  sub_ADEA0(a1);
  result = 0;
  *(_BYTE *)(a1 + 52) = 1;
  return result;
}
