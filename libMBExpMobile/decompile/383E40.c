/*
 * func-name: sub_383E40
 * func-address: 0x383e40
 * export-type: decompile
 * callers: none
 * callees: none
 */

wchar_t *__fastcall sub_383E40(wchar_t *result, const wchar_t *a2, int a3)
{
  size_t v3; // r2

  v3 = (a3 - (int)a2) >> 2;
  if ( v3 != 1 )
    return wmemcpy(result, a2, v3);
  *result = *a2;
  return result;
}
