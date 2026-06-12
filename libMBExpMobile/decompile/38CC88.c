/*
 * func-name: sub_38CC88
 * func-address: 0x38cc88
 * export-type: decompile
 * callers: none
 * callees: 0x3532d8, 0x38394c, 0x38af9c
 */

int __fastcall sub_38CC88(int a1)
{
  int v1; // r5

  v1 = a1 + 108;
  sub_38394C((_DWORD *)(a1 + 108));
  *(_DWORD *)(a1 + 220) = 0;
  *(_BYTE *)(a1 + 224) = 0;
  *(_DWORD *)a1 = off_3D637C;
  *(_DWORD *)(a1 + 108) = off_3D6390;
  *(_BYTE *)(a1 + 225) = 0;
  *(_DWORD *)(a1 + 228) = 0;
  *(_DWORD *)(a1 + 232) = 0;
  *(_DWORD *)(a1 + 236) = 0;
  *(_DWORD *)(a1 + 240) = 0;
  sub_3532D8(v1, 0);
  *(_DWORD *)a1 = off_3D63B4;
  *(_DWORD *)(a1 + 108) = off_3D63C8;
  sub_38AF9C(a1 + 4);
  sub_3532D8(v1, a1 + 4);
  return a1;
}
