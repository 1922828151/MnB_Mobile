/*
 * func-name: sub_516B8
 * func-address: 0x516b8
 * export-type: decompile
 * callers: 0x49ba4, 0x51d2c, 0x7959c
 * callees: 0x5165c
 */

int __fastcall sub_516B8(int a1, _DWORD *a2, int a3)
{
  int result; // r0

  sub_5165C((int)a2, a3);
  result = 0;
  *a2 = a1 + 280;
  *(_DWORD *)(a1 + 312) = a2;
  return result;
}
