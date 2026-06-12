/*
 * func-name: sub_39C9EC
 * func-address: 0x39c9ec
 * export-type: decompile
 * callers: 0x39ca6c
 * callees: 0x355314, 0x37646c, 0x38b4c8
 */

int __fastcall sub_39C9EC(int a1)
{
  *(_DWORD *)a1 = off_3D62D8;
  sub_38B4C8(a1);
  sub_355314(a1 + 36);
  *(_DWORD *)a1 = off_3D6230;
  sub_37646C((unsigned int **)(a1 + 28));
  return a1;
}
