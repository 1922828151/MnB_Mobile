/*
 * func-name: _ZN17TiXmlAttributeSetC2Ev
 * func-address: 0x23a3a4
 * export-type: decompile
 * callers: none
 * callees: none
 */

void __fastcall TiXmlAttributeSet::TiXmlAttributeSet(TiXmlAttributeSet *this)
{
  *((_DWORD *)this + 2) = -1;
  *((_DWORD *)this + 1) = -1;
  *((_DWORD *)this + 3) = 0;
  *(_DWORD *)this = off_3D4228;
  *((_DWORD *)this + 5) = &TiXmlString::nullrep_;
  *((_DWORD *)this + 6) = &TiXmlString::nullrep_;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 8) = this;
  *((_DWORD *)this + 7) = this;
}
