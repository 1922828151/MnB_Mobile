/*
 * func-name: sub_39B4AC
 * func-address: 0x39b4ac
 * export-type: decompile
 * callers: none
 * callees: 0x51784
 */

int __fastcall sub_39B4AC(int a1)
{
  int result; // r0

  result = getc(*(FILE **)(a1 + 32));
  *(_DWORD *)(a1 + 36) = result;
  return result;
}
