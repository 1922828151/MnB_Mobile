/*
 * func-name: sub_38B5B4
 * func-address: 0x38b5b4
 * export-type: decompile
 * callers: 0x38c520, 0x38c5e4, 0x38c704, 0x38c818, 0x38c938, 0x38ca4c, 0x38cc7c, 0x38cd3c, 0x38ce40, 0x38cf50, 0x38d054, 0x38d164, 0x38d3e0, 0x38d4e0, 0x38d668, 0x38d7b8, 0x38d940, 0x38da90, 0x39cc64, 0x39cd08
 * callees: 0x355314, 0x37646c, 0x38b4c8
 */

int __fastcall sub_38B5B4(int a1)
{
  int v1; // r5

  *(_DWORD *)a1 = off_3D62D8;
  v1 = a1 + 36;
  sub_38B4C8(a1);
  sub_355314(v1);
  *(_DWORD *)a1 = off_3D6230;
  sub_37646C((unsigned int **)(a1 + 28));
  return a1;
}
