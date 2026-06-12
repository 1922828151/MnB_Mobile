/*
 * func-name: sub_37835C
 * func-address: 0x37835c
 * export-type: decompile
 * callers: none
 * callees: 0x3532d8, 0x38394c
 */

int __fastcall sub_37835C(int a1, int a2)
{
  int v2; // r5

  v2 = a1 + 8;
  sub_38394C(a1 + 8);
  *(_DWORD *)a1 = off_3D611C;
  *(_DWORD *)(a1 + 8) = off_3D6130;
  *(_DWORD *)(a1 + 120) = 0;
  *(_BYTE *)(a1 + 124) = 0;
  *(_BYTE *)(a1 + 125) = 0;
  *(_DWORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 132) = 0;
  *(_DWORD *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 140) = 0;
  *(_DWORD *)(a1 + 4) = 0;
  sub_3532D8(v2, a2);
  return a1;
}
