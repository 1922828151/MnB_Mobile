/*
 * func-name: sub_386A80
 * func-address: 0x386a80
 * export-type: decompile
 * callers: 0x35ef84, 0x35fb38, 0x36f450, 0x36ffe8, 0x386ab4, 0x386ac8
 * callees: none
 */

int *__fastcall sub_386A80(int *result, int *a2)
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
