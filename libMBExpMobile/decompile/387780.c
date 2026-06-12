/*
 * func-name: sub_387780
 * func-address: 0x387780
 * export-type: decompile
 * callers: none
 * callees: 0x3875c8
 */

_DWORD *__fastcall sub_387780(_DWORD *a1, int **a2)
{
  int *v3; // r3
  _DWORD *result; // r0

  v3 = *a2;
  if ( *(*a2 - 1) >= 0 )
  {
    sub_3875C8(a2);
    v3 = *a2;
  }
  result = a1;
  *a1 = (char *)v3 + *(v3 - 3);
  return result;
}
