/*
 * func-name: sub_386828
 * func-address: 0x386828
 * export-type: decompile
 * callers: none
 * callees: none
 */

_BYTE *__fastcall sub_386828(_BYTE *result, _BYTE *a2, size_t a3)
{
  if ( a3 != 1 )
    return memmove(result, a2, a3);
  *result = *a2;
  return result;
}
