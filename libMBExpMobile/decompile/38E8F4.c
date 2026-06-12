/*
 * func-name: sub_38E8F4
 * func-address: 0x38e8f4
 * export-type: decompile
 * callers: 0x38e9c4, 0x38e9cc
 * callees: 0x352e0c, 0x355314, 0x37646c, 0x383c60, 0x38e270
 */

void *__fastcall sub_38E8F4(void *a1)
{
  *(_DWORD *)a1 = off_3D668C;
  *((_DWORD *)a1 + 30) = off_3D66B4;
  *((_DWORD *)a1 + 2) = off_3D66A0;
  *((_DWORD *)a1 + 3) = off_3D64D0;
  sub_38E270((int)a1 + 12);
  sub_355314((int)a1 + 48);
  *((_DWORD *)a1 + 3) = off_3D6270;
  sub_37646C((unsigned int **)a1 + 10);
  *((_DWORD *)a1 + 1) = 0;
  *((_DWORD *)a1 + 2) = off_3D65D4;
  *(_DWORD *)a1 = off_3D65FC;
  *((_DWORD *)a1 + 30) = off_3D5460;
  sub_383C60((int)a1 + 120);
  operator delete(a1);
  return a1;
}
