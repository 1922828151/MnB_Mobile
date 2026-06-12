/*
 * func-name: _ZNK9TiXmlNode10FirstChildEPKc
 * func-address: 0x236388
 * export-type: decompile
 * callers: none
 * callees: 0x51e20
 */

int __fastcall TiXmlNode::FirstChild(TiXmlNode *this, const char *s2)
{
  int v3; // r6
  int v4; // r4

  v3 = *((_DWORD *)this + 6);
  v4 = 0;
  while ( v3 )
  {
    if ( !strcmp((const char *)(*(_DWORD *)(v3 + 32) + 8), s2) )
      return v3;
    v3 = *(_DWORD *)(v3 + 40);
  }
  return v4;
}
