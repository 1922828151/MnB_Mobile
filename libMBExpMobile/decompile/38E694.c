/*
 * func-name: sub_38E694
 * func-address: 0x38e694
 * export-type: decompile
 * callers: 0x38e740
 * callees: 0x352e0c, 0x355314, 0x37646c, 0x383c60, 0x38e270
 */

void *__fastcall sub_38E694(void *a1)
{
  *(_DWORD *)a1 = off_3D65AC;
  *((_DWORD *)a1 + 28) = off_3D65C0;
  *((_DWORD *)a1 + 1) = off_3D64D0;
  sub_38E270((int)a1 + 4);
  sub_355314((int)a1 + 40);
  *((_DWORD *)a1 + 1) = off_3D6270;
  sub_37646C((unsigned int **)a1 + 8);
  *(_DWORD *)a1 = off_3D6574;
  *((_DWORD *)a1 + 28) = off_3D5460;
  sub_383C60((int)a1 + 112);
  operator delete(a1);
  return a1;
}
