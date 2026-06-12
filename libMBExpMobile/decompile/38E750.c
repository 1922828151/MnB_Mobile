/*
 * func-name: sub_38E750
 * func-address: 0x38e750
 * export-type: decompile
 * callers: 0x38e804
 * callees: 0x352e0c, 0x355314, 0x37646c, 0x383c60, 0x38e270
 */

void *__fastcall sub_38E750(void *a1)
{
  *(_DWORD *)a1 = off_3D654C;
  *((_DWORD *)a1 + 29) = off_3D6560;
  *((_DWORD *)a1 + 2) = off_3D64D0;
  sub_38E270((int)a1 + 8);
  sub_355314((int)a1 + 44);
  *((_DWORD *)a1 + 2) = off_3D6270;
  sub_37646C((unsigned int **)a1 + 9);
  *((_DWORD *)a1 + 1) = 0;
  *(_DWORD *)a1 = off_3D6514;
  *((_DWORD *)a1 + 29) = off_3D5460;
  sub_383C60((int)a1 + 116);
  operator delete(a1);
  return a1;
}
