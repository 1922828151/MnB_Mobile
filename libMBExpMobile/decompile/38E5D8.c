/*
 * func-name: sub_38E5D8
 * func-address: 0x38e5d8
 * export-type: decompile
 * callers: 0x38e684
 * callees: 0x355314, 0x37646c, 0x383c60, 0x38e270
 */

int __fastcall sub_38E5D8(int a1)
{
  *(_DWORD *)a1 = off_3D654C;
  *(_DWORD *)(a1 + 116) = off_3D6560;
  *(_DWORD *)(a1 + 8) = off_3D64D0;
  sub_38E270(a1 + 8);
  sub_355314(a1 + 44);
  *(_DWORD *)(a1 + 8) = off_3D6270;
  sub_37646C((unsigned int **)(a1 + 36));
  *(_DWORD *)(a1 + 4) = 0;
  *(_DWORD *)a1 = off_3D6514;
  *(_DWORD *)(a1 + 116) = off_3D5460;
  sub_383C60(a1 + 116);
  return a1;
}
