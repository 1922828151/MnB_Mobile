/*
 * func-name: _ZN12TiXmlElementC2EPKc
 * func-address: 0x236e18
 * export-type: decompile
 * callers: 0x23c498
 * callees: 0x51c7c, 0x234f44
 */

void __fastcall TiXmlElement::TiXmlElement(TiXmlElement *this, const char *s)
{
  int **v4; // r6
  char *v5; // r0
  size_t v6; // r0

  *((_DWORD *)this + 2) = -1;
  *((_DWORD *)this + 1) = -1;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 8) = &TiXmlString::nullrep_;
  v4 = (int **)((char *)this + 32);
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 1;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *(_DWORD *)this = off_3D4098;
  *((_DWORD *)this + 13) = -1;
  *((_DWORD *)this + 12) = -1;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 11) = off_3D4228;
  v5 = (char *)this + 44;
  *((_DWORD *)this + 16) = &TiXmlString::nullrep_;
  *((_DWORD *)this + 17) = &TiXmlString::nullrep_;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 19) = v5;
  *((_DWORD *)this + 18) = v5;
  *((_QWORD *)this + 3) = 0;
  v6 = strlen(s);
  TiXmlString::assign(v4, s, v6);
}
