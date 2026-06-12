/*
 * func-name: sub_352FC0
 * func-address: 0x352fc0
 * export-type: decompile
 * callers: 0x354328
 * callees: 0x352ef4
 */

int __fastcall sub_352FC0(_DWORD *a1, int a2)
{
  int v2; // r4

  v2 = a1[30];
  a1[30] = a2;
  sub_352EF4(a1, 0);
  return v2;
}
