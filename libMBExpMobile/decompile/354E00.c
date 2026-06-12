/*
 * func-name: sub_354E00
 * func-address: 0x354e00
 * export-type: decompile
 * callers: none
 * callees: none
 */

_DWORD *__fastcall sub_354E00(_DWORD *result)
{
  _DWORD *v1; // r3
  _DWORD *v2; // r2
  bool v3; // zf

  v1 = result;
  do
  {
    v2 = (_DWORD *)*v1;
    v3 = result == (_DWORD *)*v1;
    *v1 = v1[1];
    v1[1] = v2;
    v1 = v2;
  }
  while ( !v3 );
  return result;
}
