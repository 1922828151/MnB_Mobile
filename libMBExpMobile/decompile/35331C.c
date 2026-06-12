/*
 * func-name: sub_35331C
 * func-address: 0x35331c
 * export-type: decompile
 * callers: none
 * callees: 0x3532d8, 0x38394c
 */

int __fastcall sub_35331C(int a1, int a2)
{
  sub_38394C(a1);
  *(_DWORD *)(a1 + 112) = 0;
  *(_BYTE *)(a1 + 116) = 0;
  *(_DWORD *)a1 = off_3D5450;
  *(_BYTE *)(a1 + 117) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 132) = 0;
  sub_3532D8(a1, a2);
  return a1;
}
