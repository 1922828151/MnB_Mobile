/*
 * func-name: _ZN12TiXmlElementaSERKS_
 * func-address: 0x237050
 * export-type: decompile
 * callers: none
 * callees: 0x51cd0, 0x236f94
 */

TiXmlNode *__fastcall TiXmlElement::operator=(TiXmlElement *a1, TiXmlElement *this)
{
  _DWORD *v4; // r0
  _DWORD *v5; // r4
  char *v6; // r7
  char *v7; // r0
  char *v8; // r6
  char *v9; // r1

  v4 = (_DWORD *)*((_DWORD *)a1 + 6);
  if ( v4 )
  {
    do
    {
      v5 = (_DWORD *)v4[10];
      (*(void (__fastcall **)(_DWORD *))(*v4 + 4))(v4);
      v4 = v5;
    }
    while ( v5 );
  }
  v6 = (char *)a1 + 44;
  *((_QWORD *)a1 + 3) = 0;
  v7 = (char *)*((_DWORD *)a1 + 19);
  v8 = v7;
  if ( v7 == (char *)a1 + 44 )
    v8 = 0;
  if ( v8 )
  {
    while ( 1 )
    {
      v9 = v7;
      if ( v7 == v6 )
        break;
      v7 = (char *)*((_DWORD *)v7 + 8);
      if ( v9 == v8 )
      {
        *(_DWORD *)(*((_DWORD *)v8 + 7) + 32) = v7;
        *(_DWORD *)(*((_DWORD *)v9 + 8) + 28) = *((_DWORD *)v8 + 7);
        *((_DWORD *)v9 + 8) = 0;
        *((_DWORD *)v8 + 7) = 0;
LABEL_10:
        (*(void (__fastcall **)(char *))(*(_DWORD *)v8 + 4))(v8);
        v7 = (char *)*((_DWORD *)a1 + 19);
        v8 = v7;
        if ( v7 == v6 )
          v8 = 0;
        if ( !v8 )
          return TiXmlElement::CopyTo(this, (int **)a1);
      }
    }
    _assert2();
    goto LABEL_10;
  }
  return TiXmlElement::CopyTo(this, (int **)a1);
}
