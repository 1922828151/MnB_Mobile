/*
 * func-name: sub_C1588
 * func-address: 0xc1588
 * export-type: decompile
 * callers: 0x6ab84, 0xc4388
 * callees: none
 */

_DWORD *__fastcall sub_C1588(_DWORD *result, int a2, int a3)
{
  int v3; // r3
  bool v4; // cc

  if ( !result[1] )
    return (_DWORD *)result[18];
  if ( a2 >= 0 )
  {
    if ( a2 < result[13] )
      return (_DWORD *)(result[18] + 32 * a2);
    else
      return 0;
  }
  else
  {
    v3 = result[22];
    v4 = v3 <= 2;
    if ( v3 <= 2 )
    {
      result = (_DWORD *)result[18];
    }
    else
    {
      a3 = result[24];
      v3 = result[18];
    }
    if ( !v4 )
      return (_DWORD *)(v3 + 32 * a3);
  }
  return result;
}
