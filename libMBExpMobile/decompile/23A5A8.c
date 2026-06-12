/*
 * func-name: _ZNK11TiXmlHandle10FirstChildEPKc
 * func-address: 0x23a5a8
 * export-type: decompile
 * callers: 0x1e2a24, 0x251c9c, 0x2598d0, 0x25bfa0, 0x25c1d0
 * callees: 0x51e20
 */

int __fastcall TiXmlHandle::FirstChild(TiXmlHandle *this, const char *a2, const char *a3)
{
  int i; // r6
  int result; // r0

  if ( *(_DWORD *)a2 )
  {
    for ( i = *(_DWORD *)(*(_DWORD *)a2 + 24); i; i = *(_DWORD *)(i + 40) )
    {
      result = strcmp((const char *)(*(_DWORD *)(i + 32) + 8), a3);
      if ( !result )
      {
        *(_DWORD *)this = i;
        return result;
      }
    }
  }
  result = 0;
  *(_DWORD *)this = 0;
  return result;
}
