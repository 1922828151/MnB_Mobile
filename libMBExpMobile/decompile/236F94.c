/*
 * func-name: _ZNK12TiXmlElement6CopyToEPS_
 * func-address: 0x236f94
 * export-type: decompile
 * callers: 0x236ee0, 0x237050, 0x238288
 * callees: 0x51c7c, 0x234f44, 0x235ec4, 0x237a18
 */

TiXmlNode *__fastcall TiXmlElement::CopyTo(TiXmlElement *this, int **a2)
{
  const char *v4; // r6
  size_t v5; // r0
  TiXmlNode *result; // r0
  _DWORD *v7; // r6
  _DWORD *i; // r5
  TiXmlNode *v9; // r0

  v4 = (const char *)(*((_DWORD *)this + 8) + 8);
  v5 = strlen(v4);
  TiXmlString::assign(a2 + 8, v4, v5);
  a2[3] = (int *)*((_DWORD *)this + 3);
  result = (TiXmlElement *)((char *)this + 44);
  v7 = (_DWORD *)*((_DWORD *)this + 19);
  if ( v7 == (_DWORD *)((char *)this + 44) )
    v7 = 0;
  while ( v7 )
  {
    while ( 1 )
    {
      TiXmlElement::SetAttribute((TiXmlElement *)a2, (const char *)(v7[5] + 8), (const char *)(v7[6] + 8));
      v7 = (_DWORD *)v7[8];
      result = *(TiXmlNode **)v7[6];
      if ( result )
        break;
      result = *(TiXmlNode **)v7[5];
      if ( !result )
        goto LABEL_6;
    }
  }
LABEL_6:
  for ( i = (_DWORD *)*((_DWORD *)this + 6); i; i = (_DWORD *)i[10] )
  {
    v9 = (TiXmlNode *)(*(int (__fastcall **)(_DWORD *))(*i + 68))(i);
    result = TiXmlNode::LinkEndChild((TiXmlNode *)a2, v9);
  }
  return result;
}
