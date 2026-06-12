/*
 * func-name: sub_AE938
 * func-address: 0xae938
 * export-type: decompile
 * callers: 0xae9a4
 * callees: 0x3a8f4, 0xa14ec, 0xaace4, 0xaadc4
 */

int __fastcall sub_AE938(_DWORD *a1, int a2)
{
  int v5; // [sp+4h] [bp-14h] BYREF

  v5 = 0;
  sub_3A8F4(a1[12], &v5, 0);
  sub_AADC4(a1[12] + 1956);
  sub_A14EC(a1, a2, v5);
  sub_AACE4((float *)(a1[12] + 1956), 95);
  return 0;
}
