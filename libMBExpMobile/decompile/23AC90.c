/*
 * func-name: _ZN16TiXmlDeclarationD0Ev
 * func-address: 0x23ac90
 * export-type: decompile
 * callers: none
 * callees: 0x23adcc, 0x352e0c
 */

void __fastcall TiXmlDeclaration::~TiXmlDeclaration(TiXmlDeclaration *this)
{
  TiXmlDeclaration::~TiXmlDeclaration(this);
  operator delete(this);
}
