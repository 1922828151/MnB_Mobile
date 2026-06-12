/*
 * func-name: _ZNK9TiXmlNode15IterateChildrenEPKS_
 * func-address: 0x236498
 * export-type: decompile
 * callers: none
 * callees: 0x51cd0
 */

TiXmlNode *__fastcall TiXmlNode::IterateChildren(TiXmlNode *this, TiXmlNode **a2)
{
  if ( !a2 )
    return (TiXmlNode *)*((_DWORD *)this + 6);
  if ( a2[4] != this )
    _assert2();
  return a2[10];
}
