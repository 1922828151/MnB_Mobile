/*
 * func-name: _ZNK11TiXmlHandle5ChildEPKci
 * func-address: 0x23a780
 * export-type: decompile
 * callers: none
 * callees: 0x51e20
 */

int __fastcall TiXmlHandle::Child(TiXmlHandle *this, const char *a2, char *s2, int a4)
{
  int i; // r7
  int result; // r0
  int v9; // r4

  if ( *(_DWORD *)a2 )
  {
    for ( i = *(_DWORD *)(*(_DWORD *)a2 + 24); i; i = *(_DWORD *)(i + 40) )
    {
      result = strcmp((const char *)(*(_DWORD *)(i + 32) + 8), s2);
      if ( !result )
      {
        if ( a4 < 1 )
        {
LABEL_11:
          *(_DWORD *)this = i;
          return result;
        }
        v9 = 0;
        while ( 1 )
        {
          i = *(_DWORD *)(i + 40);
          if ( !i )
            goto LABEL_12;
          result = strcmp((const char *)(*(_DWORD *)(i + 32) + 8), s2);
          if ( !result && ++v9 >= a4 )
            goto LABEL_11;
        }
      }
    }
  }
LABEL_12:
  result = 0;
  *(_DWORD *)this = 0;
  return result;
}
