/*
 * func-name: sub_3876B4
 * func-address: 0x3876b4
 * export-type: decompile
 * callers: none
 * callees: 0x3875c8
 */

char *__fastcall sub_3876B4(int **a1, int a2)
{
  int *v3; // r3

  v3 = *a1;
  if ( *(*a1 - 1) >= 0 )
  {
    sub_3875C8(a1);
    v3 = *a1;
  }
  return (char *)v3 + a2;
}
