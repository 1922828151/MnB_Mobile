/*
 * func-name: sub_387654
 * func-address: 0x387654
 * export-type: decompile
 * callers: none
 * callees: 0x3875c8
 */

int **__fastcall sub_387654(int **a1, int **a2)
{
  int *v3; // r3

  v3 = *a2;
  if ( *(*a2 - 1) >= 0 )
  {
    sub_3875C8(a2);
    v3 = *a2;
  }
  *a1 = v3;
  return a1;
}
