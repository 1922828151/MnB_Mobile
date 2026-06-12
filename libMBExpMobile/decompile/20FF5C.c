/*
 * func-name: _ZNK9rglString11search_charERKci
 * func-address: 0x20ff5c
 * export-type: decompile
 * callers: 0x122c38, 0x1446b0, 0x1ae830, 0x21ada0, 0x2230f0, 0x28a054, 0x2a5000
 * callees: none
 */

int __fastcall rglString::search_char(rglString *this, const char *a2, int a3)
{
  int result; // r0
  int v5; // lr

  result = -1;
  v5 = *((_DWORD *)this + 3);
  if ( v5 > a3 )
  {
    while ( *(unsigned __int8 *)(*((_DWORD *)this + 1) + a3) != *(unsigned __int8 *)a2 )
    {
      if ( ++a3 >= v5 )
        return result;
    }
    return a3;
  }
  return result;
}
