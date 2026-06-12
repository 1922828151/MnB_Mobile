/*
 * func-name: sub_392A98
 * func-address: 0x392a98
 * export-type: decompile
 * callers: 0x392b20, 0x3957e4
 * callees: none
 */

_DWORD *__fastcall sub_392A98(int a1, int *a2)
{
  int v2; // r3
  int v4; // r2
  int v5; // r3
  _DWORD *result; // r0

  v2 = *(_DWORD *)(a1 + 272);
  if ( v2 )
  {
    v4 = *(_DWORD *)(v2 + 4);
    v5 = *a2;
    result = *(_DWORD **)(v4 + 8);
    if ( !result )
      return result;
    if ( *result != 47 )
      return 0;
    if ( v5 > 0 )
    {
      while ( 1 )
      {
        result = (_DWORD *)result[2];
        --v5;
        if ( !result )
          break;
        if ( *result != 47 )
          return 0;
        if ( !v5 )
          return (_DWORD *)result[1];
      }
    }
    else
    {
      if ( v5 )
        return 0;
      return (_DWORD *)result[1];
    }
  }
  else
  {
    result = 0;
    *(_DWORD *)(a1 + 280) = 1;
  }
  return result;
}
