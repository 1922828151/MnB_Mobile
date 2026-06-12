/*
 * func-name: _ZNK13TiXmlDocument6CopyToEPS_
 * func-address: 0x238624
 * export-type: decompile
 * callers: none
 * callees: 0x51c7c, 0x234f44, 0x235ec4
 */

TiXmlString *__fastcall TiXmlDocument::CopyTo(TiXmlDocument *this, int **a2)
{
  const char *v4; // r6
  size_t v5; // r0
  size_t v6; // r0
  TiXmlString *result; // r0
  _DWORD *i; // r5
  TiXmlNode *v9; // r0

  v4 = (const char *)(*((_DWORD *)this + 8) + 8);
  v5 = strlen(v4);
  TiXmlString::assign(a2 + 8, v4, v5);
  a2[3] = (int *)*((_DWORD *)this + 3);
  *((_BYTE *)a2 + 44) = *((_BYTE *)this + 44);
  v6 = strlen((const char *)(*((_DWORD *)this + 13) + 8));
  result = TiXmlString::assign(a2 + 13, (const char *)(*((_DWORD *)this + 13) + 8), v6);
  for ( i = (_DWORD *)*((_DWORD *)this + 6); i; i = (_DWORD *)i[10] )
  {
    v9 = (TiXmlNode *)(*(int (__fastcall **)(_DWORD *))(*i + 68))(i);
    result = TiXmlNode::LinkEndChild((TiXmlNode *)a2, v9);
  }
  return result;
}
