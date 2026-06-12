/*
 * func-name: sub_CABF4
 * func-address: 0xcabf4
 * export-type: decompile
 * callers: 0xcac38, 0xcb0e4
 * callees: none
 */

char *__fastcall sub_CABF4(int *a1)
{
  int v1; // r3
  unsigned int v2; // r3

  v1 = *a1;
  if ( (*a1 & 0x40000000) != 0 )
    v2 = v1 | 0x80000000;
  else
    v2 = v1 & 0x7FFFFFFF;
  return (char *)a1 + v2;
}
