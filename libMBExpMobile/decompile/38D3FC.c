/*
 * func-name: sub_38D3FC
 * func-address: 0x38d3fc
 * export-type: decompile
 * callers: none
 * callees: 0x3532d8, 0x38394c, 0x38af9c
 */

int __fastcall sub_38D3FC(int a1)
{
  int v1; // r5

  v1 = a1 + 116;
  sub_38394C((_DWORD *)(a1 + 116));
  *(_DWORD *)(a1 + 228) = 0;
  *(_BYTE *)(a1 + 232) = 0;
  *(_DWORD *)a1 = off_3D6404;
  *(_DWORD *)(a1 + 116) = off_3D6418;
  *(_BYTE *)(a1 + 233) = 0;
  *(_DWORD *)(a1 + 236) = 0;
  *(_DWORD *)(a1 + 240) = 0;
  *(_DWORD *)(a1 + 244) = 0;
  *(_DWORD *)(a1 + 248) = 0;
  *(_DWORD *)(a1 + 4) = 0;
  sub_3532D8(v1, 0);
  *(_DWORD *)(a1 + 8) = off_3D63DC;
  *(_DWORD *)(a1 + 116) = off_3D63F0;
  sub_3532D8(v1, 0);
  *(_DWORD *)a1 = off_3D6494;
  *(_DWORD *)(a1 + 116) = off_3D64BC;
  *(_DWORD *)(a1 + 8) = off_3D64A8;
  sub_38AF9C(a1 + 12);
  sub_3532D8(v1, a1 + 12);
  return a1;
}
