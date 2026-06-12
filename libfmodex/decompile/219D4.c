/*
 * func-name: sub_219D4
 * func-address: 0x219d4
 * export-type: decompile
 * callers: 0x9e3f8
 * callees: none
 */

_DWORD *__fastcall sub_219D4(_DWORD *result, int a2, _DWORD *a3, _DWORD *a4)
{
  int v4; // r2
  int v5; // r12
  int v6; // r12
  int v7; // r2
  int v8; // r2

  if ( !result[18] )
    return &dword_24;
  if ( a3 )
  {
    switch ( a2 )
    {
      case 0:
        v5 = result[48];
        if ( !a4 )
          result = 0;
        *a3 = v5;
        if ( !a4 )
          return result;
        goto LABEL_12;
      case 1:
        v6 = result[51];
        if ( !a4 )
          result = 0;
        *a3 = v6;
        if ( !a4 )
          return result;
        goto LABEL_12;
      case 2:
        *a3 = result[53];
        break;
      case 3:
        *a3 = result[55];
        break;
      default:
        return &dword_24 + 1;
    }
  }
  if ( !a4 )
    return 0;
LABEL_12:
  if ( a2 )
  {
    switch ( a2 )
    {
      case 1:
        v7 = result[50];
        result = 0;
        *a4 = v7;
        break;
      case 2:
        v8 = result[52];
        result = 0;
        *a4 = v8;
        break;
      case 3:
        v4 = result[54];
        result = 0;
        *a4 = v4;
        break;
      default:
        return &dword_24 + 1;
    }
  }
  else
  {
    *a4 = 0;
    return 0;
  }
  return result;
}
