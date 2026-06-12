/*
 * func-name: sub_383E04
 * func-address: 0x383e04
 * export-type: decompile
 * callers: none
 * callees: none
 */

wchar_t *__fastcall sub_383E04(wchar_t *result, size_t a2, wchar_t a3)
{
  if ( a2 != 1 )
    return wmemset(result, a3, a2);
  *result = a3;
  return result;
}
