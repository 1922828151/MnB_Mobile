/*
 * func-name: sub_33254
 * func-address: 0x33254
 * export-type: decompile
 * callers: 0x41218, 0x44910
 * callees: 0x35bd4
 */

int __fastcall sub_33254(int a1)
{
  int result; // r0

  sub_35BD4();
  result = a1;
  *(_DWORD *)(a1 + 168) = 0;
  *(_BYTE *)(a1 + 236) = 1;
  *(_DWORD *)a1 = off_F2928;
  return result;
}
