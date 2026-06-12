/*
 * func-name: sub_37B2D0
 * func-address: 0x37b2d0
 * export-type: decompile
 * callers: none
 * callees: 0x353950, 0x38394c
 */

int __fastcall sub_37B2D0(int a1)
{
  int v1; // r5

  v1 = a1 + 8;
  sub_38394C(a1 + 8);
  *(_DWORD *)(a1 + 120) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)a1 = off_3D614C;
  *(_DWORD *)(a1 + 8) = off_3D6160;
  *(_BYTE *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 132) = 0;
  *(_DWORD *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 140) = 0;
  *(_DWORD *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 4) = 0;
  sub_353950(v1, 0);
  return a1;
}
