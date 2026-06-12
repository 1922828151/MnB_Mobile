/*
 * func-name: sub_387738
 * func-address: 0x387738
 * export-type: decompile
 * callers: none
 * callees: 0x3875c8, 0x3893e4
 */

char *__fastcall sub_387738(int **a1, unsigned int a2)
{
  int *v3; // r3

  v3 = *a1;
  if ( a2 >= *(*a1 - 3) )
    sub_3893E4("basic_string::at");
  if ( *(v3 - 1) >= 0 )
  {
    sub_3875C8(a1);
    v3 = *a1;
  }
  return (char *)v3 + a2;
}
