/*
 * func-name: sub_376AF8
 * func-address: 0x376af8
 * export-type: decompile
 * callers: none
 * callees: 0x376aa0
 */

int __fastcall sub_376AF8(int result, int a2, unsigned int **a3)
{
  unsigned int **v3; // r4
  unsigned int *v4; // r2
  int v5; // r5
  unsigned int *v7; // t1

  v3 = a3;
  v4 = *a3;
  v5 = result;
  if ( v4 )
  {
    do
    {
      result = sub_376AA0(v5, a2, v4);
      v7 = v3[1];
      ++v3;
      v4 = v7;
    }
    while ( v7 );
  }
  return result;
}
