/*
 * func-name: sub_387708
 * func-address: 0x387708
 * export-type: decompile
 * callers: none
 * callees: 0x3875c8
 */

char *__fastcall sub_387708(int **a1)
{
  int *v2; // r3
  int v3; // r5

  v2 = *a1;
  v3 = *(*a1 - 3) - 1;
  if ( *(*a1 - 1) >= 0 )
  {
    sub_3875C8(a1);
    v2 = *a1;
  }
  return (char *)v2 + v3;
}
