/*
 * func-name: _ZN9TiXmlNode14InsertEndChildERKS_
 * func-address: 0x2360b0
 * export-type: decompile
 * callers: none
 * callees: 0x235ec4
 */

TiXmlNode *__fastcall TiXmlNode::InsertEndChild(TiXmlNode *this, const TiXmlNode *a2)
{
  TiXmlNode *v3; // r1
  TiXmlNode *result; // r0

  v3 = (TiXmlNode *)(*(int (__fastcall **)(const TiXmlNode *))(*(_DWORD *)a2 + 68))(a2);
  result = 0;
  if ( v3 )
    return TiXmlNode::LinkEndChild(this, v3);
  return result;
}
