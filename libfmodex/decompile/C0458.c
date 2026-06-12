/*
 * func-name: sub_C0458
 * func-address: 0xc0458
 * export-type: decompile
 * callers: 0xc0b20
 * callees: none
 */

int __fastcall sub_C0458(unsigned int **a1, unsigned int **a2)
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
