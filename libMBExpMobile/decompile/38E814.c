/*
 * func-name: sub_38E814
 * func-address: 0x38e814
 * export-type: decompile
 * callers: 0x38e8dc, 0x38e8e4
 * callees: 0x355314, 0x37646c, 0x383c60, 0x38e270
 */

int __fastcall sub_38E814(int a1)
{
  *(_DWORD *)a1 = off_3D668C;
  *(_DWORD *)(a1 + 120) = off_3D66B4;
  *(_DWORD *)(a1 + 8) = off_3D66A0;
  *(_DWORD *)(a1 + 12) = off_3D64D0;
  sub_38E270(a1 + 12);
  sub_355314(a1 + 48);
  *(_DWORD *)(a1 + 12) = off_3D6270;
  sub_37646C((unsigned int **)(a1 + 40));
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 8) = off_3D65D4;
  *(_DWORD *)a1 = off_3D65FC;
  *(_DWORD *)(a1 + 120) = off_3D5460;
  sub_383C60(a1 + 120);
  return a1;
}
