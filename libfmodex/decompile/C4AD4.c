/*
 * func-name: sub_C4AD4
 * func-address: 0xc4ad4
 * export-type: decompile
 * callers: 0xc5424
 * callees: none
 */

int __fastcall sub_C4AD4(unsigned int **a1, unsigned int **a2)
{
  unsigned int *v2; // r1
  unsigned int v3; // r2
  int result; // r0

  v2 = *a2;
  v3 = **a1;
  result = v3 > *v2;
  if ( v3 < *v2 )
    --result;
  return result;
}
