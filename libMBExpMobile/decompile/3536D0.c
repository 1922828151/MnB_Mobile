/*
 * func-name: sub_3536D0
 * func-address: 0x3536d0
 * export-type: decompile
 * callers: 0x354328
 * callees: 0x353604
 */

int __fastcall sub_3536D0(_DWORD *a1, int a2)
{
  int v2; // r4

  v2 = a1[31];
  a1[31] = a2;
  sub_353604(a1, 0);
  return v2;
}
