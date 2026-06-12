/*
 * func-name: sub_352FA8
 * func-address: 0x352fa8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_352FA8(int a1, int a2)
{
  int result; // r0

  result = *(_DWORD *)(a1 + 112);
  *(_DWORD *)(a1 + 112) = a2;
  return result;
}
