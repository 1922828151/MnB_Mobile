/*
 * func-name: sub_38B714
 * func-address: 0x38b714
 * export-type: decompile
 * callers: none
 * callees: 0x352e0c, 0x355314, 0x37646c, 0x38b4c8
 */

unsigned int **__fastcall sub_38B714(unsigned int **a1)
{
  int v1; // r5

  *a1 = (unsigned int *)off_3D62D8;
  v1 = (int)(a1 + 9);
  sub_38B4C8((int)a1);
  sub_355314(v1);
  *a1 = (unsigned int *)off_3D6230;
  sub_37646C(a1 + 7);
  operator delete(a1);
  return a1;
}
