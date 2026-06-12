/*
 * func-name: _ZNK9TiXmlNode17FirstChildElementEv
 * func-address: 0x236a58
 * export-type: decompile
 * callers: none
 * callees: none
 */

int __fastcall TiXmlNode::FirstChildElement(TiXmlNode *this)
{
  _DWORD *v1; // r5
  int v2; // r4

  v1 = (_DWORD *)*((_DWORD *)this + 6);
  v2 = 0;
  while ( v1 )
  {
    if ( (*(int (__fastcall **)(_DWORD *))(*v1 + 24))(v1) )
      return (*(int (__fastcall **)(_DWORD *))(*v1 + 24))(v1);
    v1 = (_DWORD *)v1[10];
  }
  return v2;
}
