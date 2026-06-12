/*
 * func-name: _ZN12TiXmlElementD2Ev
 * func-address: 0x237280
 * export-type: decompile
 * callers: 0x237268
 * callees: 0x51cd0, 0x352dec
 */

void __fastcall TiXmlElement::~TiXmlElement(TiXmlElement *this)
{
  _DWORD *v2; // r0
  _DWORD *v3; // r4
  char *v4; // r6
  char *v5; // r0
  char *v6; // r5
  char *v7; // r1
  int *v8; // r0
  bool v9; // zf
  int *v10; // r0
  bool v11; // zf
  _DWORD *v12; // r0
  _DWORD *v13; // r5
  int *v14; // r0
  bool v15; // zf

  *(_DWORD *)this = off_3D4098;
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
  v5 = (char *)*((_DWORD *)this + 19);
  v6 = v5;
  if ( v5 == (char *)this + 44 )
    v6 = 0;
  if ( v6 )
  {
    while ( 1 )
    {
      v7 = v5;
      if ( v5 == v4 )
        break;
      v5 = (char *)*((_DWORD *)v5 + 8);
      if ( v7 == v6 )
      {
        *(_DWORD *)(*((_DWORD *)v6 + 7) + 32) = v5;
        *(_DWORD *)(*((_DWORD *)v7 + 8) + 28) = *((_DWORD *)v6 + 7);
        *((_DWORD *)v7 + 8) = 0;
        *((_DWORD *)v6 + 7) = 0;
LABEL_10:
        (*(void (__fastcall **)(char *))(*(_DWORD *)v6 + 4))(v6);
        v5 = (char *)*((_DWORD *)this + 19);
        v6 = v5;
        if ( v5 == v4 )
          v6 = 0;
        if ( !v6 )
          goto LABEL_13;
      }
    }
    _assert2();
    goto LABEL_10;
  }
LABEL_13:
  if ( v5 != v4 )
    _assert2();
  if ( *((char **)this + 18) != v4 )
    _assert2();
  *((_DWORD *)this + 11) = off_3D4228;
  v8 = (int *)*((_DWORD *)this + 17);
  v9 = v8 == &TiXmlString::nullrep_;
  if ( v8 != &TiXmlString::nullrep_ )
    v9 = v8 == 0;
  if ( !v9 )
    operator delete[](v8);
  v10 = (int *)*((_DWORD *)this + 16);
  v11 = v10 == &TiXmlString::nullrep_;
  if ( v10 != &TiXmlString::nullrep_ )
    v11 = v10 == 0;
  if ( !v11 )
    operator delete[](v10);
  *(_DWORD *)this = off_3D4048;
  v12 = (_DWORD *)*((_DWORD *)this + 6);
  if ( v12 )
  {
    do
    {
      v13 = (_DWORD *)v12[10];
      (*(void (__fastcall **)(_DWORD *))(*v12 + 4))(v12);
      v12 = v13;
    }
    while ( v13 );
  }
  v14 = (int *)*((_DWORD *)this + 8);
  v15 = v14 == &TiXmlString::nullrep_;
  if ( v14 != &TiXmlString::nullrep_ )
    v15 = v14 == 0;
  if ( !v15 )
    operator delete[](v14);
}
