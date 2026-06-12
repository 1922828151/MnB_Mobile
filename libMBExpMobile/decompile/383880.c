/*
 * func-name: sub_383880
 * func-address: 0x383880
 * export-type: decompile
 * callers: none
 * callees: none
 */

_DWORD *__fastcall sub_383880(_DWORD *result)
{
  unsigned int v1; // r2

  v1 = result[2];
  if ( v1 >= result[3] )
    return (_DWORD *)(*(int (__fastcall **)(_DWORD *))(*result + 40))(result);
  result[2] = v1 + 4;
  return result;
}
