/*
 * func-name: _ZNK9TiXmlNode11GetDocumentEv
 * func-address: 0x236dc8
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall TiXmlNode::GetDocument(TiXmlNode *this)
{
  int v2; // r4

  v2 = 0;
  while ( this )
  {
    if ( (*(int (__fastcall **)(TiXmlNode *))(*(_DWORD *)this + 20))(this) )
      return (*(int (__fastcall **)(TiXmlNode *))(*(_DWORD *)this + 20))(this);
    this = (TiXmlNode *)*((_DWORD *)this + 4);
  }
  return v2;
}
