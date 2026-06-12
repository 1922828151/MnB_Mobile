/*
 * func-name: sub_3328C
 * func-address: 0x3328c
 * export-type: decompile
 * callers: 0x32144
 * callees: 0x35bd4
 */

int __fastcall sub_3328C(int a1)
{
  int result; // r0

  sub_35BD4();
  result = a1;
  *(_DWORD *)(a1 + 168) = 0;
  *(_BYTE *)(a1 + 236) = 1;
  *(_DWORD *)a1 = off_F2928;
  return result;
}
