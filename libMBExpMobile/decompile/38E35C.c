/*
 * func-name: sub_38E35C
 * func-address: 0x38e35c
 * export-type: decompile
 * callers: 0x38f2b4, 0x38f378, 0x38f498, 0x38f5ac, 0x38f6cc, 0x38f7e0, 0x38fa10, 0x38fad0, 0x38fbd4, 0x38fce4, 0x38fde8, 0x38fef8, 0x390174, 0x390274, 0x3903fc, 0x39054c, 0x3906d4, 0x390824, 0x39ce68, 0x39cf0c
 * callees: 0x355314, 0x37646c, 0x38e270
 */

int __fastcall sub_38E35C(int a1)
{
  int v1; // r5

  *(_DWORD *)a1 = off_3D64D0;
  v1 = a1 + 36;
  sub_38E270(a1);
  sub_355314(v1);
  *(_DWORD *)a1 = off_3D6270;
  sub_37646C((unsigned int **)(a1 + 28));
  return a1;
}
