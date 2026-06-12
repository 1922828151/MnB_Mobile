/*
 * func-name: sub_392B20
 * func-address: 0x392b20
 * export-type: decompile
 * callers: 0x392b20, 0x3957e4
 * callees: 0x392a98, 0x392b20
 */

_DWORD *__fastcall sub_392B20(int a1, _DWORD *a2)
{
  _DWORD *v2; // r4
  _DWORD *result; // r0

  v2 = a2;
  if ( a2 )
  {
    while ( 2 )
    {
      switch ( *v2 )
      {
        case 0:
        case 6:
        case 0x18:
        case 0x27:
        case 0x31:
        case 0x3F:
        case 0x44:
        case 0x46:
        case 0x49:
        case 0x4A:
          return 0;
        case 5:
          result = sub_392A98(a1, v2 + 1);
          if ( !result )
            return 0;
          if ( *result != 47 )
            return 0;
          return result;
        case 7:
        case 8:
        case 0x32:
          goto LABEL_4;
        default:
          result = (_DWORD *)sub_392B20(a1, v2[1]);
          if ( result )
            return result;
LABEL_4:
          v2 = (_DWORD *)v2[2];
          if ( !v2 )
            return 0;
          continue;
      }
    }
  }
  return 0;
}
