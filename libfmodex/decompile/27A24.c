/*
 * func-name: sub_27A24
 * func-address: 0x27a24
 * export-type: decompile
 * callers: 0x278b0
 * callees: none
 */

int __fastcall sub_27A24(int a1, int a2)
{
  int v2; // r0

  v2 = *(_DWORD *)(a1 + 120);
  *(_DWORD *)(a2 + 32) = v2;
  return sub_28628(v2);
}
