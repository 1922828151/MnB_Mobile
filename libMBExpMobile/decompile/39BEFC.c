/*
 * func-name: sub_39BEFC
 * func-address: 0x39befc
 * export-type: decompile
 * callers: none
 * callees: 0x3532d8, 0x38394c
 */

int __fastcall sub_39BEFC(int a1, int a2)
{
  int v2; // r5
  int result; // r0

  v2 = a1 + 12;
  sub_38394C((_DWORD *)(a1 + 12));
  *(_DWORD *)(a1 + 124) = 0;
  *(_BYTE *)(a1 + 128) = 0;
  *(_DWORD *)a1 = off_3D6A84;
  *(_DWORD *)(a1 + 12) = off_3D6A98;
  *(_BYTE *)(a1 + 129) = 0;
  *(_DWORD *)(a1 + 132) = 0;
  *(_DWORD *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 140) = 0;
  *(_DWORD *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 4) = 0;
  sub_3532D8(v2, a2);
  *(_DWORD *)(a1 + 8) = off_3D6A5C;
  *(_DWORD *)(a1 + 12) = off_3D6A70;
  sub_3532D8(v2, a2);
  result = a1;
  *(_DWORD *)a1 = off_3D6ACC;
  *(_DWORD *)(a1 + 12) = off_3D6AF4;
  *(_DWORD *)(a1 + 8) = off_3D6AE0;
  return result;
}
