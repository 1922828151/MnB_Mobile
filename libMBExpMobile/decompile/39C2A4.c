/*
 * func-name: sub_39C2A4
 * func-address: 0x39c2a4
 * export-type: decompile
 * callers: none
 * callees: 0x353950, 0x38394c
 */

int __fastcall sub_39C2A4(int a1, int a2)
{
  int v2; // r5
  int result; // r0

  v2 = a1 + 12;
  sub_38394C((_DWORD *)(a1 + 12));
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 128) = 0;
  *(_DWORD *)a1 = off_3D6B34;
  *(_DWORD *)(a1 + 12) = off_3D6B48;
  *(_BYTE *)(a1 + 132) = 0;
  *(_DWORD *)(a1 + 136) = 0;
  *(_DWORD *)(a1 + 140) = 0;
  *(_DWORD *)(a1 + 144) = 0;
  *(_DWORD *)(a1 + 148) = 0;
  *(_DWORD *)(a1 + 4) = 0;
  sub_353950(v2, a2);
  *(_DWORD *)(a1 + 8) = off_3D6B0C;
  *(_DWORD *)(a1 + 12) = off_3D6B20;
  sub_353950(v2, a2);
  result = a1;
  *(_DWORD *)a1 = off_3D6B7C;
  *(_DWORD *)(a1 + 12) = off_3D6BA4;
  *(_DWORD *)(a1 + 8) = off_3D6B90;
  return result;
}
