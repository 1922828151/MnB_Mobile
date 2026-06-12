/*
 * func-name: sub_380674
 * func-address: 0x380674
 * export-type: decompile
 * callers: none
 * callees: 0x353950, 0x38394c
 */

int __fastcall sub_380674(int a1, int a2)
{
  int v2; // r5

  v2 = a1 + 4;
  sub_38394C(a1 + 4);
  *(_DWORD *)a1 = off_3D61DC;
  *(_DWORD *)(a1 + 4) = off_3D61F0;
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  *(_BYTE *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 128) = 0;
  *(_DWORD *)(a1 + 132) = 0;
  *(_DWORD *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 140) = 0;
  sub_353950(v2, a2);
  return a1;
}
