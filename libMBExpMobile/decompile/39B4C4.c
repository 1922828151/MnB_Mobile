/*
 * func-name: sub_39B4C4
 * func-address: 0x39b4c4
 * export-type: decompile
 * callers: none
 * callees: 0x51784
 */

int __fastcall sub_39B4C4(int a1)
{
  int v2; // r0

  v2 = getc(*(FILE **)(a1 + 32));
  return ungetc(v2, *(FILE **)(a1 + 32));
}
