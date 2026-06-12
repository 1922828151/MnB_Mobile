/*
 * func-name: _ZN9TiXmlNode18NextSiblingElementEv
 * func-address: 0x236c64
 * export-type: decompile
 * callers: 0x1e2a24, 0x251c9c, 0x2598d0, 0x25bfa0, 0x25c1d0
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
    if ( (*(int (__fastcall **)(TiXmlNode *))(*(_DWORD *)this + 48))(this) )
      return (*(int (__fastcall **)(TiXmlNode *))(*(_DWORD *)this + 48))(this);
  }
  return result;
}
