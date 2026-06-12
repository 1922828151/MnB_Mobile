/*
 * func-name: sub_37E834
 * func-address: 0x37e834
 * export-type: decompile
 * callers: none
 * callees: 0x3532d8, 0x38394c
 */

int __fastcall sub_37E834(int a1)
{
  int v1; // r5

  v1 = a1 + 4;
  sub_38394C(a1 + 4);
  *(_DWORD *)(a1 + 116) = 0;
  *(_BYTE *)(a1 + 120) = 0;
  *(_DWORD *)a1 = off_3D61AC;
  *(_DWORD *)(a1 + 4) = off_3D61C0;
  *(_BYTE *)(a1 + 121) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 132) = 0;
  *(_DWORD *)(a1 + 136) = 0;
  sub_3532D8(v1, 0);
  return a1;
}
