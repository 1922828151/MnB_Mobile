/*
 * func-name: _ZNK9TiXmlNode11NextSiblingEPKc
 * func-address: 0x23663c
 * export-type: decompile
 * callers: none
 * callees: 0x51e20
 */

TiXmlNode *__fastcall TiXmlNode::NextSibling(TiXmlNode *this, const char *s2)
{
  TiXmlNode *result; // r0
  bool v5; // zf

  do
  {
    this = (TiXmlNode *)*((_DWORD *)this + 10);
    result = 0;
    if ( !this )
      break;
    v5 = strcmp((const char *)(*((_DWORD *)this + 8) + 8), s2) == 0;
    result = this;
  }
  while ( !v5 );
  return result;
}
