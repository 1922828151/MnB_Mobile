/*
 * func-name: _ZN13TiXmlDocumentC2Ev
 * func-address: 0x2383ac
 * export-type: decompile
 * callers: 0x1e2a24
 * callees: 0x234f44
 */

void __fastcall TiXmlDocument::TiXmlDocument(TiXmlDocument *this)
{
  _QWORD *v2; // r0

  v2 = (_QWORD *)((char *)this + 16);
  *((_DWORD *)this + 2) = -1;
  *((_DWORD *)this + 1) = -1;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 8) = &TiXmlString::nullrep_;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *v2 = 0;
  v2[1] = 0;
  *(_DWORD *)this = off_3D4248;
  *((_DWORD *)this + 13) = &TiXmlString::nullrep_;
  *((_DWORD *)this + 14) = 4;
  *((_DWORD *)this + 15) = -1;
  *((_DWORD *)this + 16) = -1;
  *((_BYTE *)this + 68) = 0;
  *((_BYTE *)this + 44) = 0;
  *((_DWORD *)this + 12) = 0;
  TiXmlString::assign((int **)this + 13, "", 0);
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
}
