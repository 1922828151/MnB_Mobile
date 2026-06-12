/*
 * func-name: _ZNK11TiXmlHandle17FirstChildElementEv
 * func-address: 0x23a600
 * export-type: decompile
 * callers: 0x1e2a24, 0x251c9c, 0x2598d0
 * callees: none
 */

int __fastcall TiXmlHandle::FirstChildElement(TiXmlHandle *this, int a2)
{
  _DWORD *i; // r5
  int result; // r0

  if ( *(_DWORD *)a2 )
  {
    for ( i = *(_DWORD **)(*(_DWORD *)a2 + 24); i; i = (_DWORD *)i[10] )
    {
      if ( (*(int (__fastcall **)(_DWORD *))(*i + 48))(i) )
      {
        result = (*(int (__fastcall **)(_DWORD *))(*i + 48))(i);
        if ( !result )
          result = 0;
        goto LABEL_10;
      }
    }
  }
  result = 0;
LABEL_10:
  *(_DWORD *)this = result;
  return result;
}
