/*
 * func-name: sub_38C52C
 * func-address: 0x38c52c
 * export-type: decompile
 * callers: none
 * callees: 0x3532d8, 0x38394c, 0x38af9c
 */

int __fastcall sub_38C52C(int a1)
{
  int v1; // r5

  v1 = a1 + 112;
  sub_38394C((_DWORD *)(a1 + 112));
  *(_DWORD *)(a1 + 224) = 0;
  *(_BYTE *)(a1 + 228) = 0;
  *(_DWORD *)a1 = off_3D631C;
  *(_DWORD *)(a1 + 112) = off_3D6330;
  *(_BYTE *)(a1 + 229) = 0;
  *(_DWORD *)(a1 + 232) = 0;
  *(_DWORD *)(a1 + 236) = 0;
  *(_DWORD *)(a1 + 240) = 0;
  *(_DWORD *)(a1 + 244) = 0;
  *(_DWORD *)(a1 + 4) = 0;
  sub_3532D8(v1, 0);
  *(_DWORD *)a1 = off_3D6354;
  *(_DWORD *)(a1 + 112) = off_3D6368;
  sub_38AF9C(a1 + 8);
  sub_3532D8(v1, a1 + 8);
  return a1;
}
