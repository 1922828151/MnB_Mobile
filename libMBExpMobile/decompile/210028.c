/*
 * func-name: _ZNK9rglString13search_stringERKS_i
 * func-address: 0x210028
 * export-type: decompile
 * callers: 0xabd64, 0x1ae830, 0x2816d0, 0x28a054
 * callees: 0x51cd0
 */

int __fastcall rglString::search_string(rglString *this, const rglString *a2, int a3)
{
  int v4; // r11
  int v5; // r5
  int v6; // r1
  int result; // r0
  int i; // r8
  int v9; // r9
  int v10; // [sp+4h] [bp-2Ch]

  v4 = *((_DWORD *)a2 + 3);
  v5 = a3;
  v6 = 1 - v4 + *((_DWORD *)this + 3);
  result = -1;
  v10 = v6;
  if ( v6 > a3 )
  {
    if ( v4 <= 0 )
    {
      while ( v4 )
      {
        if ( ++v5 >= v6 )
          return result;
      }
    }
    else
    {
      while ( 1 )
      {
        for ( i = 0; i < v4; ++i )
        {
          v9 = *(unsigned __int8 *)(*((_DWORD *)this + 1) + v5 + i);
          if ( *((_DWORD *)a2 + 3) <= (unsigned int)i )
            _assert2();
          if ( v9 != *(unsigned __int8 *)(*((_DWORD *)a2 + 1) + i) )
            break;
        }
        if ( i == v4 )
          break;
        if ( ++v5 >= v10 )
          return -1;
      }
    }
    return v5;
  }
  return result;
}
