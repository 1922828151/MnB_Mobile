/*
 * func-name: _ZN12TiXmlElementC2ERKS_
 * func-address: 0x236ee0
 * export-type: decompile
 * callers: none
 * callees: 0x236f94
 */

void __fastcall TiXmlElement::TiXmlElement(TiXmlElement *this, const TiXmlElement *a2)
{
  char *v3; // r0

  *((_DWORD *)this + 2) = -1;
  *((_DWORD *)this + 1) = -1;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 8) = &TiXmlString::nullrep_;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 1;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *(_DWORD *)this = off_3D4098;
  *((_DWORD *)this + 13) = -1;
  *((_DWORD *)this + 12) = -1;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 11) = off_3D4228;
  v3 = (char *)this + 44;
  *((_DWORD *)this + 16) = &TiXmlString::nullrep_;
  *((_DWORD *)this + 17) = &TiXmlString::nullrep_;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 19) = v3;
  *((_DWORD *)this + 18) = v3;
  *((_QWORD *)this + 3) = 0;
  TiXmlElement::CopyTo(a2, this);
}
