/*
 * func-name: _ZN16TiXmlDeclarationD2Ev
 * func-address: 0x23adcc
 * export-type: decompile
 * callers: 0x23ac84, 0x23ac90
 * callees: 0x352dec
 */

void __fastcall TiXmlDeclaration::~TiXmlDeclaration(TiXmlDeclaration *this)
{
  int *v2; // r0
  bool v3; // zf
  int *v4; // r0
  bool v5; // zf
  int *v6; // r0
  bool v7; // zf
  _DWORD *v8; // r0
  _DWORD *v9; // r6
  int *v10; // r0
  bool v11; // zf

  *(_DWORD *)this = off_3D4138;
  v2 = (int *)*((_DWORD *)this + 13);
  v3 = v2 == &TiXmlString::nullrep_;
  if ( v2 != &TiXmlString::nullrep_ )
    v3 = v2 == 0;
  if ( !v3 )
    operator delete[](v2);
  v4 = (int *)*((_DWORD *)this + 12);
  v5 = v4 == &TiXmlString::nullrep_;
  if ( v4 != &TiXmlString::nullrep_ )
    v5 = v4 == 0;
  if ( !v5 )
    operator delete[](v4);
  v6 = (int *)*((_DWORD *)this + 11);
  v7 = v6 == &TiXmlString::nullrep_;
  if ( v6 != &TiXmlString::nullrep_ )
    v7 = v6 == 0;
  if ( !v7 )
    operator delete[](v6);
  *(_DWORD *)this = off_3D4048;
  v8 = (_DWORD *)*((_DWORD *)this + 6);
  if ( v8 )
  {
    do
    {
      v9 = (_DWORD *)v8[10];
      (*(void (__fastcall **)(_DWORD *))(*v8 + 4))(v8);
      v8 = v9;
    }
    while ( v9 );
  }
  v10 = (int *)*((_DWORD *)this + 8);
  v11 = v10 == &TiXmlString::nullrep_;
  if ( v10 != &TiXmlString::nullrep_ )
    v11 = v10 == 0;
  if ( !v11 )
    operator delete[](v10);
}
