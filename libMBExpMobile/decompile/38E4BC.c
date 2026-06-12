/*
 * func-name: sub_38E4BC
 * func-address: 0x38e4bc
 * export-type: decompile
 * callers: none
 * callees: 0x352e0c, 0x355314, 0x37646c, 0x38e270
 */

unsigned int **__fastcall sub_38E4BC(unsigned int **a1)
{
  int v1; // r5

  *a1 = (unsigned int *)off_3D64D0;
  v1 = (int)(a1 + 9);
  sub_38E270((int)a1);
  sub_355314(v1);
  *a1 = (unsigned int *)off_3D6270;
  sub_37646C(a1 + 7);
  operator delete(a1);
  return a1;
}
