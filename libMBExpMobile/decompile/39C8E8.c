/*
 * func-name: sub_39C8E8
 * func-address: 0x39c8e8
 * export-type: decompile
 * callers: none
 * callees: 0x365820, 0x39ff84
 */

int __fastcall sub_39C8E8(int a1, int a2, int a3)
{
  int v4; // r0

  *(_DWORD *)a1 = off_3D6CA8;
  *(_DWORD *)(a1 + 4) = a3 != 0;
  v4 = sub_365820();
  *(_BYTE *)(a1 + 12) = 0;
  *(_DWORD *)(a1 + 8) = v4;
  sub_39FF84(a1);
  return a1;
}
