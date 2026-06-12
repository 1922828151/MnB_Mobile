/*
 * func-name: sub_3868B0
 * func-address: 0x3868b0
 * export-type: decompile
 * callers: none
 * callees: none
 */

_BYTE *__fastcall sub_3868B0(_BYTE *result, _BYTE *a2, int a3)
{
  size_t v3; // r2

  v3 = a3 - (_DWORD)a2;
  if ( v3 != 1 )
    return memcpy(result, a2, v3);
  *result = *a2;
  return result;
}
