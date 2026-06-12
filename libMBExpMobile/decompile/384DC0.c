/*
 * func-name: sub_384DC0
 * func-address: 0x384dc0
 * export-type: decompile
 * callers: none
 * callees: 0x384c08
 */

_DWORD *__fastcall sub_384DC0(_DWORD *a1, const wchar_t **a2)
{
  const wchar_t *v3; // r3
  _DWORD *result; // r0

  v3 = *a2;
  if ( *(*a2 - 1) >= 0 )
  {
    sub_384C08(a2);
    v3 = *a2;
  }
  result = a1;
  *a1 = &v3[*(v3 - 3)];
  return result;
}
