/*
 * func-name: sub_384054
 * func-address: 0x384054
 * export-type: decompile
 * callers: 0x384088, 0x38409c
 * callees: none
 */

int *__fastcall sub_384054(int *result, int *a2)
{
  int v2; // r2
  int v3; // r3

  v2 = *result;
  if ( *(int *)(*result - 4) < 0 )
    *(_DWORD *)(v2 - 4) = 0;
  v3 = *a2;
  if ( *(int *)(*a2 - 4) < 0 )
    *(_DWORD *)(v3 - 4) = 0;
  *result = v3;
  *a2 = v2;
  return result;
}
