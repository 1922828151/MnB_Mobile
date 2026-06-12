/*
 * func-name: _ZN12TiXmlElementD0Ev
 * func-address: 0x237268
 * export-type: decompile
 * callers: none
 * callees: 0x237280, 0x352e0c
 */

void __fastcall TiXmlElement::~TiXmlElement(TiXmlElement *this)
{
  TiXmlElement::~TiXmlElement(this);
  operator delete(this);
}
