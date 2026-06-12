/*
 * func-name: _ZN13TiXmlDocumentC2EPKc
 * func-address: 0x238454
 * export-type: decompile
 * callers: 0x1e2a24, 0x251c9c, 0x2598d0
 * callees: 0x51c7c, 0x234f44
 */

void __fastcall TiXmlDocument::TiXmlDocument(TiXmlDocument *this, const char *s)
{
  int **v4; // r7
  int **v5; // r6
  size_t v6; // r0

  *((_DWORD *)this + 2) = -1;
  *((_DWORD *)this + 1) = -1;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 8) = &TiXmlString::nullrep_;
  v4 = (int **)((char *)this + 32);
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  *(_DWORD *)this = off_3D4248;
  *((_DWORD *)this + 13) = &TiXmlString::nullrep_;
  v5 = (int **)((char *)this + 52);
  *((_DWORD *)this + 14) = 4;
  *((_DWORD *)this + 15) = -1;
  *((_DWORD *)this + 16) = -1;
  *((_BYTE *)this + 68) = 0;
  v6 = strlen(s);
  TiXmlString::assign(v4, s, v6);
  *((_BYTE *)this + 44) = 0;
  *((_DWORD *)this + 12) = 0;
  TiXmlString::assign(v5, "", 0);
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
}
