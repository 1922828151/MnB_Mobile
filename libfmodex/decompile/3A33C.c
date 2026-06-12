/*
 * func-name: sub_3A33C
 * func-address: 0x3a33c
 * export-type: decompile
 * callers: 0x43a6c
 * callees: none
 */

int __fastcall sub_3A33C(int a1, int a2, int a3, int a4)
{
  int result; // r0

  result = 0;
  *(_DWORD *)(a1 + 12) = a2;
  *(_DWORD *)(a1 + 16) = a4 * 4 * a3;
  return result;
}
