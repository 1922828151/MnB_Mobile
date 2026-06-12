/*
 * func-name: _ZNK11TiXmlHandle17FirstChildElementEPKc
 * func-address: 0x23a668
 * export-type: decompile
 * callers: none
 * callees: 0x51e20
 */

int __fastcall TiXmlHandle::FirstChildElement(TiXmlHandle *this, const char *a2, const char *a3)
{
  _DWORD *i; // r5
  int result; // r0

  if ( *(_DWORD *)a2 )
  {
    for ( i = *(_DWORD **)(*(_DWORD *)a2 + 24); i; i = (_DWORD *)i[10] )
    {
      if ( !strcmp((const char *)(i[8] + 8), a3) )
      {
LABEL_9:
        if ( (*(int (__fastcall **)(_DWORD *))(*i + 48))(i) )
        {
          result = (*(int (__fastcall **)(_DWORD *))(*i + 48))(i);
          if ( !result )
            result = 0;
          goto LABEL_14;
        }
        while ( 1 )
        {
          i = (_DWORD *)i[10];
          if ( !i )
            goto LABEL_13;
          if ( !strcmp((const char *)(i[8] + 8), a3) )
            goto LABEL_9;
        }
      }
    }
  }
LABEL_13:
  result = 0;
LABEL_14:
  *(_DWORD *)this = result;
  return result;
}
