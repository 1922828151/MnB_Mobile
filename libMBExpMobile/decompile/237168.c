/*
 * func-name: _ZN12TiXmlElement9ClearThisEv
 * func-address: 0x237168
 * export-type: decompile
 * callers: none
 * callees: 0x51cd0
 */

char *__fastcall TiXmlElement::ClearThis(TiXmlElement *this)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r4
  char *v4; // r6
  char *result; // r0
  char *v6; // r5
  char *v7; // r1

  v2 = (_DWORD *)*((_DWORD *)this + 6);
  if ( v2 )
  {
    do
    {
      v3 = (_DWORD *)v2[10];
      (*(void (__fastcall **)(_DWORD *))(*v2 + 4))(v2);
      v2 = v3;
    }
    while ( v3 );
  }
  v4 = (char *)this + 44;
  *((_QWORD *)this + 3) = 0;
  result = (char *)*((_DWORD *)this + 19);
  v6 = result;
  if ( result == (char *)this + 44 )
    v6 = 0;
  if ( v6 )
  {
    while ( 1 )
    {
      v7 = result;
      if ( result == v4 )
        break;
      result = (char *)*((_DWORD *)result + 8);
      if ( v7 == v6 )
      {
        *(_DWORD *)(*((_DWORD *)v6 + 7) + 32) = result;
        *(_DWORD *)(*((_DWORD *)v7 + 8) + 28) = *((_DWORD *)v6 + 7);
        *((_DWORD *)v7 + 8) = 0;
        *((_DWORD *)v6 + 7) = 0;
LABEL_10:
        (*(void (__fastcall **)(char *))(*(_DWORD *)v6 + 4))(v6);
        result = (char *)*((_DWORD *)this + 19);
        v6 = result;
        if ( result == v4 )
          v6 = 0;
        if ( !v6 )
          return result;
      }
    }
    _assert2();
    goto LABEL_10;
  }
  return result;
}
