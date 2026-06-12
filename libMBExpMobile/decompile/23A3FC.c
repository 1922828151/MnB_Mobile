/*
 * func-name: _ZN17TiXmlAttributeSetD2Ev
 * func-address: 0x23a3fc
 * export-type: decompile
 * callers: none
 * callees: 0x51cd0, 0x352dec
 */

void __fastcall TiXmlAttributeSet::~TiXmlAttributeSet(TiXmlAttributeSet *this)
{
  int *v2; // r0
  bool v3; // zf
  int *v4; // r0
  bool v5; // zf

  if ( *((TiXmlAttributeSet **)this + 8) != this )
    _assert2();
  if ( *((TiXmlAttributeSet **)this + 7) != this )
    _assert2();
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
}
