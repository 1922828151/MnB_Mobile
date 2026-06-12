/*
 * func-name: sub_383DD4
 * func-address: 0x383dd4
 * export-type: decompile
 * callers: none
 * callees: none
 */

wchar_t *__fastcall sub_383DD4(wchar_t *result, const wchar_t *a2, size_t a3)
{
  if ( a3 != 1 )
    return wmemcpy(result, a2, a3);
  *result = *a2;
  return result;
}
