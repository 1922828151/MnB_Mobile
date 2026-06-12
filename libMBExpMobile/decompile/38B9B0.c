/*
 * func-name: sub_38B9B0
 * func-address: 0x38b9b0
 * export-type: decompile
 * callers: 0x38ba5c
 * callees: 0x352e0c, 0x355314, 0x37646c, 0x383c60, 0x38b4c8
 */

void *__fastcall sub_38B9B0(void *a1)
{
  *(_DWORD *)a1 = off_3D63B4;
  *((_DWORD *)a1 + 27) = off_3D63C8;
  *((_DWORD *)a1 + 1) = off_3D62D8;
  sub_38B4C8((int)a1 + 4);
  sub_355314((int)a1 + 40);
  *((_DWORD *)a1 + 1) = off_3D6230;
  sub_37646C((unsigned int **)a1 + 8);
  *(_DWORD *)a1 = off_3D637C;
  *((_DWORD *)a1 + 27) = off_3D5450;
  sub_383C60((int)a1 + 108);
  operator delete(a1);
  return a1;
}
