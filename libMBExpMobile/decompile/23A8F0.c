/*
 * func-name: _ZNK11TiXmlHandle12ChildElementEPKci
 * func-address: 0x23a8f0
 * export-type: decompile
 * callers: none
 * callees: 0x51e20
 */

int __fastcall TiXmlHandle::ChildElement(TiXmlHandle *this, const char *a2, char *s2, int a4)
{
  _DWORD *i; // r7
  int result; // r0
  _DWORD *v9; // r7
  int v10; // r4

  if ( *(_DWORD *)a2 )
  {
    for ( i = *(_DWORD **)(*(_DWORD *)a2 + 24); i; i = (_DWORD *)i[10] )
    {
      if ( !strcmp((const char *)(i[8] + 8), s2) )
      {
LABEL_9:
        if ( !(*(int (__fastcall **)(_DWORD *))(*i + 48))(i) )
        {
          while ( 1 )
          {
            i = (_DWORD *)i[10];
            if ( !i )
              goto LABEL_27;
            if ( !strcmp((const char *)(i[8] + 8), s2) )
              goto LABEL_9;
          }
        }
        result = (*(int (__fastcall **)(_DWORD *))(*i + 48))(i);
        v9 = (_DWORD *)result;
        if ( result )
        {
          result = 1;
          if ( a4 > 0 )
          {
            v10 = 0;
            while ( 1 )
            {
              v9 = (_DWORD *)v9[10];
              if ( !v9 )
                goto LABEL_27;
              if ( !strcmp((const char *)(v9[8] + 8), s2) )
              {
LABEL_20:
                if ( !(*(int (__fastcall **)(_DWORD *))(*v9 + 48))(v9) )
                {
                  while ( 1 )
                  {
                    v9 = (_DWORD *)v9[10];
                    if ( !v9 )
                      goto LABEL_27;
                    if ( !strcmp((const char *)(v9[8] + 8), s2) )
                      goto LABEL_20;
                  }
                }
                result = (*(int (__fastcall **)(_DWORD *))(*v9 + 48))(v9);
                v9 = (_DWORD *)result;
                if ( !result )
                  break;
                result = 1;
                if ( ++v10 >= a4 )
                  break;
              }
            }
          }
        }
        if ( result != 1 )
          break;
        *(_DWORD *)this = v9;
        return result;
      }
    }
  }
LABEL_27:
  result = 0;
  *(_DWORD *)this = 0;
  return result;
}
