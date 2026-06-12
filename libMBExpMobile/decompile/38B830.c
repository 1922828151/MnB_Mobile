/*
 * func-name: sub_38B830
 * func-address: 0x38b830
 * export-type: decompile
 * callers: 0x38b8dc
 * callees: 0x355314, 0x37646c, 0x383c60, 0x38b4c8
 */

int __fastcall sub_38B830(int a1)
{
  *(_DWORD *)a1 = off_3D6354;
  *(_DWORD *)(a1 + 112) = off_3D6368;
  *(_DWORD *)(a1 + 8) = off_3D62D8;
  sub_38B4C8(a1 + 8);
  sub_355314(a1 + 44);
  *(_DWORD *)(a1 + 8) = off_3D6230;
  sub_37646C((unsigned int **)(a1 + 36));
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)a1 = off_3D631C;
  *(_DWORD *)(a1 + 112) = off_3D5450;
  sub_383C60(a1 + 112);
  return a1;
}
