/*
 * func-name: sub_38F2C0
 * func-address: 0x38f2c0
 * export-type: decompile
 * callers: none
 * callees: 0x353950, 0x38394c, 0x38dd28
 */

int __fastcall sub_38F2C0(int a1)
{
  int v1; // r5

  v1 = a1 + 116;
  sub_38394C((_DWORD *)(a1 + 116));
  *(_DWORD *)(a1 + 228) = 0;
  *(_DWORD *)(a1 + 232) = 0;
  *(_DWORD *)a1 = off_3D6514;
  *(_DWORD *)(a1 + 116) = off_3D6528;
  *(_BYTE *)(a1 + 236) = 0;
  *(_DWORD *)(a1 + 240) = 0;
  *(_DWORD *)(a1 + 244) = 0;
  *(_DWORD *)(a1 + 248) = 0;
  *(_DWORD *)(a1 + 252) = 0;
  *(_DWORD *)(a1 + 4) = 0;
  sub_353950(v1, 0);
  *(_DWORD *)a1 = off_3D654C;
  *(_DWORD *)(a1 + 116) = off_3D6560;
  sub_38DD28(a1 + 8);
  sub_353950(v1, a1 + 8);
  return a1;
}
