/*
 * func-name: sub_38762C
 * func-address: 0x38762c
 * export-type: decompile
 * callers: none
 * callees: 0x3875c8
 */

int *__fastcall sub_38762C(int **a1)
{
  int *v1; // r3

  v1 = *a1;
  if ( *(*a1 - 1) >= 0 )
  {
    sub_3875C8(a1);
    return *a1;
  }
  return v1;
}
