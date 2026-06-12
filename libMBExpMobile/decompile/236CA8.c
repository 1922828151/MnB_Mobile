/*
 * func-name: _ZNK9TiXmlNode18NextSiblingElementEPKc
 * func-address: 0x236ca8
 * export-type: decompile
 * callers: none
 * callees: 0x51e20
 */

int __fastcall TiXmlNode::NextSiblingElement(TiXmlNode *this, const char *s2)
{
  int v4; // r4

  while ( 1 )
  {
    this = (TiXmlNode *)*((_DWORD *)this + 10);
    v4 = 0;
    if ( !this )
      return v4;
    if ( !strcmp((const char *)(*((_DWORD *)this + 8) + 8), s2) )
    {
LABEL_6:
      if ( (*(int (__fastcall **)(TiXmlNode *))(*(_DWORD *)this + 24))(this) )
        return (*(int (__fastcall **)(TiXmlNode *))(*(_DWORD *)this + 24))(this);
      while ( 1 )
      {
        this = (TiXmlNode *)*((_DWORD *)this + 10);
        if ( !this )
          return v4;
        if ( !strcmp((const char *)(*((_DWORD *)this + 8) + 8), s2) )
          goto LABEL_6;
      }
    }
  }
}
