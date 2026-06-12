/*
 * func-name: sub_C15D8
 * func-address: 0xc15d8
 * export-type: decompile
 * callers: 0x6a6e0, 0x6a7f0
 * callees: none
 */

_DWORD *__fastcall sub_C15D8(_DWORD *result, int a2, int a3)
{
  int v3; // r3
  bool v4; // cc

  if ( !result[1] )
    return (_DWORD *)result[19];
  if ( a2 >= 0 )
  {
    if ( a2 < result[13] )
      return (_DWORD *)(result[19] + 16 * a2);
    else
      return 0;
  }
  else
  {
    v3 = result[22];
    v4 = v3 <= 2;
    if ( v3 <= 2 )
    {
      result = (_DWORD *)result[19];
    }
    else
    {
      a3 = result[24];
      v3 = result[19];
    }
    if ( !v4 )
      return (_DWORD *)(v3 + 16 * a3);
  }
  return result;
}
