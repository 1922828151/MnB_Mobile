/*
 * func-name: sub_3876E0
 * func-address: 0x3876e0
 * export-type: decompile
 * callers: none
 * callees: 0x3875c8
 */

int *__fastcall sub_3876E0(int **a1)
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
