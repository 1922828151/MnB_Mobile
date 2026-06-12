/*
 * func-name: _ZNK9rglString11begins_withERKS_
 * func-address: 0x20e490
 * export-type: decompile
 * callers: 0xb28dc, 0x131d24, 0x132384, 0x1328a4, 0x132dac, 0x1331f8, 0x152010, 0x1f75d4, 0x1f7cb4, 0x1f826c, 0x21e67c, 0x267758, 0x27f06c, 0x2e5cf4, 0x31d234
 * callees: none
 */

int __fastcall rglString::begins_with(rglString *this, const rglString *a2)
{
  int v3; // r12
  int v4; // r3
  int result; // r0
  int v6; // r3
  int v7; // r2

  v3 = *((_DWORD *)a2 + 3);
  v4 = *((_DWORD *)this + 3);
  result = 0;
  if ( v3 <= v4 )
  {
    result = 1;
    if ( v3 >= 1 )
    {
      v6 = 0;
      v7 = *((_DWORD *)this + 1);
      while ( *(unsigned __int8 *)(v7 + v6) == *(unsigned __int8 *)(*((_DWORD *)a2 + 1) + v6) )
      {
        if ( ++v6 >= v3 )
          return result;
      }
      return 0;
    }
  }
  return result;
}
