/*
 * func-name: sub_39CA88
 * func-address: 0x39ca88
 * export-type: decompile
 * callers: 0x39cb08
 * callees: 0x355314, 0x37646c, 0x38e270
 */

int __fastcall sub_39CA88(int a1)
{
  *(_DWORD *)a1 = off_3D64D0;
  sub_38E270(a1);
  sub_355314(a1 + 36);
  *(_DWORD *)a1 = off_3D6270;
  sub_37646C((unsigned int **)(a1 + 28));
  return a1;
}
