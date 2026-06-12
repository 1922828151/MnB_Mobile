/*
 * func-name: _ZNK9TiXmlNode18NextSiblingElementEv
 * func-address: 0x236c20
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall TiXmlNode::NextSiblingElement(TiXmlNode *this)
{
  int result; // r0

  while ( 1 )
  {
    this = (TiXmlNode *)*((_DWORD *)this + 10);
    result = 0;
    if ( !this )
      break;
    if ( (*(int (__fastcall **)(TiXmlNode *))(*(_DWORD *)this + 24))(this) )
      return (*(int (__fastcall **)(TiXmlNode *))(*(_DWORD *)this + 24))(this);
  }
  return result;
}
