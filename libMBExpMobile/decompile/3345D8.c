/*
 * func-name: _ZN9rglConfig10parse_lineEPcR9rglStringS2_
 * func-address: 0x3345d8
 * export-type: decompile
 * callers: 0x242e90
 * callees: 0x51c7c, 0x20ea7c, 0x20ea94
 */

int __fastcall rglConfig::parse_line(rglConfig *this, char *a2, rglString *a3, rglString *a4)
{
  int result; // r0
  int v8; // r7
  int v9; // r2
  int v10; // r1
  bool v11; // zf

  rglString::clear(a3);
  rglString::clear(a4);
  result = strlen(a2);
  v8 = result;
  if ( result >= 1 )
  {
    v9 = 0;
    while ( 1 )
    {
      v10 = (unsigned __int8)*a2;
      result = v9;
      if ( (unsigned __int8)(v10 - 48) >= 0xAu
        && (unsigned __int8)(v10 - 65) >= 0x1Au
        && (unsigned __int8)(v10 - 97) >= 0x1Au )
      {
        v11 = v10 == 44;
        if ( v10 != 44 )
          v11 = v10 == 46;
        if ( !v11 && v10 != 95 )
        {
          v9 = 2;
          if ( result != 1 )
          {
            if ( result == 3 )
              result = 4;
            v9 = result;
          }
          goto LABEL_21;
        }
      }
      if ( !v9 )
        break;
      if ( v9 == 2 )
        result = 3;
      if ( result == 3 )
      {
        result = rglString::append(a4, v10);
        v9 = 3;
      }
      else
      {
        v9 = result;
        if ( result == 1 )
          break;
      }
LABEL_21:
      --v8;
      ++a2;
      if ( !v8 )
        return result;
    }
    result = rglString::append(a3, v10);
    v9 = 1;
    goto LABEL_21;
  }
  return result;
}
