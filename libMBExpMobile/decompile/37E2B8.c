/*
 * func-name: sub_37E2B8
 * func-address: 0x37e2b8
 * export-type: decompile
 * callers: none
 * callees: 0x3532d8, 0x38394c
 */

int __fastcall sub_37E2B8(int a1, int a2)
{
  int v2; // r5

  v2 = a1 + 4;
  sub_38394C(a1 + 4);
  *(_DWORD *)a1 = off_3D61AC;
  *(_DWORD *)(a1 + 4) = off_3D61C0;
  *(_DWORD *)(a1 + 116) = 0;
  *(_BYTE *)(a1 + 120) = 0;
  *(_BYTE *)(a1 + 121) = 0;
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 132) = 0;
  *(_DWORD *)(a1 + 136) = 0;
  sub_3532D8(v2, a2);
  return a1;
}
