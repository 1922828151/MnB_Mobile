/*
 * func-name: sub_38E524
 * func-address: 0x38e524
 * export-type: decompile
 * callers: 0x38e5c8
 * callees: 0x355314, 0x37646c, 0x383c60, 0x38e270
 */

int __fastcall sub_38E524(int a1)
{
  *(_DWORD *)a1 = off_3D65AC;
  *(_DWORD *)(a1 + 112) = off_3D65C0;
  *(_DWORD *)(a1 + 4) = off_3D64D0;
  sub_38E270(a1 + 4);
  sub_355314(a1 + 40);
  *(_DWORD *)(a1 + 4) = off_3D6270;
  sub_37646C((unsigned int **)(a1 + 32));
  *(_DWORD *)a1 = off_3D6574;
  *(_DWORD *)(a1 + 112) = off_3D5460;
  sub_383C60(a1 + 112);
  return a1;
}
