/*
 * func-name: sub_37B130
 * func-address: 0x37b130
 * export-type: decompile
 * callers: none
 * callees: 0x353950, 0x38394c
 */

int __fastcall sub_37B130(int a1, int a2)
{
  int v2; // r5

  v2 = a1 + 8;
  sub_38394C(a1 + 8);
  *(_DWORD *)a1 = off_3D614C;
  *(_DWORD *)(a1 + 8) = off_3D6160;
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  *(_BYTE *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 132) = 0;
  *(_DWORD *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 140) = 0;
  *(_DWORD *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 4) = 0;
  sub_353950(v2, a2);
  return a1;
}
