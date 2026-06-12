/*
 * func-name: sub_38B77C
 * func-address: 0x38b77c
 * export-type: decompile
 * callers: 0x38b820
 * callees: 0x355314, 0x37646c, 0x383c60, 0x38b4c8
 */

int __fastcall sub_38B77C(int a1)
{
  *(_DWORD *)a1 = off_3D63B4;
  *(_DWORD *)(a1 + 108) = off_3D63C8;
  *(_DWORD *)(a1 + 4) = off_3D62D8;
  sub_38B4C8(a1 + 4);
  sub_355314(a1 + 40);
  *(_DWORD *)(a1 + 4) = off_3D6230;
  sub_37646C((unsigned int **)(a1 + 32));
  *(_DWORD *)a1 = off_3D637C;
  *(_DWORD *)(a1 + 108) = off_3D5450;
  sub_383C60(a1 + 108);
  return a1;
}
