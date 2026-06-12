/*
 * func-name: _ZN10Basic_game17is_valid_usernameERK9rglString
 * func-address: 0xb2458
 * export-type: decompile
 * callers: 0x143870, 0x1555e0, 0x2230f0, 0x27c070
 * callees: 0x20e07c
 */

int __fastcall Basic_game::is_valid_username(Basic_game *this, const rglString *a2)
{
  int result; // r0
  int v4; // r1
  int v5; // r5
  int v6; // r1

  result = 0;
  v4 = *((_DWORD *)a2 + 3);
  if ( v4 <= 49 )
  {
    if ( v4 < 1 )
    {
      return 1;
    }
    else
    {
      v5 = 0;
      while ( 1 )
      {
        if ( (*(unsigned __int8 *)rglString::operator[](a2, v5) < 0x61u
           || *(unsigned __int8 *)rglString::operator[](a2, v5) >= 0x7Bu)
          && (*(unsigned __int8 *)rglString::operator[](a2, v5) < 0x41u
           || *(unsigned __int8 *)rglString::operator[](a2, v5) >= 0x5Bu)
          && (*(unsigned __int8 *)rglString::operator[](a2, v5) < 0x30u
           || *(unsigned __int8 *)rglString::operator[](a2, v5) >= 0x3Au)
          && *(_BYTE *)rglString::operator[](a2, v5) != 95
          && *(_BYTE *)rglString::operator[](a2, v5) != 91
          && *(_BYTE *)rglString::operator[](a2, v5) != 93
          && *(_BYTE *)rglString::operator[](a2, v5) != 42
          && *(_BYTE *)rglString::operator[](a2, v5) != 45 )
        {
          v6 = *(unsigned __int8 *)rglString::operator[](a2, v5);
          result = 0;
          if ( v6 != 126 )
            break;
        }
        if ( ++v5 >= *((_DWORD *)a2 + 3) )
          return 1;
      }
    }
  }
  return result;
}
