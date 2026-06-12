/*
 * func-name: sub_39B3E0
 * func-address: 0x39b3e0
 * export-type: decompile
 * callers: none
 * callees: 0x50de8
 */

wint_t __fastcall sub_39B3E0(int a1)
{
  wint_t result; // r0

  result = getwc(*(__FILE **)(a1 + 32));
  *(_DWORD *)(a1 + 36) = result;
  return result;
}
