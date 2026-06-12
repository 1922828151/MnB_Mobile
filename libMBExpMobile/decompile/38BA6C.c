/*
 * func-name: sub_38BA6C
 * func-address: 0x38ba6c
 * export-type: decompile
 * callers: 0x38bb34, 0x38bb3c
 * callees: 0x355314, 0x37646c, 0x383c60, 0x38b4c8
 */

int __fastcall sub_38BA6C(int a1)
{
  *(_DWORD *)a1 = off_3D6494;
  *(_DWORD *)(a1 + 116) = off_3D64BC;
  *(_DWORD *)(a1 + 8) = off_3D64A8;
  *(_DWORD *)(a1 + 12) = off_3D62D8;
  sub_38B4C8(a1 + 12);
  sub_355314(a1 + 48);
  *(_DWORD *)(a1 + 12) = off_3D6230;
  sub_37646C((unsigned int **)(a1 + 40));
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = off_3D63DC;
  *(_DWORD *)a1 = off_3D6404;
  *(_DWORD *)(a1 + 116) = off_3D5450;
  sub_383C60(a1 + 116);
  return a1;
}
