/*
 * func-name: sub_B5374
 * func-address: 0xb5374
 * export-type: decompile
 * callers: 0x4d984
 * callees: none
 */

int **__fastcall sub_B5374(int **result, int a2)
{
  int v2; // r2

  v2 = **result;
  if ( v2 == 9 )
    (*result)[6] = a2;
  else
    result = 0;
  if ( v2 == 9 )
    return (int **)(&dword_0 + 1);
  return result;
}
