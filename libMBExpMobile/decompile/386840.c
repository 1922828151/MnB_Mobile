/*
 * func-name: sub_386840
 * func-address: 0x386840
 * export-type: decompile
 * callers: none
 * callees: none
 */

_BYTE *__fastcall sub_386840(_BYTE *result, size_t a2, char a3)
{
  if ( a2 != 1 )
    return memset(result, a3, a2);
  *result = a3;
  return result;
}
