/*
 * func-name: sub_378524
 * func-address: 0x378524
 * export-type: decompile
 * callers: none
 * callees: 0x3532d8, 0x38394c
 */

int __fastcall sub_378524(int a1)
{
  int v1; // r5

  v1 = a1 + 8;
  sub_38394C(a1 + 8);
  *(_DWORD *)(a1 + 120) = 0;
  *(_BYTE *)(a1 + 124) = 0;
  *(_DWORD *)a1 = off_3D611C;
  *(_DWORD *)(a1 + 8) = off_3D6130;
  *(_BYTE *)(a1 + 125) = 0;
  *(_DWORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 132) = 0;
  *(_DWORD *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 140) = 0;
  *(_DWORD *)(a1 + 4) = 0;
  sub_3532D8(v1, 0);
  return a1;
}
