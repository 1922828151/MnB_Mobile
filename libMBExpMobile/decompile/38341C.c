/*
 * func-name: sub_38341C
 * func-address: 0x38341c
 * export-type: decompile
 * callers: none
 * callees: none
 */

_DWORD *__fastcall sub_38341C(_DWORD *result)
{
  unsigned int v1; // r2

  v1 = result[2];
  if ( v1 >= result[3] )
    return (_DWORD *)(*(int (__fastcall **)(_DWORD *))(*result + 40))(result);
  result[2] = v1 + 1;
  return result;
}
