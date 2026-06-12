/*
 * func-name: sub_38BB4C
 * func-address: 0x38bb4c
 * export-type: decompile
 * callers: 0x38bc1c, 0x38bc24
 * callees: 0x352e0c, 0x355314, 0x37646c, 0x383c60, 0x38b4c8
 */

void *__fastcall sub_38BB4C(void *a1)
{
  *(_DWORD *)a1 = off_3D6494;
  *((_DWORD *)a1 + 29) = off_3D64BC;
  *((_DWORD *)a1 + 2) = off_3D64A8;
  *((_DWORD *)a1 + 3) = off_3D62D8;
  sub_38B4C8((int)a1 + 12);
  sub_355314((int)a1 + 48);
  *((_DWORD *)a1 + 3) = off_3D6230;
  sub_37646C((unsigned int **)a1 + 10);
  *((_DWORD *)a1 + 1) = 0;
  *((_DWORD *)a1 + 2) = off_3D63DC;
  *(_DWORD *)a1 = off_3D6404;
  *((_DWORD *)a1 + 29) = off_3D5450;
  sub_383C60((int)a1 + 116);
  operator delete(a1);
  return a1;
}
