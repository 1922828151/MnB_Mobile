/*
 * func-name: _ZN11rglIni_file10parse_lineEPcR9rglStringS2_
 * func-address: 0x26a6bc
 * export-type: decompile
 * callers: 0x2489a4
 * callees: 0x51c7c, 0x20ea7c, 0x20ea94
 */

int __fastcall rglIni_file::parse_line(rglIni_file *this, char *a2, rglString *a3, rglString *a4)
{
  int result; // r0
  int v8; // r7
  int v9; // r2
  unsigned int v10; // r1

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
      if ( v10 < 0x21 || v10 == 61 )
      {
        v9 = 2;
        if ( result != 1 )
        {
          if ( result == 3 )
            result = 4;
          v9 = result;
        }
        goto LABEL_16;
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
LABEL_16:
      --v8;
      ++a2;
      if ( !v8 )
        return result;
    }
    result = rglString::append(a3, v10);
    v9 = 1;
    goto LABEL_16;
  }
  return result;
}
