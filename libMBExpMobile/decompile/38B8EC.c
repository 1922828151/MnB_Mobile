/*
 * func-name: sub_38B8EC
 * func-address: 0x38b8ec
 * export-type: decompile
 * callers: 0x38b9a0
 * callees: 0x352e0c, 0x355314, 0x37646c, 0x383c60, 0x38b4c8
 */

void *__fastcall sub_38B8EC(void *a1)
{
  *(_DWORD *)a1 = off_3D6354;
  *((_DWORD *)a1 + 28) = off_3D6368;
  *((_DWORD *)a1 + 2) = off_3D62D8;
  sub_38B4C8((int)a1 + 8);
  sub_355314((int)a1 + 44);
  *((_DWORD *)a1 + 2) = off_3D6230;
  sub_37646C((unsigned int **)a1 + 9);
  *((_DWORD *)a1 + 1) = 0;
  *(_DWORD *)a1 = off_3D631C;
  *((_DWORD *)a1 + 28) = off_3D5450;
  sub_383C60((int)a1 + 112);
  operator delete(a1);
  return a1;
}
