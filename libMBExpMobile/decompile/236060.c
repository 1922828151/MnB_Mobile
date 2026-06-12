/*
 * func-name: _ZN9TiXmlNode11GetDocumentEv
 * func-address: 0x236060
 * export-type: decompile
 * callers: 0x23c498, 0x23cb38, 0x23d580, 0x23da9c, 0x23dcf0, 0x23e638, 0x23ea00
 * callees: none
 */

int __fastcall TiXmlNode::GetDocument(TiXmlNode *this)
{
  int v2; // r4

  v2 = 0;
  while ( this )
  {
    if ( (*(int (__fastcall **)(TiXmlNode *))(*(_DWORD *)this + 44))(this) )
      return (*(int (__fastcall **)(TiXmlNode *))(*(_DWORD *)this + 44))(this);
    this = (TiXmlNode *)*((_DWORD *)this + 4);
  }
  return v2;
}
