/*
 * func-name: _ZNK11TiXmlHandle12ChildElementEi
 * func-address: 0x23a818
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall TiXmlHandle::ChildElement(TiXmlHandle *this, int a2, int a3)
{
  _DWORD *i; // r6
  int result; // r0
  _DWORD *v7; // r6
  int v8; // r7

  if ( *(_DWORD *)a2 )
  {
    for ( i = *(_DWORD **)(*(_DWORD *)a2 + 24); i; i = (_DWORD *)i[10] )
    {
      if ( (*(int (__fastcall **)(_DWORD *))(*i + 48))(i) )
      {
        result = (*(int (__fastcall **)(_DWORD *))(*i + 48))(i);
        v7 = (_DWORD *)result;
        if ( result )
        {
          result = 1;
          if ( a3 >= 1 )
          {
            v8 = 0;
            while ( 1 )
            {
              v7 = (_DWORD *)v7[10];
              if ( !v7 )
                goto LABEL_19;
              if ( (*(int (__fastcall **)(_DWORD *))(*v7 + 48))(v7) )
              {
                result = (*(int (__fastcall **)(_DWORD *))(*v7 + 48))(v7);
                v7 = (_DWORD *)result;
                if ( !result )
                  break;
                result = 1;
                if ( ++v8 >= a3 )
                  break;
              }
            }
          }
        }
        if ( result != 1 )
          break;
        *(_DWORD *)this = v7;
        return result;
      }
    }
  }
LABEL_19:
  result = 0;
  *(_DWORD *)this = 0;
  return result;
}
