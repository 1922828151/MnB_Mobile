/*
 * func-name: _ZN13TiXmlDocumentD1Ev
 * func-address: 0x1e2fc0
 * export-type: decompile
 * callers: none
 * callees: 0x235dcc, 0x352dec
 */

void __fastcall TiXmlDocument::~TiXmlDocument(TiXmlDocument *this)
{
  int *v2; // r0
  bool v3; // zf

  *(_DWORD *)this = off_3D4248;
  v2 = (int *)*((_DWORD *)this + 13);
  v3 = v2 == &TiXmlString::nullrep_;
  if ( v2 != &TiXmlString::nullrep_ )
    v3 = v2 == 0;
  if ( !v3 )
    operator delete[](v2);
  TiXmlNode::~TiXmlNode(this);
}
