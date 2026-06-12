/*
 * func-name: _ZNK9TiXmlNode17FirstChildElementEPKc
 * func-address: 0x236af8
 * export-type: decompile
 * callers: none
 * callees: 0x51e20
 */

int __fastcall TiXmlNode::FirstChildElement(TiXmlNode *this, const char *s2)
{
  _DWORD *v3; // r5
  int v4; // r4

  v3 = (_DWORD *)*((_DWORD *)this + 6);
  v4 = 0;
  while ( v3 )
  {
    if ( !strcmp((const char *)(v3[8] + 8), s2) )
    {
LABEL_8:
      if ( (*(int (__fastcall **)(_DWORD *))(*v3 + 24))(v3) )
        return (*(int (__fastcall **)(_DWORD *))(*v3 + 24))(v3);
      while ( 1 )
      {
        v3 = (_DWORD *)v3[10];
        if ( !v3 )
          return v4;
        if ( !strcmp((const char *)(v3[8] + 8), s2) )
          goto LABEL_8;
      }
    }
    v3 = (_DWORD *)v3[10];
  }
  return v4;
}
