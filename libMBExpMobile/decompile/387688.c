/*
 * func-name: sub_387688
 * func-address: 0x387688
 * export-type: decompile
 * callers: none
 * callees: 0x3875c8
 */

char *__fastcall sub_387688(int **a1)
{
  int *v1; // r3

  v1 = *a1;
  if ( *(*a1 - 1) >= 0 )
  {
    sub_3875C8(a1);
    v1 = *a1;
  }
  return (char *)v1 + *(v1 - 3);
}
