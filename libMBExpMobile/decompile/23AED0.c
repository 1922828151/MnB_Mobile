/*
 * func-name: _ZN14TiXmlAttributeD0Ev
 * func-address: 0x23aed0
 * export-type: decompile
 * callers: none
 * callees: 0x352dec, 0x352e0c
 */

void __fastcall TiXmlAttribute::~TiXmlAttribute(TiXmlAttribute *this)
{
  int *v2; // r0
  bool v3; // zf
  int *v4; // r0
  bool v5; // zf

  *(_DWORD *)this = off_3D4228;
  v2 = (int *)*((_DWORD *)this + 6);
  v3 = v2 == &TiXmlString::nullrep_;
  if ( v2 != &TiXmlString::nullrep_ )
    v3 = v2 == 0;
  if ( !v3 )
    operator delete[](v2);
  v4 = (int *)*((_DWORD *)this + 5);
  v5 = v4 == &TiXmlString::nullrep_;
  if ( v4 != &TiXmlString::nullrep_ )
    v5 = v4 == 0;
  if ( !v5 )
    operator delete[](v4);
  operator delete(this);
}
