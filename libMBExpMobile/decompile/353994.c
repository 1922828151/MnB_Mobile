/*
 * func-name: sub_353994
 * func-address: 0x353994
 * export-type: decompile
 * callers: none
 * callees: 0x353950, 0x38394c
 */

int __fastcall sub_353994(int a1, int a2)
{
  sub_38394C(a1);
  *(_DWORD *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)a1 = off_3D5460;
  *(_BYTE *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 132) = 0;
  *(_DWORD *)(a1 + 136) = 0;
  sub_353950(a1, a2);
  return a1;
}
