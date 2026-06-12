/*
 * func-name: sub_348CC4
 * func-address: 0x348cc4
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall sub_348CC4(int result, _DWORD *a2)
{
  if ( a2[1] >= a2[2] )
    return -1;
  result = (unsigned __int8)result;
  *(_BYTE *)(*a2)++ = result;
  ++a2[1];
  return result;
}
